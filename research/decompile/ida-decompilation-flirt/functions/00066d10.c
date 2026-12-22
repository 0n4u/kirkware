// RVA 0x66D10  EA 0x1E5DCC66D10  size 173
// name sub_1E5DCC66D10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC66D10(char *lpMem, char a2)
{
  void *v5; // rcx

  if ( (a2 & 2) != 0 )
  {
    `eh vector destructor iterator'(
      lpMem,
      0x20u,
      *((_QWORD *)lpMem - 1),
      (void (*)(void *))LZMA::Bootil::AutoBuffer::~AutoBuffer);
    if ( (a2 & 1) != 0 )
      j_j_j_j__free_base(lpMem - 8);
    return lpMem - 8;
  }
  else
  {
    *(_QWORD *)lpMem = &LZMA::Bootil::AutoBuffer::`vftable';
    v5 = *((void **)lpMem + 1);
    if ( v5 )
    {
      j__free_base(v5);
      *((_QWORD *)lpMem + 1) = 0;
    }
    *(_QWORD *)lpMem = &LZMA::Bootil::Buffer::`vftable';
    if ( (a2 & 1) != 0 )
      j_j_j__free_base(lpMem);
    return lpMem;
  }
}

