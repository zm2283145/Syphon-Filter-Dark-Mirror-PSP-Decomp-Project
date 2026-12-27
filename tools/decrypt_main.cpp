// Decrypts one ~PSP executable. Links only the parts of pspdecrypt that need no OpenSSL.
#include <cstdio>
#include <vector>
#include "PrxDecrypter.h"
extern "C" {
#include "libkirk/kirk_engine.h"
}
int main(int argc, char **argv) {
	if (argc != 3) { fprintf(stderr, "usage: %s EBOOT.BIN out.elf\n", argv[0]); return 2; }
	FILE *f = fopen(argv[1], "rb");
	if (!f) { perror(argv[1]); return 1; }
	std::vector<u8> in; u8 buf[65536]; size_t n;
	while ((n = fread(buf, 1, sizeof buf, f)) > 0) in.insert(in.end(), buf, buf + n);
	fclose(f);
	in.resize(in.size() + 0x1000);
	std::vector<u8> out(in.size() + 0x1000);
	kirk_init();
	int size = pspDecryptPRX(in.data(), out.data(), in.size() - 0x1000);
	if (size <= 0) { fprintf(stderr, "decryption failed (%d)\n", size); return 1; }
	f = fopen(argv[2], "wb");
	if (!f || fwrite(out.data(), 1, size, f) != (size_t)size) { perror(argv[2]); return 1; }
	fclose(f);
	printf("wrote %d bytes\n", size);
}
