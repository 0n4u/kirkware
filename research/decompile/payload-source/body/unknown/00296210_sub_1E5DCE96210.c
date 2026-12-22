// RVA 0x296210  size 651 B  kind function
// class -
// symbol sub_1E5DCE96210  category unknown
// body is Hex-Rays output, unmodified: 00296210.c
// RVA 0x296210  EA 0x1E5DCE96210  size 651
// name sub_1E5DCE96210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE96210(__int64 a1, int a2)
{
  char *v3; // rbx
  char *v4; // r8
  unsigned __int8 v5; // r9
  __int64 v6; // rax
  unsigned int v7; // ecx
  int *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned int v11; // ecx
  unsigned __int8 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rax
  float v15; // xmm6_4
  float v16; // xmm7_4
  float v17; // xmm6_4
  int v18; // r8d
  float v19; // xmm7_4
  int v20; // ecx
  int v21; // ecx
  int v22; // eax
  __int64 v23; // rax
  int v24; // edx
  __int64 v25; // rcx
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  int v28; // eax
  _OWORD *v29; // rax
  __int128 v30; // [rsp+30h] [rbp-88h]
  _OWORD v31[3]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v32; // [rsp+70h] [rbp-48h]
  __int64 v33; // [rsp+D0h] [rbp+18h] BYREF
  float v34; // [rsp+D8h] [rbp+20h] BYREF
  float v35; // [rsp+DCh] [rbp+24h]

  if ( (a2 & 0xFF000000) != 0 )
  {
    v3 = "ecretservice";
    v4 = "ecretservice";
    v5 = 115;
    v6 = *(_QWORD *)(a1 + 888);
    v7 = -1;
    v8 = *(int **)(v6 + 664);
    do
    {
      if ( v5 == 35 && *v4 == 35 && v4[1] == 35 )
        v7 = -1;
      v9 = v5;
      v5 = *v4++;
      v7 = dword_1E5DD256440[v9 ^ (unsigned __int8)v7] ^ (v7 >> 8);
    }
    while ( v5 );
    v10 = sub_1E5DCDCDF30(~v7);
    v11 = -1;
    v12 = 115;
    v33 = *(_QWORD *)(v10 + 32);
    do
    {
      if ( v12 == 35 && *v3 == 35 && v3[1] == 35 )
        v11 = -1;
      v13 = v12;
      v12 = *v3++;
      v11 = dword_1E5DD256440[v13 ^ (unsigned __int8)v11] ^ (v11 >> 8);
    }
    while ( v12 );
    v14 = sub_1E5DCDCDF30(~v11);
    v15 = *(float *)(v14 + 40);
    v16 = *(float *)(v14 + 44);
    if ( !*v8 )
      sub_1E5DCDF7390(v8);
    v17 = v15 + *(float *)&v33;
    v18 = v8[23];
    v19 = v16 + *((float *)&v33 + 1);
    v20 = v8[22];
    *(_QWORD *)&v30 = v33;
    *((_QWORD *)&v30 + 1) = __PAIR64__(
                              COERCE_UNSIGNED_INT(fmaxf(*((float *)&v33 + 1), v19)),
                              COERCE_UNSIGNED_INT(fmaxf(*(float *)&v33, v17)));
    if ( v20 == v18 )
    {
      v21 = v20 + 1;
      if ( v18 )
        v22 = v18 + v18 / 2;
      else
        v22 = 8;
      if ( v22 > v21 )
        v21 = v22;
      sub_1E5DCDDFCA0(v8 + 22, v21);
    }
    *(_OWORD *)(*((_QWORD *)v8 + 12) + 16LL * v8[22]++) = v30;
    *(_OWORD *)(v8 + 34) = v30;
    sub_1E5DCDF7450(v8);
    v34 = v17;
    v35 = v19;
    sub_1E5DCDF9FB0((__int64)v8, (int *)&v33, (int *)&v34, a2, 0.0, 0);
    v23 = *((_QWORD *)v8 + 1);
    v24 = *v8;
    v25 = 56LL * *v8;
    v26 = *(_OWORD *)(v25 + v23 - 40);
    v31[0] = *(_OWORD *)(v25 + v23 - 56);
    v27 = *(_OWORD *)(v25 + v23 - 24);
    v31[1] = v26;
    v32 = *(_QWORD *)(v25 + v23 - 8);
    *v8 = v24 - 1;
    v31[2] = v27;
    sub_1E5DCDDF2A0(v8, (__int64)v31);
    sub_1E5DCDF7390(v8);
    v28 = v8[22] - 1;
    v8[22] = v28;
    if ( v28 )
      v29 = (_OWORD *)(*((_QWORD *)v8 + 12) + 16LL * (v28 - 1));
    else
      v29 = (_OWORD *)(*((_QWORD *)v8 + 7) + 28LL);
    *(_OWORD *)(v8 + 34) = *v29;
    sub_1E5DCDF7450(v8);
  }
}

