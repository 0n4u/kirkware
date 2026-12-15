// RVA 0x4bff64  size 319 B  kind function
// class -
// symbol sub_1E5DD0BFF64  category unclassified
// body is Hex-Rays output, unmodified: 004bff64.c
// RVA 0x4BFF64  EA 0x1E5DD0BFF64  size 319
// name sub_1E5DD0BFF64
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0BFF64(__int64 a1, __int64 a2, _BYTE *a3, __int64 a4)
{
  __int64 v4; // rbx
  unsigned int v5; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rbx
  __int64 v14; // rcx
  _BYTE *v15; // rbx
  __int64 v16; // r14
  __int64 v17; // rbp
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rbx
  __int64 v23; // rbp
  __int64 v24; // rbx
  __int64 v25; // rax
  _BYTE *v27; // rsi

  v4 = *(int *)(a1 + 8);
  v5 = 0;
  if ( (_DWORD)v4 )
  {
    v12 = v4 + sub_1E5DD0BD788(a1, a2, a3, a4);
    if ( v12 )
    {
      v13 = *(int *)(a1 + 8);
      v14 = (_DWORD)v13 ? v13 + sub_1E5DD0BD788(v10, v9, v11, v12) : 0LL;
      if ( *(_BYTE *)(v14 + 16) )
      {
        v15 = (_BYTE *)(a1 + 4);
        if ( *(char *)(a1 + 4) >= 0 || (*(_BYTE *)a2 & 0x10) == 0 )
        {
          v16 = *(int *)(a1 + 8);
          if ( (_DWORD)v16 )
            v17 = v16 + sub_1E5DD0BD788(v14, v9, v11, v12);
          else
            v17 = 0;
          v19 = sub_1E5DD0BD79C() + *(int *)(a2 + 4);
          if ( v17 != v19 )
          {
            v22 = *(int *)(a1 + 8);
            if ( (_DWORD)v22 )
              v23 = v22 + sub_1E5DD0BD788(v19, v18, v20, v21);
            else
              v23 = 0;
            v24 = *(int *)(a2 + 4);
            v25 = sub_1E5DD0BD79C();
            if ( (unsigned int)sub_1E5DD16BEE0(v23 + 16, v25 + v24 + 16) )
              return 0;
            v15 = (_BYTE *)(a1 + 4);
          }
          if ( (*(_BYTE *)a2 & 2) != 0 )
          {
            if ( (*v15 & 8) == 0 )
              return v5;
            v27 = (_BYTE *)(a1 + 4);
          }
          else
          {
            v27 = v15;
          }
          if ( ((*a3 & 1) == 0 || (*v15 & 1) != 0)
            && ((*a3 & 4) == 0 || (*v15 & 4) != 0)
            && ((*a3 & 2) == 0 || (*v27 & 2) != 0) )
          {
            return 1;
          }
          return v5;
        }
      }
    }
  }
  return 1;
}

