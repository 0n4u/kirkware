// RVA 0x49D4EC  EA 0x1E5DD09D4EC  size 66
// name sub_1E5DD09D4EC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DD09D4EC(char *lpMem, char a2)
{
  *(_QWORD *)lpMem = &std::exception::`vftable';
  sub_1E5DD0BD9B0(lpMem + 8);
  if ( (a2 & 1) != 0 )
    sub_1E5DD09C290(lpMem);
  return lpMem;
}

