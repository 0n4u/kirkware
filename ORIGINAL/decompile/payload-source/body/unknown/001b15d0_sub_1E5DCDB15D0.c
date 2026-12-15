// RVA 0x1b15d0  size 374 B  kind function
// class -
// symbol sub_1E5DCDB15D0  category unknown
// body is Hex-Rays output, unmodified: 001b15d0.c
// RVA 0x1B15D0  EA 0x1E5DCDB15D0  size 374
// name sub_1E5DCDB15D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDB15D0(_BYTE *a1, __int64 a2, double a3)
{
  double v3; // xmm6_8
  __int64 v6; // rcx
  unsigned __int64 v7; // r8
  __int64 v8; // rax
  int v9; // edx
  __int64 v10; // r8
  int v11; // r9d
  char v12; // cl
  __int64 v13; // r10
  __int64 v14; // r10
  bool v15; // sf
  __int64 v16; // r10
  __int128 v17; // [rsp+38h] [rbp-19h] BYREF
  __int128 v18; // [rsp+48h] [rbp-9h] BYREF
  __int128 v19; // [rsp+58h] [rbp+7h] BYREF
  __int128 v20; // [rsp+68h] [rbp+17h]
  __int128 v21; // [rsp+78h] [rbp+27h]
  __int128 v22; // [rsp+88h] [rbp+37h]
  __int64 v23; // [rsp+C0h] [rbp+6Fh] BYREF
  int v24; // [rsp+C8h] [rbp+77h] BYREF

  v23 = a2;
  v3 = a3;
  if ( (unsigned int)sub_1E5DD0C5870() )
  {
    v3 = -a3;
    *a1++ = 45;
  }
  if ( v3 == 0.0 )
  {
    *(_WORD *)a1 = 11824;
    a1[2] = 48;
    return (__int64)(a1 + 3);
  }
  else
  {
    v24 = 0;
    LODWORD(v23) = 0;
    v6 = *(_QWORD *)&v3 & 0xFFFFFFFFFFFFFLL;
    v7 = *(_QWORD *)&v3 >> 52;
    if ( *(_QWORD *)&v3 >> 52 )
    {
      v9 = v7 - 1075;
      v8 = v6 + 0x10000000000000LL;
    }
    else
    {
      v8 = *(_QWORD *)&v3 & 0xFFFFFFFFFFFFFLL;
      v9 = -1074;
    }
    if ( v6 || v7 <= 1 )
    {
      v13 = 2 * v8;
      v12 = v9 - 1;
      v10 = 2 * v8 + 1;
      v11 = v9 - 1;
    }
    else
    {
      v10 = 2 * v8 + 1;
      v11 = v9 - 1;
      v12 = v9 - 2;
      v13 = 4 * v8;
    }
    v14 = v13 - 1;
    do
    {
      --v11;
      v15 = (v10 & 0x4000000000000000LL) != 0;
      v10 *= 2;
    }
    while ( !v15 );
    v16 = v14 << (v12 - (unsigned __int8)v11);
    do
    {
      --v9;
      v15 = (v8 & 0x4000000000000000LL) != 0;
      v8 *= 2;
    }
    while ( !v15 );
    *(_QWORD *)&v20 = v8;
    *(_QWORD *)&v22 = v10;
    *((_QWORD *)&v22 + 1) = __PAIR64__(HIDWORD(v19), v11);
    *((_QWORD *)&v20 + 1) = __PAIR64__(HIDWORD(v19), v9);
    *((_QWORD *)&v21 + 1) = __PAIR64__(HIDWORD(v19), v11);
    v17 = v22;
    *(_QWORD *)&v21 = v16;
    v18 = v20;
    v19 = v21;
    sub_1E5DCD91B60((__int64)a1, &v24, (int *)&v23, (unsigned __int64 *)&v19, (__int64)&v18, (__int64)&v17);
    return sub_1E5DCD91DA0(a1, v24, v23);
  }
}

