// RVA 0x45d0f0  size 618 B  kind function
// class -
// symbol sub_1E5DD05D0F0  category unclassified
// body is Hex-Rays output, unmodified: 0045d0f0.c
// RVA 0x45D0F0  EA 0x1E5DD05D0F0  size 618
// name sub_1E5DD05D0F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05D0F0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 a6,
        unsigned __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // r14
  __int64 v10; // r15
  unsigned __int64 v11; // rsi
  __int64 v12; // r12
  __int64 v13; // r13
  __int64 v14; // rdi
  unsigned int *v15; // r15
  unsigned int v16; // ebx
  unsigned int v17; // edi
  unsigned int v18; // esi
  unsigned int v19; // r14d
  __int64 v20; // rbx
  __int64 v21; // r13
  __int64 v22; // rsi
  __int64 v23; // rbx
  __int128 v25; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+40h] [rbp-C0h]
  __int64 v27; // [rsp+48h] [rbp-B8h]
  _DWORD v28[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A0h]
  __int64 v30; // [rsp+68h] [rbp-98h]
  __int64 v31; // [rsp+70h] [rbp-90h]
  _BYTE v32[96]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v33; // [rsp+E0h] [rbp-20h] BYREF

  v9 = a6;
  v10 = a1;
  v30 = a3;
  v31 = a2;
  *(_QWORD *)&v33 = a1;
  v29 = a6;
  v27 = a4;
  sub_1E5DD05D990(a9, a8, v32);
  v11 = a7;
  v12 = 0;
  v13 = 0;
  v14 = 8 - a6;
  v26 = 8 - a6;
  if ( a7 >= 0x20 )
  {
    v15 = (unsigned int *)(a6 + 24);
    do
    {
      v16 = *(v15 - 2);
      v17 = *(v15 - 1);
      v18 = *v15;
      v19 = v15[1];
      v28[0] = *(v15 - 6);
      v28[1] = *(v15 - 5);
      v28[2] = *(v15 - 4);
      v28[3] = *(v15 - 3);
      sub_1E5DD05E3F0(v32, v28);
      *(_QWORD *)&v25 = __PAIR64__(v17, v16);
      *((_QWORD *)&v25 + 1) = __PAIR64__(v19, v18);
      sub_1E5DD05E3F0(v32, &v25);
      v11 = a7;
      v15 += 8;
      v13 += 32;
    }
    while ( (unsigned __int64)v15 + 8 - a6 <= a7 );
    v14 = v26;
    v12 = 0;
    v9 = v29;
    v10 = v33;
  }
  if ( v13 + 16 <= v11 )
  {
    v20 = v9 + v13 + 8;
    do
    {
      v25 = *(_OWORD *)(v20 - 8);
      sub_1E5DD05E3F0(v32, &v25);
      v20 += 16;
      v13 += 16;
    }
    while ( v20 + v14 <= v11 );
  }
  if ( (v11 & 0xF) != 0 )
  {
    v33 = 0;
    memmove(&v33, (const void *)(v9 + v13), v11 & 0xF);
    v25 = v33;
    sub_1E5DD05E3F0(v32, &v25);
  }
  v21 = v27;
  if ( a5 >= 0x10 )
  {
    v22 = v27 - v10;
    v23 = v10;
    do
    {
      sub_1E5DD05D870(v23, v22 + v23, v32);
      v23 += 16;
      v12 += 16;
    }
    while ( 16 - v10 + v23 <= a5 );
    LODWORD(v11) = a7;
  }
  if ( (a5 & 0xF) != 0 )
  {
    v33 = 0;
    memmove(&v33, (const void *)(v12 + v21), a5 & 0xF);
    sub_1E5DD05D870(&v25, &v33, v32);
    memmove((void *)(v10 + v12), &v25, a5 & 0xF);
  }
  sub_1E5DD05E060(v31, v30, v11, a5, (__int64)v32);
  return 0;
}

