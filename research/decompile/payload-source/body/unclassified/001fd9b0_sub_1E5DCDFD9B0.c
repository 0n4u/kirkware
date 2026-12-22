// RVA 0x1fd9b0  size 316 B  kind function
// class -
// symbol sub_1E5DCDFD9B0  category unclassified
// body is Hex-Rays output, unmodified: 001fd9b0.c
// RVA 0x1FD9B0  EA 0x1E5DCDFD9B0  size 316
// name sub_1E5DCDFD9B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDFD9B0(__int64 a1, __int64 a2, unsigned int a3, float a4, __int128 *a5, __int64 a6)
{
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm2
  __int128 v10; // xmm4
  __int128 v11; // xmm5
  __int128 v12; // xmm6
  __int128 v13; // xmm7
  __int128 v14; // xmm8
  __int64 v15; // xmm9_8
  __int64 v16; // rcx
  __int128 v18; // [rsp+28h] [rbp-89h] BYREF
  __int128 v19; // [rsp+38h] [rbp-79h]
  __int128 v20; // [rsp+48h] [rbp-69h]
  __int128 v21; // [rsp+58h] [rbp-59h]
  __int128 v22; // [rsp+68h] [rbp-49h]
  __int128 v23; // [rsp+78h] [rbp-39h]
  __int128 v24; // [rsp+88h] [rbp-29h]
  __int128 v25; // [rsp+98h] [rbp-19h]
  __int64 v26; // [rsp+A8h] [rbp-9h]

  if ( a5 )
  {
    v7 = *a5;
    v8 = a5[1];
    v9 = a5[2];
    v10 = a5[3];
    v11 = a5[4];
    v12 = a5[5];
    v13 = a5[6];
    v14 = a5[7];
    v15 = *((_QWORD *)a5 + 16);
  }
  else
  {
    v9 = 0;
    *(_QWORD *)&v19 = 0;
    v26 = 0;
    v15 = 0;
    v10 = 0;
    v23 = 0;
    WORD2(v23) = -1;
    v18 = 0;
    BYTE12(v18) = 1;
    HIDWORD(v7) = HIDWORD(v18);
    *((_QWORD *)&v19 + 1) = 0x100000002LL;
    v22 = 0;
    DWORD1(v22) = 2139095039;
    v13 = 0;
    v8 = v19;
    LODWORD(v23) = 1065353216;
    v12 = v23;
    v11 = v22;
    v14 = 0;
  }
  *(_QWORD *)&v18 = a2;
  *((_QWORD *)&v18 + 1) = __PAIR64__(HIDWORD(v7), a3);
  v19 = v8;
  v20 = v9;
  v21 = v10;
  v22 = v11;
  v23 = v12;
  v24 = v13;
  v25 = v14;
  v26 = v15;
  if ( a4 > 0.0 )
    *((float *)&v19 + 1) = a4;
  v16 = *((_QWORD *)&v21 + 1);
  if ( a6 )
    v16 = a6;
  *((_QWORD *)&v21 + 1) = v16;
  return sub_1E5DCDFD380(a1, (__int64)&v18);
}

