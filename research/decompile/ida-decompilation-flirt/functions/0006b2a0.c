// RVA 0x6B2A0  EA 0x1E5DCC6B2A0  size 99
// name ??_G?$basic_istream@DU?$char_traits@D@std@@@std@@UEAAPEAXI@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall std::istream::`scalar deleting destructor'(struct std::ios_base *a1, char a2)
{
  char *v3; // rdi
  __int64 v4; // r8

  v3 = (char *)a1 - 24;
  *(_QWORD *)((char *)a1 + *(int *)(*((_QWORD *)a1 - 3) + 4LL) - 24) = &std::istream::`vftable';
  v4 = *(int *)(*((_QWORD *)a1 - 3) + 4LL);
  *(_DWORD *)((char *)a1 + v4 - 28) = v4 - 24;
  *(_QWORD *)a1 = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(a1);
  if ( (a2 & 1) != 0 )
    j_j_j__free_base(v3);
  return v3;
}

