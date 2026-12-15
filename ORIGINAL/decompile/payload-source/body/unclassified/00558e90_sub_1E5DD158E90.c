// RVA 0x558e90  size 273 B  kind function
// class -
// symbol sub_1E5DD158E90  category unclassified
// body is Hex-Rays output, unmodified: 00558e90.c
// RVA 0x558E90  EA 0x1E5DD158E90  size 273
// name sub_1E5DD158E90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const char *__fastcall sub_1E5DD158E90(unsigned __int16 a1)
{
  const char *result; // rax

  if ( a1 > 0x601u )
  {
    if ( a1 > 0x804u )
    {
      switch ( a1 )
      {
        case 0x805u:
          result = "rsa_pss_rsae_sha384";
          break;
        case 0x806u:
          result = "rsa_pss_rsae_sha512";
          break;
        case 0x807u:
          result = "ed25519";
          break;
        case 0x808u:
          result = "ed448";
          break;
        case 0x809u:
          result = "rsa_pss_pss_sha256";
          break;
        case 0x80Au:
          result = "rsa_pss_pss_sha384";
          break;
        case 0x80Bu:
          result = "rsa_pss_pss_sha512";
          break;
        default:
          return "UNKNOWN";
      }
    }
    else if ( a1 == 2052 )
    {
      return "rsa_pss_rsae_sha256";
    }
    else
    {
      result = "UNKNOWN";
      if ( a1 == 1539 )
        return "ecdsa_secp521r1_sha512";
    }
  }
  else if ( a1 == 1537 )
  {
    return "rsa_pkcs1_sha512";
  }
  else
  {
    if ( a1 > 0x401u )
    {
      switch ( a1 )
      {
        case 0x403u:
          return "ecdsa_secp256r1_sha256";
        case 0x501u:
          return "rsa_pkcs1_sha384";
        case 0x503u:
          return "ecdsa_secp384r1_sha384";
      }
    }
    else
    {
      switch ( a1 )
      {
        case 0x401u:
          return "rsa_pkcs1_sha256";
        case 0u:
          return "none";
        case 0x201u:
          return "rsa_pkcs1_sha1";
        case 0x203u:
          return "ecdsa_sha1";
      }
    }
    return "UNKNOWN";
  }
  return result;
}

