// RVA 0x66C00  EA 0x1E5DCC66C00  size 137
// name sub_1E5DCC66C00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC66C00(_QWORD *a1, char a2)
{
  int v3; // esi

  v3 = a2 & 1;
  if ( (a2 & 2) != 0 )
  {
    `eh vector destructor iterator'(a1, 0x20u, *(a1 - 1), (void (*)(void *))LZMA::Bootil::Buffer::~Buffer);
    if ( v3 )
      j_j_j_j__free_base(a1 - 1);
    return a1 - 1;
  }
  else
  {
    *a1 = &LZMA::Bootil::Buffer::`vftable';
    if ( (a2 & 1) != 0 )
      j_j_j__free_base(a1);
    return a1;
  }
}

