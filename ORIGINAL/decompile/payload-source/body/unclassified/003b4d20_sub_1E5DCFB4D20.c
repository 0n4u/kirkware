// RVA 0x3b4d20  size 1038 B  kind function
// class -
// symbol sub_1E5DCFB4D20  category unclassified
// body is Hex-Rays output, unmodified: 003b4d20.c
// RVA 0x3B4D20  EA 0x1E5DCFB4D20  size 1038
// name sub_1E5DCFB4D20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB4D20(__int64 a1, __int64 a2, unsigned int a3)
{
  char v3; // r15
  __int64 v5; // r12
  _QWORD *v8; // rax
  __int64 v9; // rsi
  _QWORD *v10; // rbx
  void **v11; // rbx
  _QWORD *v12; // rax
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rax
  char v16; // r13
  char v17; // r11
  __int64 v18; // r8
  char v19; // r10
  char v20; // r12
  int v21; // esi
  int v22; // r14d
  char v23; // al
  int v24; // eax
  unsigned int v25; // edx
  int v26; // eax
  int v27; // eax
  int *v28; // rdi
  char v29; // r14
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // r11
  __int64 v33; // rdx
  __int64 v34; // [rsp+40h] [rbp-19h] BYREF
  int v35; // [rsp+48h] [rbp-11h] BYREF
  __int64 v36; // [rsp+4Ch] [rbp-Dh]
  int v37; // [rsp+54h] [rbp-5h]
  __int64 v38; // [rsp+58h] [rbp-1h]
  _QWORD v39[2]; // [rsp+60h] [rbp+7h] BYREF
  __int64 v40; // [rsp+70h] [rbp+17h]
  __int64 v41; // [rsp+78h] [rbp+1Fh]
  int v42; // [rsp+C0h] [rbp+67h] BYREF
  int v43; // [rsp+D8h] [rbp+7Fh] BYREF

  v3 = *(_BYTE *)(a1 + 92);
  v5 = a3;
  v43 = 0;
  if ( v3 && !*(_QWORD *)(a1 + 808) )
    return 8;
  v8 = *(_QWORD **)(a1 + 816);
  v9 = *(_QWORD *)a1;
  v10 = (_QWORD *)*v8;
  if ( !*v8 )
  {
    v8[1] = sub_1E5DCFB7A60;
    v11 = *(void ***)(a1 + 816);
    *v11 = sub_1E5DCF7CC10(v9, 656, &v43);
    if ( v43 )
      return 64;
    v12 = *(_QWORD **)(a1 + 816);
    v10 = (_QWORD *)*v12;
    *(_QWORD *)*v12 = v9;
    if ( !v3 )
      v10[81] = *(_QWORD *)(*(_QWORD *)(a1 + 800) + 4328LL);
    v10[24] = 0;
    v10[26] = 0;
    v10[28] = v10 + 1;
    v10[22] = sub_1E5DCFB6C50;
    v10[23] = sub_1E5DCFB6BF0;
    v10[25] = sub_1E5DCFB6AB0;
    v10[27] = v9;
  }
  v10[30] = a1;
  v10[29] = a1;
  v13 = *(_QWORD *)(a1 + 8);
  v39[0] = 0;
  v41 = a2;
  v14 = *(_QWORD *)(v13 + 144);
  v15 = *(_QWORD *)(v13 + 208);
  v39[1] = a2;
  v16 = *(_BYTE *)(v14 + 60);
  v17 = *(_BYTE *)(v15 + 88);
  if ( a2 )
    v40 = a2 + v5;
  else
    v40 = 0;
  v18 = *(_QWORD *)(a1 + 16);
  v36 = 0;
  v38 = 0;
  v19 = *(_BYTE *)(v18 + 248);
  v20 = *(_BYTE *)(v18 + 249);
  if ( v19 )
  {
    v21 = (*(_DWORD *)(v18 + 252) + 32) / 64;
    v35 = v21;
    v22 = (*(_DWORD *)(v18 + 256) + 32) / 64;
    v37 = v22;
  }
  else
  {
    v21 = 1024;
    v35 = 1024;
    v22 = 1024;
    v37 = 1024;
  }
  if ( v3 )
    v23 = 0;
  else
    v23 = *(_BYTE *)(v13 + 1032);
  *((_BYTE *)v10 + 13) = v23;
  *((_BYTE *)v10 + 12) = v3;
  *((_DWORD *)v10 + 4) = 0;
  v24 = 0;
  if ( v19 )
  {
    v24 = 1;
    *((_DWORD *)v10 + 4) = 1;
  }
  if ( v20 && (!v17 || v17 < 0 && !v16) )
    *((_DWORD *)v10 + 4) = v24 | 2;
  *((_DWORD *)v10 + 65) = *(_DWORD *)(v14 + 64);
  *((_DWORD *)v10 + 66) = *(_DWORD *)(v14 + 68);
  *((_DWORD *)v10 + 67) = *(_DWORD *)(v14 + 72);
  *((_DWORD *)v10 + 68) = *(_DWORD *)(v14 + 76);
  *((_DWORD *)v10 + 69) = *(_DWORD *)(v14 + 80);
  *((_DWORD *)v10 + 70) = *(_DWORD *)(v14 + 84);
  *((_DWORD *)v10 + 71) = *(_DWORD *)(v14 + 88);
  *((_DWORD *)v10 + 72) = *(_DWORD *)(v14 + 92);
  v25 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 8) + 104LL);
  *((_DWORD *)v10 + 40) = v25;
  if ( v20 )
  {
    if ( v21 <= 0 || v22 <= 0 )
      return 36;
    if ( v25 > 0x7FFF )
      return 164;
    v26 = sub_1E5DCF753E0(131072000, v25 << 16);
    if ( v21 > v26 || v22 > v26 )
      return 164;
  }
  v34 = v38;
  v42 = 0;
  sub_1E5DCFB76E0(v10, &v35);
  v27 = *((_DWORD *)v10 + 2);
  v28 = (int *)(v10 + 1);
  if ( !v27 )
  {
    v29 = *((_BYTE *)v10 + 257);
    *((_BYTE *)v10 + 308) = 0;
    v30 = v10[29];
    *((_DWORD *)v10 + 52) = 0;
    sub_1E5DCF76510(*(_QWORD *)(v30 + 24));
    sub_1E5DCFB96F0((_DWORD)v10, (unsigned int)v39, (_DWORD)v10 + 176, (unsigned int)&v34, 0, 0, 0, (__int64)&v42);
    v27 = *v28;
    if ( !*v28 )
    {
      if ( !v29
        || *((int *)v10 + 52) >= 0
        || (*((_BYTE *)v10 + 308) = 1,
            v31 = v10[29],
            *((_DWORD *)v10 + 52) = 0,
            sub_1E5DCF76510(*(_QWORD *)(v31 + 24)),
            sub_1E5DCFB96F0(
              (_DWORD)v10,
              (unsigned int)v39,
              (_DWORD)v10 + 176,
              (unsigned int)&v34,
              0,
              0,
              0,
              (__int64)&v42),
            (v27 = *v28) == 0) )
      {
        sub_1E5DCFB3C20(v10[29]);
        sub_1E5DCF75D30(*(_QWORD *)(v32 + 24));
        v27 = *v28;
      }
    }
  }
  if ( v10 == (_QWORD *)-8LL )
  {
    if ( !v27 )
      goto LABEL_43;
    return 3;
  }
  if ( v27 )
    return 3;
  *v28 = 0;
LABEL_43:
  v33 = v10[29];
  if ( !*(_BYTE *)(v33 + 92) )
    **(_DWORD **)(v33 + 824) = (__int16)((unsigned int)(v42 + 0x8000) >> 16);
  return 0;
}

