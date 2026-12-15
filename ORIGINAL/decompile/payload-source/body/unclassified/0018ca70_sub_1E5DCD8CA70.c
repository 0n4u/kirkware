// RVA 0x18ca70  size 224 B  kind function
// class -
// symbol sub_1E5DCD8CA70  category unclassified
// body is Hex-Rays output, unmodified: 0018ca70.c
// RVA 0x18CA70  EA 0x1E5DCD8CA70  size 224
// name sub_1E5DCD8CA70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCD8CA70(__int64 a1, const void **a2)
{
  _QWORD *v4; // rdx
  __int64 v5; // rax
  const void *v6; // rcx
  size_t v7; // r8
  _QWORD *v8; // rdx
  _QWORD *v9; // rcx
  __int64 v10; // rax
  size_t v11; // r8
  _QWORD *v12; // rdx
  _QWORD *v13; // rcx
  __int64 v14; // rax
  size_t v15; // r8

  v4 = *(_QWORD **)a1;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
  if ( *(_QWORD *)(*(_QWORD *)a1 + 24LL) > 0xFu )
    v4 = (_QWORD *)*v4;
  v6 = a2;
  v7 = (size_t)a2[2];
  if ( (unsigned __int64)a2[3] > 0xF )
    v6 = *a2;
  if ( v7 != v5 || v7 && memcmp(v6, v4, v7) )
    return 0;
  v8 = *(_QWORD **)(a1 + 8);
  v9 = a2 + 4;
  v10 = v8[2];
  if ( v8[3] > 0xFu )
    v8 = (_QWORD *)*v8;
  v11 = (size_t)a2[6];
  if ( (unsigned __int64)a2[7] > 0xF )
    v9 = (_QWORD *)*v9;
  if ( v11 != v10 || v11 && memcmp(v9, v8, v11) )
    return 0;
  v12 = *(_QWORD **)(a1 + 16);
  v13 = a2 + 8;
  v14 = v12[2];
  if ( v12[3] > 0xFu )
    v12 = (_QWORD *)*v12;
  v15 = (size_t)a2[10];
  if ( (unsigned __int64)a2[11] > 0xF )
    v13 = (_QWORD *)*v13;
  return v15 == v14 && (!v15 || !memcmp(v13, v12, v15)) && *((_DWORD *)a2 + 66) == *(_DWORD *)(a1 + 24);
}

