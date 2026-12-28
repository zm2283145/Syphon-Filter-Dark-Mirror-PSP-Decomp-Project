#include "md5.h"
#include "sha.h"

/* One-shot hashes. The salted ones hash the salt first, if there is one. */

void KM_MD5(const void *data, int size, void *digest) {
    Md5Context context;

    md5Init(&context);
    md5Update(&context, data, size);
    md5Final(digest, &context);
}

void KM_Salted_MD5(const void *salt, int salt_size, const void *data, int size, void *digest) {
    Md5Context context;

    md5Init(&context);
    if (salt && salt_size) {
        md5Update(&context, salt, salt_size);
    }
    md5Update(&context, data, size);
    md5Final(digest, &context);
}

void KM_SHA1(const void *data, int size, void *digest, int digest_size) {
    ShaContext context;

    SHAInit(&context);
    SHAUpdate(&context, data, size);
    SHAFinal(&context, digest, digest_size);
}

void KM_Salted_SHA1(const void *salt, int salt_size, const void *data, int size, void *digest, int digest_size) {
    ShaContext context;

    SHAInit(&context);
    if (salt && salt_size) {
        SHAUpdate(&context, salt, salt_size);
    }
    SHAUpdate(&context, data, size);
    SHAFinal(&context, digest, digest_size);
}
