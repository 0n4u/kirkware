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
  __int64 v15; // rdx
  __int64 v16; // r9
  float v17; // xmm6_4
  float v18; // xmm7_4
  float v19; // xmm6_4
  __int64 v20; // r8
  float v21; // xmm7_4
  int v22; // ecx
  int v23; // ecx
  int v24; // eax
  __int64 v25; // rax
  int v26; // edx
  __int64 v27; // rcx
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  int v33; // eax
  _OWORD *v34; // rax
  __int128 v35; // [rsp+30h] [rbp-88h]
  _OWORD v36[3]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v37; // [rsp+70h] [rbp-48h]
  __int64 v38; // [rsp+D0h] [rbp+18h] BYREF
  float v39; // [rsp+D8h] [rbp+20h] BYREF
  float v40; // [rsp+DCh] [rbp+24h]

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
    v38 = *(_QWORD *)(v10 + 32);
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
    v17 = *(float *)(v14 + 40);
    v18 = *(float *)(v14 + 44);
    if ( !*v8 )
      sub_1E5DCDF7390(v8);
    v19 = v17 + *(float *)&v38;
    v20 = (unsigned int)v8[23];
    v21 = v18 + *((float *)&v38 + 1);
    v22 = v8[22];
    *(_QWORD *)&v35 = v38;
    *((_QWORD *)&v35 + 1) = __PAIR64__(
                              COERCE_UNSIGNED_INT(fmaxf(*((float *)&v38 + 1), v21)),
                              COERCE_UNSIGNED_INT(fmaxf(*(float *)&v38, v19)));
    if ( v22 == (_DWORD)v20 )
    {
      v23 = v22 + 1;
      if ( (_DWORD)v20 )
        v24 = v20 + (int)v20 / 2;
      else
        v24 = 8;
      if ( v24 > v23 )
        v23 = v24;
      sub_1E5DCDDFCA0(v8 + 22, v23);
    }
    *(_OWORD *)(*((_QWORD *)v8 + 12) + 16LL * v8[22]++) = v35;
    *(_OWORD *)(v8 + 34) = v35;
    sub_1E5DCDF7450(v8, v15, v20, v16);
    v39 = v19;
    v40 = v21;
    sub_1E5DCDF9FB0((__int64)v8, (int *)&v38, (int *)&v39, a2, 0.0, 0);
    v25 = *((_QWORD *)v8 + 1);
    v26 = *v8;
    v27 = 56LL * *v8;
    v28 = *(_OWORD *)(v27 + v25 - 40);
    v36[0] = *(_OWORD *)(v27 + v25 - 56);
    v29 = *(_OWORD *)(v27 + v25 - 24);
    v36[1] = v28;
    v37 = *(_QWORD *)(v27 + v25 - 8);
    *v8 = v26 - 1;
    v36[2] = v29;
    sub_1E5DCDDF2A0(v8, (__int64)v36);
    sub_1E5DCDF7390(v8);
    v33 = v8[22] - 1;
    v8[22] = v33;
    if ( v33 )
      v34 = (_OWORD *)(*((_QWORD *)v8 + 12) + 16LL * (v33 - 1));
    else
      v34 = (_OWORD *)(*((_QWORD *)v8 + 7) + 28LL);
    *(_OWORD *)(v8 + 34) = *v34;
    sub_1E5DCDF7450(v8, v30, v31, v32);
  }
}

