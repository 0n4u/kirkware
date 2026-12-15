// RVA 0x55d890  size 964 B  kind function
// class -
// symbol sub_1E5DD15D890  category unclassified
// body is Hex-Rays output, unmodified: 0055d890.c
// RVA 0x55D890  EA 0x1E5DD15D890  size 964
// name sub_1E5DD15D890
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD15D890(int a1, __int64 a2, _OWORD *a3, size_t a4, void *a5)
{
  size_t v5; // rsi
  int v9; // r14d
  int v11; // eax
  unsigned __int64 v12; // rdi
  int v13; // ebx
  unsigned int v14; // r15d
  size_t v15; // r12
  int v16; // eax
  int v17; // [rsp+50h] [rbp-B0h]
  _QWORD v19[2]; // [rsp+70h] [rbp-90h] BYREF
  int v20; // [rsp+80h] [rbp-80h]
  _BYTE v21[556]; // [rsp+84h] [rbp-7Ch] BYREF
  _OWORD v22[4]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _OWORD v23[4]; // [rsp+2F0h] [rbp+1F0h] BYREF

  v5 = 0;
  v19[0] = 0;
  v19[1] = 0;
  v20 = 0;
  v9 = -151;
  memset(v22, 0, sizeof(v22));
  memset(v23, 0, sizeof(v23));
  memset(v21, 0, sizeof(v21));
  if ( (a1 & 0x7F000000) != 0x2000000 )
    return 4294938368LL;
  v11 = (unsigned __int8)a1;
  v12 = 16;
  v17 = (unsigned __int8)a1;
  v13 = (unsigned __int8)a1 | 0x2000000;
  switch ( v13 )
  {
    case 33554435:
      v5 = 16;
      break;
    case 33554436:
      v5 = 20;
      break;
    case 33554437:
      v5 = 20;
      break;
    case 33554440:
      v5 = 28;
      break;
    case 33554441:
      v5 = 32;
      break;
    case 33554442:
      v5 = 48;
      break;
    case 33554443:
      v5 = 64;
      break;
    case 33554444:
      v5 = 28;
      break;
    case 33554445:
      v5 = 32;
      break;
    case 33554448:
      v5 = 28;
      break;
    case 33554449:
      v5 = 32;
      break;
    case 33554450:
      v5 = 48;
      break;
    case 33554451:
      v5 = 64;
      break;
  }
  if ( a2 )
  {
    v14 = sub_1E5DD15D690(
            a1,
            a2,
            v5,
            (int)"derivedTLS 1.3, client CertificateVerifyTLS 1.3, server CertificateVerify",
            7,
            nullptr,
            0,
            0,
            (__int64)v22,
            v5);
    if ( v14 )
      goto LABEL_59;
    v11 = v17;
  }
  v14 = 0;
  if ( !a3 || (v15 = a4) == 0 )
  {
    a3 = v23;
    v15 = v5;
  }
  v9 = sub_1E5DD0FD050(v19, v11 | 0x8000400u);
  if ( !v9 )
  {
    v9 = sub_1E5DD0FC710((int)v19, 0x202u, v22, v5);
    if ( !v9 )
    {
      v9 = sub_1E5DD0FC710((int)v19, 0x101u, a3, v15);
      if ( !v9 )
      {
        if ( v13 == 33554435 )
          goto LABEL_58;
        if ( v13 == 33554436 || v13 == 33554437 )
        {
          v12 = 20;
LABEL_58:
          v9 = sub_1E5DD0FC940((__int64)v19, a5, v12);
          v16 = sub_1E5DD0FC320((__int64)v19);
LABEL_60:
          if ( !v9 )
            v9 = v16;
          v14 = sub_1E5DD1178A0(v9, (__int64)&unk_1E5DD20F7A0, 7u, (__int64 (*)(void))sub_1E5DD1177A0);
          goto LABEL_63;
        }
        if ( v13 != 33554440 )
        {
          switch ( v13 )
          {
            case 33554441:
              goto LABEL_52;
            case 33554442:
              goto LABEL_54;
            case 33554443:
              v12 = 64;
              goto LABEL_58;
          }
          if ( v13 != 33554444 )
          {
            switch ( v13 )
            {
              case 33554445:
                goto LABEL_52;
              case 33554448:
                goto LABEL_50;
              case 33554449:
LABEL_52:
                v12 = 32;
                goto LABEL_58;
            }
            if ( v13 != 33554450 )
            {
              v12 = 0;
              if ( v13 == 33554451 )
                v12 = 64;
              goto LABEL_58;
            }
LABEL_54:
            v12 = 48;
            goto LABEL_58;
          }
        }
LABEL_50:
        v12 = 28;
        goto LABEL_58;
      }
    }
  }
LABEL_59:
  v16 = sub_1E5DD0FC320((__int64)v19);
  if ( !v14 )
    goto LABEL_60;
LABEL_63:
  sub_1E5DD1016B0(v22, 0x40u);
  return v14;
}

