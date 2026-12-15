// RVA 0x245040  EA 0x1E5DCE45040  size 153
// name sub_1E5DCE45040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCE45040(__int64 a1, unsigned __int64 a2)
{
  __int64 v3; // rcx
  unsigned __int64 v4; // rax
  size_t v5; // rsi
  size_t v6; // rbp
  char *v7; // rax
  const void *v8; // rdx
  char *v9; // rdi

  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 )
    v4 = *(_QWORD *)a1 - v3;
  else
    v4 = 1024;
  for ( ; v4 < a2; v4 *= 2LL )
    ;
  v5 = *(_QWORD *)(a1 + 16) - v3;
  v6 = (v4 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  v7 = (char *)operator new(v6);
  v8 = *(const void **)(a1 + 8);
  v9 = v7;
  if ( v8 )
    memcpy(v7, v8, v5);
  j_j__free_base(*(LPVOID *)(a1 + 8));
  *(_QWORD *)(a1 + 8) = v9;
  *(_QWORD *)(a1 + 16) = &v9[v5];
  *(_QWORD *)a1 = &v9[v6];
  return &v9[v6];
}

