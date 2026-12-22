// RVA 0x66D10  EA 0x1E5DCC66D10  size 173
// name sub_1E5DCC66D10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC66D10(_QWORD *lpMem, char a2)
{
  void *v5; // rcx

  if ( (a2 & 2) != 0 )
  {
    sub_1E5DD09C2C4(lpMem, 32, *(lpMem - 1), LZMA::Bootil::AutoBuffer::~AutoBuffer);
    if ( (a2 & 1) != 0 )
      sub_1E5DD09C5A8(lpMem - 1);
    return (char *)(lpMem - 1);
  }
  else
  {
    *lpMem = &LZMA::Bootil::AutoBuffer::`vftable';
    v5 = (void *)lpMem[1];
    if ( v5 )
    {
      sub_1E5DD0C58E0(v5);
      lpMem[1] = 0;
    }
    *lpMem = &LZMA::Bootil::Buffer::`vftable';
    if ( (a2 & 1) != 0 )
      sub_1E5DD09C290(lpMem);
    return (char *)lpMem;
  }
}

