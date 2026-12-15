// RVA 0x149550  size 751 B  kind function
// class -
// symbol sub_1E5DCD49550  category unclassified
// body is Hex-Rays output, unmodified: 00149550.c
// RVA 0x149550  EA 0x1E5DCD49550  size 751
// name sub_1E5DCD49550
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD49550(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int *v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v11; // r8
  __int128 v12; // rax
  __int64 v13; // rsi
  __int64 v14; // rdi
  _QWORD **v15; // rdi
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  _QWORD *v19; // [rsp+20h] [rbp-99h] BYREF
  __int128 v20; // [rsp+28h] [rbp-91h]
  __int128 v21; // [rsp+38h] [rbp-81h]
  int v22; // [rsp+50h] [rbp-69h] BYREF
  __int64 v23; // [rsp+58h] [rbp-61h]
  __int64 v24; // [rsp+60h] [rbp-59h]
  __int64 v25; // [rsp+68h] [rbp-51h]
  __int64 v26; // [rsp+70h] [rbp-49h]
  __int64 v27; // [rsp+78h] [rbp-41h]
  __int64 v28; // [rsp+80h] [rbp-39h]
  __int128 v29; // [rsp+88h] [rbp-31h]
  __int128 v30; // [rsp+98h] [rbp-21h]
  __int128 v31; // [rsp+A8h] [rbp-11h]
  __int128 v32; // [rsp+B8h] [rbp-1h]
  int v33; // [rsp+C8h] [rbp+Fh]
  int v34; // [rsp+CCh] [rbp+13h]
  char v35; // [rsp+D0h] [rbp+17h]
  int v36; // [rsp+D1h] [rbp+18h]
  int v37; // [rsp+D8h] [rbp+1Fh]
  __int64 v38; // [rsp+E0h] [rbp+27h]
  __int64 v39; // [rsp+128h] [rbp+6Fh] BYREF

  v39 = a2;
  v2 = qword_1E5DD769870;
  if ( (unsigned int)sub_1E5DD0A02C8(qword_1E5DD769870) )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(v2 + 76) == 0x7FFFFFFF )
  {
    *(_DWORD *)(v2 + 76) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  sub_1E5DCD3D660(&v19);
  while ( *(_QWORD *)(v2 + 112) )
  {
    v3 = *(int **)(*(_QWORD *)(v2 + 88) + 8 * (*(_QWORD *)(v2 + 104) & (*(_QWORD *)(v2 + 96) - 1LL)));
    v22 = *v3;
    v4 = *((_QWORD *)v3 + 3);
    *((_QWORD *)v3 + 3) = 0;
    v5 = *((_QWORD *)v3 + 2);
    *((_QWORD *)v3 + 2) = 0;
    v6 = *((_QWORD *)v3 + 1);
    *((_QWORD *)v3 + 1) = 0;
    v23 = v6;
    v24 = v5;
    v25 = v4;
    v7 = *((_QWORD *)v3 + 6);
    *((_QWORD *)v3 + 6) = 0;
    v8 = *((_QWORD *)v3 + 5);
    *((_QWORD *)v3 + 5) = 0;
    v9 = *((_QWORD *)v3 + 4);
    *((_QWORD *)v3 + 4) = 0;
    v26 = v9;
    v27 = v8;
    v28 = v7;
    v29 = 0;
    v30 = 0u;
    v29 = *(_OWORD *)(v3 + 14);
    v30 = *(_OWORD *)(v3 + 18);
    *((_QWORD *)v3 + 10) = 15;
    *((_BYTE *)v3 + 56) = 0;
    *((_QWORD *)v3 + 9) = 0;
    v31 = 0;
    v32 = 0u;
    v31 = *(_OWORD *)(v3 + 22);
    v32 = *(_OWORD *)(v3 + 26);
    *((_BYTE *)v3 + 88) = 0;
    *((_QWORD *)v3 + 13) = 0;
    *((_QWORD *)v3 + 14) = 15;
    v33 = v3[30];
    v34 = v3[31];
    v35 = *((_BYTE *)v3 + 128);
    v36 = *(int *)((char *)v3 + 129);
    v37 = v3[34];
    v38 = *((_QWORD *)v3 + 18);
    sub_1E5DCD3D200(*(_QWORD *)(*(_QWORD *)(v2 + 88) + 8 * (*(_QWORD *)(v2 + 104) & (*(_QWORD *)(v2 + 96) - 1LL))));
    if ( (*(_QWORD *)(v2 + 112))-- == 1 )
      *(_QWORD *)(v2 + 104) = 0;
    else
      ++*(_QWORD *)(v2 + 104);
    if ( !sub_1E5DCD46790(&v39, (__int64)&v22) )
    {
      v11 = *((_QWORD *)&v21 + 1);
      *((_QWORD *)&v12 + 1) = *((_QWORD *)&v20 + 1);
      if ( *((_QWORD *)&v20 + 1) <= (unsigned __int64)(*((_QWORD *)&v21 + 1) + 1LL) )
      {
        sub_1E5DCD4AE60(&v19);
        v11 = *((_QWORD *)&v21 + 1);
        *((_QWORD *)&v12 + 1) = *((_QWORD *)&v20 + 1);
      }
      *(_QWORD *)&v21 = (*((_QWORD *)&v12 + 1) - 1LL) & v21;
      v13 = v21 + v11;
      v14 = (*((_QWORD *)&v12 + 1) - 1LL) & (v21 + v11);
      *(_QWORD *)&v12 = v20;
      if ( !*(_QWORD *)(v20 + 8 * v14) )
      {
        *(_QWORD *)(v20 + 8 * v14) = sub_1E5DD09BEE4(152);
        v12 = v20;
      }
      sub_1E5DCD4A1C0(*(_QWORD *)(v12 + 8 * (v13 & (*((_QWORD *)&v12 + 1) - 1LL))), &v22);
      ++*((_QWORD *)&v21 + 1);
    }
    sub_1E5DCD3D200((__int64)&v22);
  }
  v15 = (_QWORD **)(v2 + 80);
  if ( (_QWORD **)(v2 + 80) != &v19 )
  {
    sub_1E5DCD4A8B0(v2 + 80);
    v16 = *v15;
    v17 = v19;
    *v15 = v19;
    v19 = v16;
    if ( v17 )
    {
      *v17 = v15;
      v16 = v19;
    }
    if ( v16 )
      *v16 = &v19;
    *(_OWORD *)(v2 + 88) = v20;
    *(_OWORD *)(v2 + 104) = v21;
    v20 = 0;
    v21 = 0;
  }
  sub_1E5DCD3D640((__int64)&v19);
  return sub_1E5DD0A02D0(v2);
}

