/* Compatibility stub: preserve JNI string literals when skCrypter is unavailable. */
#ifndef CHERRYGRAM_SKCRYPTER_STUB_HPP
#define CHERRYGRAM_SKCRYPTER_STUB_HPP
#define skCrypt(x) (x)
#define skCrypt_key(x, k) (x)
#endif
