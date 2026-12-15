// RVA 0x498240  EA 0x1E5DD098240  size 308
// name sub_1E5DD098240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD098240(__int64 *a1, _QWORD *a2, __int64 a3)
{
  unsigned int *v3; // rdi
  __int64 v7; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  void *v14; // rcx
  void *v15; // rcx
  unsigned int v16; // ecx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rdx

  v3 = (unsigned int *)(a1 + 1);
  if ( !*a1 )
  {
    v7 = sub_1E5DD087470(*v3 + 8, (__int64)a2);
    *a1 = v7;
    if ( !v7 )
      return 1;
    *(_QWORD *)(v7 + *v3) = 0;
  }
  v9 = a1[8];
  v10 = 4LL * *((unsigned int *)a1 + 27);
  *((_DWORD *)a1 + 5) = *((_DWORD *)a1 + 21);
  a1[3] = 0;
  a1[4] = 0;
  *((_DWORD *)a1 + 10) = 0;
  if ( v9 )
  {
    sub_1E5DD16B110(v9, 0, v10);
  }
  else
  {
    v11 = sub_1E5DD0874B0(v10, a2);
    v12 = 4LL * *((unsigned int *)a1 + 28);
    a1[8] = v11;
    v13 = sub_1E5DD087470(v12, (__int64)a2);
    v14 = (void *)a1[8];
    a1[9] = v13;
    if ( !v14 || !v13 )
    {
      sub_1E5DD087A50(v14, (__int64)a2);
      v15 = (void *)a1[9];
      a1[8] = 0;
      sub_1E5DD087A50(v15, (__int64)a2);
      a1[9] = 0;
      return 1;
    }
    v3 = (unsigned int *)(a1 + 1);
  }
  *((_DWORD *)a1 + 20) = 0;
  if ( *(_QWORD *)(a3 + 48) )
  {
    v16 = *(_DWORD *)(a3 + 56);
    if ( v16 )
    {
      if ( v16 >= *v3 )
        v16 = *v3;
      v17 = v16;
      v18 = *a1;
      *((_DWORD *)a1 + 9) = v17;
      sub_1E5DD16B4D0(v18, *(_QWORD *)(a3 + 48) + *(unsigned int *)(a3 + 56) - v17, v17);
      v19 = *((unsigned int *)a1 + 9);
      *((_DWORD *)a1 + 26) = 1;
      ((void (__fastcall *)(__int64 *, __int64))a1[7])(a1, v19);
    }
  }
  *((_DWORD *)a1 + 26) = 0;
  return 0;
}

