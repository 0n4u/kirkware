// RVA 0x55d270  size 565 B  kind function
// class -
// symbol sub_1E5DD15D270  category unclassified
// body is Hex-Rays output, unmodified: 0055d270.c
// RVA 0x55D270  EA 0x1E5DD15D270  size 565
// name sub_1E5DD15D270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15D270(int a1, int a2, const void *a3, size_t a4, __int64 a5)
{
  int v7; // ecx
  __int64 v10; // rbx
  unsigned int v11; // eax
  __int64 result; // rax
  _BYTE v13[64]; // [rsp+50h] [rbp-88h] BYREF

  v7 = (unsigned __int8)a1 | 0x2000000;
  switch ( v7 )
  {
    case 33554435:
      v10 = 16;
      break;
    case 33554436:
      v10 = 20;
      break;
    case 33554437:
      v10 = 20;
      break;
    case 33554440:
      v10 = 28;
      break;
    case 33554441:
      v10 = 32;
      break;
    case 33554442:
      v10 = 48;
      break;
    case 33554443:
      v10 = 64;
      break;
    case 33554444:
      v10 = 28;
      break;
    case 33554445:
      v10 = 32;
      break;
    case 33554448:
      v10 = 28;
      break;
    case 33554449:
      v10 = 32;
      break;
    case 33554450:
      v10 = 48;
      break;
    default:
      v11 = 0;
      if ( v7 == 33554451 )
        v11 = 64;
      v10 = v11;
      break;
  }
  if ( (a1 & 0x7F000000) != 0x2000000 || a4 > 0x40 )
    return 4294939648LL;
  memmove(v13, a3, a4);
  result = sub_1E5DD15DC90(
             a1,
             a2,
             v10,
             (unsigned int)"c ap trafficc e traffics hs traffics ap traffics e traffice exp masterres masterexp masterext binderres binderderivedTLS 1.3, client CertificateVerifyTLS 1.3, server CertificateVerify",
             12,
             (__int64)v13,
             a4,
             a5,
             v10);
  if ( !(_DWORD)result )
  {
    memmove(v13, a3, a4);
    result = sub_1E5DD15DC90(
               a1,
               a2,
               v10,
               (unsigned int)"s ap traffics e traffice exp masterres masterexp masterext binderres binderderivedTLS 1.3, client CertificateVerifyTLS 1.3, server CertificateVerify",
               12,
               (__int64)v13,
               a4,
               a5 + 64,
               v10);
    if ( !(_DWORD)result )
    {
      memmove(v13, a3, a4);
      return sub_1E5DD15DC90(
               a1,
               a2,
               v10,
               (unsigned int)"exp masterext binderres binderderivedTLS 1.3, client CertificateVerifyTLS 1.3, server CertificateVerify",
               10,
               (__int64)v13,
               a4,
               a5 + 128,
               v10);
    }
  }
  return result;
}

