// RVA 0x55e400  size 570 B  kind function
// class -
// symbol sub_1E5DD15E400  category unclassified
// body is Hex-Rays output, unmodified: 0055e400.c
// RVA 0x55E400  EA 0x1E5DD15E400  size 570
// name sub_1E5DD15E400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15E400(int a1, const void *a2, const void *a3, void *a4, __int64 a5)
{
  int v6; // esi
  int v7; // eax
  size_t v9; // rbx
  unsigned int v11; // edi
  int v12; // esi
  int v13; // eax
  int v14; // eax
  unsigned int v15; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v17; // [rsp+60h] [rbp-98h]
  __int64 v18; // [rsp+68h] [rbp-90h]
  _BYTE v19[64]; // [rsp+70h] [rbp-88h] BYREF

  v6 = (unsigned __int8)a1;
  v15 = 0;
  v7 = (unsigned __int8)a1 | 0x2000000;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  switch ( v7 )
  {
    case 33554435:
      v9 = 16;
      break;
    case 33554436:
      v9 = 20;
      break;
    case 33554437:
      v9 = 20;
      break;
    case 33554440:
      v9 = 28;
      break;
    case 33554441:
      v9 = 32;
      break;
    case 33554442:
      v9 = 48;
      break;
    case 33554443:
      v9 = 64;
      break;
    case 33554444:
      v9 = 28;
      break;
    case 33554445:
      v9 = 32;
      break;
    case 33554448:
      v9 = 28;
      break;
    case 33554449:
      v9 = 32;
      break;
    case 33554450:
      v9 = 48;
      break;
    default:
      v9 = 0;
      if ( v7 == 33554451 )
        v9 = 64;
      break;
  }
  if ( (a1 & 0x7F000000) != 0x2000000 )
    return 4294939648LL;
  v11 = sub_1E5DD15DC90(
          a1,
          a2,
          v9,
          "finishedresumptiontraffic updexporterkeyivc hs trafficc ap trafficc e traffics hs traffics ap traffics e traff"
          "ice exp masterres masterexp masterext binderres binderderivedTLS 1.3, client CertificateVerifyTLS 1.3, server "
          "CertificateVerify",
          8u,
          nullptr,
          0,
          v19,
          v9);
  if ( !v11 )
  {
    LODWORD(v17) = 1024;
    v12 = v6 | 0x3800000;
    LOWORD(v16) = 4352;
    HIDWORD(v17) = v12;
    v13 = sub_1E5DD0FB9D0((__int64)&v16, v19, v9, &v15);
    if ( !v13 )
      v13 = sub_1E5DD0FD9A0(v15, v12, a3, v9, a4, v9, a5);
    v11 = sub_1E5DD1178A0(v13, (__int64)&unk_1E5DD20F7A0, 7u, (__int64 (*)(void))sub_1E5DD1177A0);
  }
  v14 = sub_1E5DD0FA3E0(v15);
  if ( !v11 )
    v11 = sub_1E5DD1178A0(v14, (__int64)&unk_1E5DD20F7A0, 7u, (__int64 (*)(void))sub_1E5DD1177A0);
  sub_1E5DD1016B0(v19, 0x40u);
  return v11;
}

