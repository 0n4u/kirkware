// RVA 0x4bfe44  size 287 B  kind function
// class -
// symbol sub_1E5DD0BFE44  category unclassified
// body is Hex-Rays output, unmodified: 004bfe44.c
// RVA 0x4BFE44  EA 0x1E5DD0BFE44  size 287
// name sub_1E5DD0BFE44
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0BFE44(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 v3; // rbx
  unsigned int v4; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rbp
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rbx
  __int64 v21; // rbp
  __int64 v22; // rbx
  __int64 v23; // rax

  v3 = *(int *)(a1 + 4);
  v4 = 0;
  if ( !(_DWORD)v3 )
    return 1;
  v11 = v3 + ((__int64 (*)(void))sub_1E5DD0BD788)();
  if ( !v11 )
    return 1;
  v12 = *(int *)(a1 + 4);
  v13 = (_DWORD)v12 ? v12 + sub_1E5DD0BD788(v9, v8, v10, v11) : 0LL;
  if ( !*(_BYTE *)(v13 + 16) || *(char *)a1 < 0 && (*(_BYTE *)a2 & 0x10) != 0 )
    return 1;
  v14 = *(int *)(a1 + 4);
  if ( (_DWORD)v14 )
    v15 = sub_1E5DD0BD788(v13, v8, v10, v11) + v14;
  else
    v15 = 0;
  v17 = sub_1E5DD0BD79C() + *(int *)(a2 + 4);
  if ( v15 != v17 )
  {
    v20 = *(int *)(a1 + 4);
    v21 = (_DWORD)v20 ? v20 + sub_1E5DD0BD788(v17, v16, v18, v19) : 0LL;
    v22 = *(int *)(a2 + 4);
    v23 = sub_1E5DD0BD79C();
    if ( (unsigned int)sub_1E5DD16BEE0(v21 + 16, v23 + v22 + 16) )
      return 0;
  }
  if ( ((*(_BYTE *)a2 & 2) == 0 || (*(_BYTE *)a1 & 8) != 0)
    && ((*a3 & 1) == 0 || (*(_BYTE *)a1 & 1) != 0)
    && ((*a3 & 4) == 0 || (*(_BYTE *)a1 & 4) != 0)
    && ((*a3 & 2) == 0 || (*(_BYTE *)a1 & 2) != 0) )
  {
    return 1;
  }
  return v4;
}

