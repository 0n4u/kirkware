// RVA 0x561030  size 849 B  kind function
// class -
// symbol sub_1E5DD161030  category unclassified
// body is Hex-Rays output, unmodified: 00561030.c
// RVA 0x561030  EA 0x1E5DD161030  size 849
// name sub_1E5DD161030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD161030(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int *a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // rbp
  __int64 v10; // rax
  int *v11; // rdi
  int v12; // esi
  int v13; // ebx
  __int64 v14; // r14
  int v15; // ecx
  int v16; // eax
  int v17; // ecx
  int v18; // eax
  int v19; // ebx
  __int64 v20; // r12
  __int64 v21; // rbx
  __int64 v22; // rdi
  size_t v23; // r8
  int v24; // esi
  int v25; // ebp
  size_t v26; // r8
  unsigned __int64 v27; // r8
  __int64 v28; // r9
  char *v29; // rdx
  __int64 v30; // r10
  char v31; // al
  int v33; // [rsp+50h] [rbp-88h]
  int v35; // [rsp+60h] [rbp-78h] BYREF
  BOOL v36; // [rsp+64h] [rbp-74h] BYREF
  __int64 v37; // [rsp+68h] [rbp-70h] BYREF
  __int64 v38; // [rsp+70h] [rbp-68h]
  _BYTE v39[24]; // [rsp+78h] [rbp-60h] BYREF

  v38 = a3;
  v9 = a2;
  v10 = sub_1E5DD0D5D34(nullptr);
  if ( (unsigned int)sub_1E5DD164400(v10, v39) )
    return 4294955008LL;
  v11 = a6;
  v12 = 0;
  v33 = 0;
  v35 = 0;
  v13 = 0;
  while ( 1 )
  {
    v14 = a7 + 16LL * *(unsigned int *)(a7 + 160);
    *(_QWORD *)v14 = a1;
    *(_DWORD *)(v14 + 8) = 0;
    ++*(_DWORD *)(a7 + 160);
    if ( (int)sub_1E5DD1643B0(a1 + 312, v39) < 0 )
      *(_DWORD *)(v14 + 8) |= 1u;
    if ( (int)sub_1E5DD1643B0(a1 + 288, v39) > 0 )
      *(_DWORD *)(v14 + 8) |= 0x200u;
    if ( v13 )
      return 0;
    v15 = *(_DWORD *)(a1 + 720);
    if ( !v15 || (v16 = *v11, !_bittest(&v16, (unsigned __int8)(v15 - 1))) )
      *(_DWORD *)(v14 + 8) |= 0x4000u;
    v17 = *(_DWORD *)(a1 + 724);
    if ( !v17 || (v18 = v11[1], !_bittest(&v18, (unsigned __int8)(v17 - 1))) )
      *(_DWORD *)(v14 + 8) |= 0x8000u;
    v19 = *(_DWORD *)(a7 + 160);
    if ( v19 == 1 && !(unsigned int)sub_1E5DD160570(a1, v9) )
      return 0;
    sub_1E5DD160850(a1, v9, &v37, &v35, &v36, v19 - 1, v12, a8, (__int64)v39);
    v20 = v37;
    if ( !v37 )
    {
      *(_DWORD *)(v14 + 8) |= 8u;
      return 0;
    }
    if ( *(_DWORD *)(a7 + 160) != 1 )
    {
      v21 = a1 + 224;
      v22 = a1 + 160;
      while ( v22 )
      {
        if ( !v21 )
          goto LABEL_43;
        if ( *(_DWORD *)v22 != *(_DWORD *)v21 )
          goto LABEL_43;
        v23 = *(_QWORD *)(v21 + 8);
        if ( *(_QWORD *)(v22 + 8) != v23 || memcmp(*(const void **)(v22 + 16), *(const void **)(v21 + 16), v23) )
          goto LABEL_43;
        v24 = *(_DWORD *)(v22 + 24);
        v25 = *(_DWORD *)(v21 + 24);
        if ( v24 != v25
          || (v26 = *(_QWORD *)(v21 + 32), *(_QWORD *)(v22 + 32) != v26)
          || memcmp(*(const void **)(v22 + 40), *(const void **)(v21 + 40), v26) )
        {
          if ( v24 != 12 && v24 != 19 )
            goto LABEL_43;
          if ( v25 != 12 && v25 != 19 )
            goto LABEL_43;
          v27 = *(_QWORD *)(v21 + 32);
          if ( *(_QWORD *)(v22 + 32) != v27 )
            goto LABEL_43;
          v28 = *(_QWORD *)(v22 + 40);
          if ( v27 )
          {
            v29 = *(char **)(v22 + 40);
            v30 = *(_QWORD *)(v21 + 40) - v28;
            while ( 1 )
            {
              v31 = *v29;
              if ( v29[v30] != *v29
                && (((unsigned __int8)v29[v30] ^ (unsigned __int8)*v29) != 32
                 || (unsigned __int8)(v31 - 97) > 0x19u && (unsigned __int8)(v31 - 65) > 0x19u) )
              {
                break;
              }
              if ( (unsigned __int64)&(++v29)[-v28] >= v27 )
                goto LABEL_39;
            }
LABEL_43:
            v9 = a2;
            v12 = v33;
            goto LABEL_44;
          }
        }
LABEL_39:
        if ( *(_BYTE *)(v22 + 56) != *(_BYTE *)(v21 + 56) )
          goto LABEL_43;
        v22 = *(_QWORD *)(v22 + 48);
        v21 = *(_QWORD *)(v21 + 48);
      }
      v12 = v33;
      v9 = a2;
      if ( !v21 )
        v12 = ++v33;
    }
LABEL_44:
    v13 = v35;
    if ( !v35 && *(_DWORD *)(a7 + 160) > 8u )
      return 4294955008LL;
    if ( !v36 )
      *(_DWORD *)(v14 + 8) |= 8u;
    v11 = a6;
    if ( (unsigned int)sub_1E5DD162270(a6, v20 + 360) )
      *(_DWORD *)(v14 + 8) |= 0x10000u;
    *(_DWORD *)(v14 + 8) |= sub_1E5DD161790(a1, v20, v38, (_DWORD)a6, (__int64)v39);
    a1 = v20;
    v37 = 0;
    v36 = 0;
  }
}

