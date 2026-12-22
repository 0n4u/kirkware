// RVA 0x26d1a0  size 348 B  kind function
// class -
// symbol sub_1E5DCE6D1A0  category unclassified
// body is Hex-Rays output, unmodified: 0026d1a0.c
// RVA 0x26D1A0  EA 0x1E5DCE6D1A0  size 348
// name sub_1E5DCE6D1A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCE6D1A0(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // r9
  __int64 v4; // rdx
  _DWORD *v6; // r15
  int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // rdx
  bool v10; // zf

  v1 = *(_QWORD *)(a1 + 192);
  if ( *(_QWORD *)(a1 + 184) != v1 )
  {
    v3 = *(_QWORD *)(a1 + 16);
    v4 = *(_QWORD *)(a1 + 192);
    *(_QWORD *)(a1 + 88) = *(_QWORD *)(v1 - 104);
    sub_1E5DCE6FED0(a1, *(_DWORD *)(v4 - 112), *(_QWORD *)(v1 - 104), v3, v1 - 96);
    sub_1E5DCE6F8F0(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 192) - 96LL);
    sub_1E5DCE65D20(*(_QWORD *)(a1 + 192) - 96LL);
    *(_QWORD *)(a1 + 192) -= 112LL;
    return 1;
  }
  if ( (*(_DWORD *)(a1 + 96) & 0x800) != 0 )
  {
    if ( *(_QWORD *)(a1 + 40) == *(_QWORD *)sub_1E5DCE6A8F0(*(_QWORD *)(a1 + 16), 0) )
      return 0;
    v6 = (_DWORD *)(a1 + 96);
  }
  else
  {
    v6 = (_DWORD *)(a1 + 96);
  }
  v7 = *(_DWORD *)(a1 + 96);
  if ( (v7 & 0x8000) != 0 && *(_QWORD *)(a1 + 40) != *(_QWORD *)(a1 + 32)
    || (v7 & 0x4000) != 0 && *(_QWORD *)(a1 + 40) == *(_QWORD *)(a1 + 56) )
  {
    return 0;
  }
  v8 = *(_QWORD *)(a1 + 16);
  v9 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(*(_QWORD *)v8 + 56LL) = v9;
  *(_BYTE *)(*(_QWORD *)v8 + 64LL) = 1;
  **(_QWORD **)v8 = v9;
  *(_BYTE *)(*(_QWORD *)v8 + 16LL) = **(_QWORD **)v8 != *(_QWORD *)(*(_QWORD *)v8 + 8LL);
  *(_QWORD *)(v8 + 32) = v9;
  *(_QWORD *)(v8 + 40) = v9;
  *(_BYTE *)(v8 + 48) = 0;
  *(_BYTE *)(v8 + 76) = 0;
  v10 = (*v6 & 0x20000) == 0;
  *(_QWORD *)(a1 + 88) = 0;
  *(_BYTE *)(a1 + 122) = 1;
  if ( v10 )
    return 1;
  sub_1E5DCE6AAF0(*(__int64 **)a1, *(_QWORD **)(a1 + 16));
  return (*v6 & 0x400) != 0;
}

