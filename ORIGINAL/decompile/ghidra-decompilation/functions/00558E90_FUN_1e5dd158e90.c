/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd158e90
 * RVA: 0x558E90
 * Ghidra symbol: FUN_1e5dd158e90
 * Signature: undefined FUN_1e5dd158e90(void)
 */

char * FUN_1e5dd158e90(ushort param_1)

{
  char *pcVar1;
  
  if (param_1 < 0x602) {
    if (param_1 == 0x601) {
      return "rsa_pkcs1_sha512";
    }
    if (param_1 < 0x402) {
      if (param_1 == 0x401) {
        return "rsa_pkcs1_sha256";
      }
      if (param_1 == 0) {
        return "none";
      }
      if (param_1 == 0x201) {
        return "rsa_pkcs1_sha1";
      }
      if (param_1 == 0x203) {
        return "ecdsa_sha1";
      }
    }
    else {
      if (param_1 == 0x403) {
        return "ecdsa_secp256r1_sha256";
      }
      if (param_1 == 0x501) {
        return "rsa_pkcs1_sha384";
      }
      if (param_1 == 0x503) {
        return "ecdsa_secp384r1_sha384";
      }
    }
  }
  else {
    if (param_1 < 0x805) {
      if (param_1 == 0x804) {
        return "rsa_pss_rsae_sha256";
      }
      pcVar1 = "UNKNOWN";
      if (param_1 == 0x603) {
        pcVar1 = "ecdsa_secp521r1_sha512";
      }
      return pcVar1;
    }
    switch(param_1) {
    case 0x805:
      return "rsa_pss_rsae_sha384";
    case 0x806:
      return "rsa_pss_rsae_sha512";
    case 0x807:
      return "ed25519";
    case 0x808:
      return "ed448";
    case 0x809:
      return "rsa_pss_pss_sha256";
    case 0x80a:
      return "rsa_pss_pss_sha384";
    case 0x80b:
      return "rsa_pss_pss_sha512";
    }
  }
  return "UNKNOWN";
}

