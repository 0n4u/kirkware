// RVA 0x561790  size 862 B  kind function
// class -
// symbol sub_1E5DD161790  category unclassified
// body is Hex-Rays output, unmodified: 00561790.c
// RVA 0x561790  EA 0x1E5DD161790  size 862
// name sub_1E5DD161790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD161790(__int64 a1, __int64 a2, __int64 a3, int *a4, __int64 a5)
{
  unsigned int v5; // r14d
  __int64 v6; // r15
  __int64 v10; // rbx
  __int64 v11; // rdi
  size_t v12; // r8
  int v13; // esi
  int v14; // ebp
  size_t v15; // r8
  unsigned __int64 v16; // r8
  __int64 v17; // r9
  char *v18; // rdx
  __int64 v19; // r10
  char v20; // al
  int v21; // r8d
  int v22; // eax
  int v23; // ecx
  int v24; // eax
  void *v25; // rbx
  unsigned __int64 v26; // rdi
  int v27; // eax
  int v28; // ecx
  int v29; // ebx
  __int64 v30; // rbx
  __int64 v31; // rax
  size_t v32; // r8
  _BYTE v34[64]; // [rsp+50h] [rbp-88h] BYREF

  v5 = 0;
  v6 = a3;
  if ( !a2 )
    return 0;
  if ( a3 )
  {
    do
    {
      if ( *(_DWORD *)(v6 + 48) )
      {
        v10 = a2 + 224;
        v11 = v6 + 104;
        while ( v11 )
        {
          if ( !v10 )
            goto LABEL_49;
          if ( *(_DWORD *)v11 != *(_DWORD *)v10 )
            goto LABEL_49;
          v12 = *(_QWORD *)(v10 + 8);
          if ( *(_QWORD *)(v11 + 8) != v12 || memcmp(*(const void **)(v11 + 16), *(const void **)(v10 + 16), v12) )
            goto LABEL_49;
          v13 = *(_DWORD *)(v11 + 24);
          v14 = *(_DWORD *)(v10 + 24);
          if ( v13 != v14
            || (v15 = *(_QWORD *)(v10 + 32), *(_QWORD *)(v11 + 32) != v15)
            || memcmp(*(const void **)(v11 + 40), *(const void **)(v10 + 40), v15) )
          {
            if ( v13 != 12 && v13 != 19 )
              goto LABEL_49;
            if ( v14 != 12 && v14 != 19 )
              goto LABEL_49;
            v16 = *(_QWORD *)(v10 + 32);
            if ( *(_QWORD *)(v11 + 32) != v16 )
              goto LABEL_49;
            v17 = *(_QWORD *)(v11 + 40);
            if ( v16 )
            {
              v18 = *(char **)(v11 + 40);
              v19 = *(_QWORD *)(v10 + 40) - v17;
              do
              {
                v20 = *v18;
                if ( v18[v19] != *v18
                  && (((unsigned __int8)v18[v19] ^ (unsigned __int8)*v18) != 32
                   || (unsigned __int8)(v20 - 97) > 0x19u && (unsigned __int8)(v20 - 65) > 0x19u) )
                {
                  goto LABEL_49;
                }
              }
              while ( (unsigned __int64)&(++v18)[-v17] < v16 );
            }
          }
          if ( *(_BYTE *)(v11 + 56) != *(_BYTE *)(v10 + 56) )
            goto LABEL_49;
          v11 = *(_QWORD *)(v11 + 48);
          v10 = *(_QWORD *)(v10 + 48);
        }
        if ( v10 )
          goto LABEL_49;
        if ( (unsigned int)sub_1E5DD15F4F0(a2, 2) )
          goto LABEL_52;
        v21 = *(_DWORD *)(v6 + 392);
        if ( !v21 || (v22 = *a4, !_bittest(&v22, (unsigned __int8)(v21 - 1))) )
          v5 |= 0x20000u;
        v23 = *(_DWORD *)(v6 + 396);
        if ( !v23 || (v24 = a4[1], !_bittest(&v24, (unsigned __int8)(v23 - 1))) )
          v5 |= 0x40000u;
        v25 = sub_1E5DD101E70(v21);
        v26 = (unsigned __int8)sub_1E5DD101B90((__int64)v25);
        if ( (unsigned int)sub_1E5DD101710((__int64)v25, *(_QWORD *)(v6 + 40), *(_QWORD *)(v6 + 32), (__int64)v34) )
          goto LABEL_52;
        v27 = sub_1E5DD162270(a4, a2 + 360);
        v28 = v5 | 0x10000;
        if ( !v27 )
          v28 = v5;
        v5 = v28;
        if ( (unsigned int)sub_1E5DD0FEF70(
                             *(_DWORD *)(v6 + 396),
                             *(_DWORD **)(v6 + 400),
                             (_QWORD *)(a2 + 360),
                             *(_DWORD *)(v6 + 392),
                             (__int64)v34,
                             v26,
                             *(_QWORD *)(v6 + 384),
                             *(_QWORD *)(v6 + 376)) )
        {
LABEL_52:
          v5 |= 0x10u;
          return v5;
        }
        v29 = v5 | 0x20;
        if ( (int)sub_1E5DD1643B0(v6 + 192, a5) >= 0 )
          v29 = v5;
        v5 = v29 | 0x400;
        if ( (int)sub_1E5DD1643B0(v6 + 168, a5) <= 0 )
          v5 = v29;
        v30 = v6 + 216;
        if ( v6 != -216 )
        {
          do
          {
            v31 = *(_QWORD *)(v30 + 32);
            if ( !v31 )
              break;
            v32 = *(_QWORD *)(a1 + 72);
            if ( v32 == v31 && !memcmp(*(const void **)(a1 + 80), *(const void **)(v30 + 40), v32) )
            {
              v5 |= 2u;
              return v5;
            }
            v30 = *(_QWORD *)(v30 + 96);
          }
          while ( v30 );
        }
      }
LABEL_49:
      v6 = *(_QWORD *)(v6 + 408);
    }
    while ( v6 );
  }
  return v5;
}

