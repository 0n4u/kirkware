// RVA 0x560100  size 550 B  kind function
// class -
// symbol sub_1E5DD160100  category unclassified
// body is Hex-Rays output, unmodified: 00560100.c
// RVA 0x560100  EA 0x1E5DD160100  size 550
// name sub_1E5DD160100
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD160100(_DWORD *lpMem, _BYTE *a2)
{
  __int64 result; // rax
  unsigned int v4; // ebx
  unsigned __int64 v5; // rdi
  int v6; // r12d
  const __m128i *v7; // r14
  unsigned int v8; // r15d
  unsigned int v9; // ebp
  unsigned int v10; // esi
  LPVOID lpMema; // [rsp+40h] [rbp-58h] BYREF
  __int64 v12[3]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v13; // [rsp+B0h] [rbp+18h] BYREF
  unsigned __int64 v14; // [rsp+B8h] [rbp+20h] BYREF

  result = sub_1E5DD0FF140(a2, (const __m128i **)&lpMema, &v14);
  if ( (_DWORD)result )
    return result;
  v4 = 0;
  v5 = v14;
  v6 = 0;
  v7 = (const __m128i *)lpMema;
  v8 = 0;
  if ( !lpMem || !lpMema )
  {
    v9 = -10240;
    goto LABEL_29;
  }
  if ( !v14
    || *((char *)lpMema + v14 - 1)
    || !sub_1E5DD0BDE40((const __m128i *)lpMema, (const __m128i *)"-----BEGIN CERTIFICATE-----") )
  {
    v9 = sub_1E5DD15FFD0(lpMem, (__int64)v7, v5, 1, 0, 0);
    goto LABEL_29;
  }
  if ( v5 <= 1 )
    goto LABEL_26;
  v9 = -10368;
  while ( 1 )
  {
    sub_1E5DD101F30((__int64)v12);
    v10 = sub_1E5DD11F2B0(
            v12,
            (const __m128i *)"-----BEGIN CERTIFICATE-----",
            (const __m128i *)"-----END CERTIFICATE-----",
            v7,
            0,
            0,
            &v13);
    if ( v10 )
      break;
    v5 -= v13;
    v7 = (const __m128i *)((char *)v7 + v13);
    v10 = sub_1E5DD15FFD0(lpMem, v12[0], v12[1], 1, 0, 0);
    sub_1E5DD11F270(v12);
    if ( v10 )
    {
      if ( v10 == -10368 )
        goto LABEL_29;
      goto LABEL_17;
    }
    v6 = 1;
LABEL_20:
    if ( v5 <= 1 )
      goto LABEL_21;
  }
  if ( v10 == -5248 )
  {
    v9 = -5248;
    goto LABEL_29;
  }
  if ( v10 != -4224 )
  {
    sub_1E5DD11F270(v12);
    v5 -= v13;
    v7 = (const __m128i *)((char *)v7 + v13);
LABEL_17:
    if ( !v4 )
      v4 = v10;
    ++v8;
    goto LABEL_20;
  }
LABEL_21:
  if ( v6 )
  {
    v9 = v8;
    goto LABEL_29;
  }
  if ( v4 )
  {
    v9 = v4;
    goto LABEL_29;
  }
LABEL_26:
  v9 = -10112;
LABEL_29:
  sub_1E5DD1016D0(lpMema, v14);
  return v9;
}

