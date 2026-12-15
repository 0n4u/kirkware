// RVA 0x498240  size 308 B  kind function
// class -
// symbol sub_1E5DD098240  category unclassified
// body is Hex-Rays output, unmodified: 00498240.c
// RVA 0x498240  EA 0x1E5DD098240  size 308
// name sub_1E5DD098240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD098240(__int64 a1, _QWORD *a2, __int64 a3)
{
  unsigned int *v3; // rdi
  __int64 v7; // rax
  void *v9; // rcx
  size_t v10; // r8
  void *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  void *v14; // rcx
  void *v15; // rcx
  unsigned int v16; // ecx
  size_t v17; // r8
  void *v18; // rcx
  __int64 v19; // rdx

  v3 = (unsigned int *)(a1 + 8);
  if ( !*(_QWORD *)a1 )
  {
    v7 = sub_1E5DD087470(*v3 + 8, (__int64)a2);
    *(_QWORD *)a1 = v7;
    if ( !v7 )
      return 1;
    *(_QWORD *)(v7 + *v3) = 0;
  }
  v9 = *(void **)(a1 + 64);
  v10 = 4LL * *(unsigned int *)(a1 + 108);
  *(_DWORD *)(a1 + 20) = *(_DWORD *)(a1 + 84);
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 40) = 0;
  if ( v9 )
  {
    memset(v9, 0, v10);
  }
  else
  {
    v11 = sub_1E5DD0874B0(v10, a2);
    v12 = 4LL * *(unsigned int *)(a1 + 112);
    *(_QWORD *)(a1 + 64) = v11;
    v13 = sub_1E5DD087470(v12, (__int64)a2);
    v14 = *(void **)(a1 + 64);
    *(_QWORD *)(a1 + 72) = v13;
    if ( !v14 || !v13 )
    {
      sub_1E5DD087A50(v14, (__int64)a2);
      v15 = *(void **)(a1 + 72);
      *(_QWORD *)(a1 + 64) = 0;
      sub_1E5DD087A50(v15, (__int64)a2);
      *(_QWORD *)(a1 + 72) = 0;
      return 1;
    }
    v3 = (unsigned int *)(a1 + 8);
  }
  *(_DWORD *)(a1 + 80) = 0;
  if ( *(_QWORD *)(a3 + 48) )
  {
    v16 = *(_DWORD *)(a3 + 56);
    if ( v16 )
    {
      if ( v16 >= *v3 )
        v16 = *v3;
      v17 = v16;
      v18 = *(void **)a1;
      *(_DWORD *)(a1 + 36) = v17;
      memmove(v18, (const void *)(*(_QWORD *)(a3 + 48) + *(unsigned int *)(a3 + 56) - v17), v17);
      v19 = *(unsigned int *)(a1 + 36);
      *(_DWORD *)(a1 + 104) = 1;
      (*(void (__fastcall **)(__int64, __int64))(a1 + 56))(a1, v19);
    }
  }
  *(_DWORD *)(a1 + 104) = 0;
  return 0;
}

