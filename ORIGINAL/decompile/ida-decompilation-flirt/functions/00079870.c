// RVA 0x79870  EA 0x1E5DCC79870  size 175
// name sub_1E5DCC79870
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC79870(struct std::ios_base *a1, char a2)
{
  char *v4; // rdi
  __int64 v5; // r8
  __int64 v6; // rcx

  v4 = (char *)a1 - 32;
  *(_QWORD *)((char *)a1 + *(int *)(*((_QWORD *)a1 - 4) + 4LL) - 32) = &std::iostream::`vftable';
  v5 = *(int *)(*((_QWORD *)a1 - 4) + 4LL);
  *(_DWORD *)((char *)a1 + v5 - 36) = v5 - 32;
  *(_QWORD *)((char *)a1 + *(int *)(*((_QWORD *)a1 - 2) + 4LL) - 16) = &std::ostream::`vftable';
  v6 = *(int *)(*((_QWORD *)a1 - 2) + 4LL);
  *(_DWORD *)((char *)a1 + v6 - 20) = v6 - 16;
  *(_QWORD *)((char *)a1 + *(int *)(*(_QWORD *)v4 + 4LL) - 32) = &std::istream::`vftable';
  *(_DWORD *)((char *)a1 + *(int *)(*(_QWORD *)v4 + 4LL) - 36) = *(_DWORD *)(*(_QWORD *)v4 + 4LL) - 24;
  *(_QWORD *)a1 = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(a1);
  if ( (a2 & 1) != 0 )
    j_j_j__free_base(v4);
  return v4;
}

