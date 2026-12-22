// RVA 0xE1EF0  EA 0x1E5DCCE1EF0  size 85
// name sub_1E5DCCE1EF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCE1EF0(_QWORD *lpMem, char a2)
{
  void *v4; // rcx

  sub_1E5DCD08380(lpMem + 26);
  v4 = (void *)lpMem[25];
  if ( v4 )
    j_j_j__free_base(v4);
  sub_1E5DCCE1F50(lpMem);
  if ( (a2 & 1) != 0 )
    j_j_j__free_base(lpMem);
  return lpMem;
}

