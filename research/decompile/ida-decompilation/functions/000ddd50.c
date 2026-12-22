// RVA 0xDDD50  EA 0x1E5DCCDDD50  size 66
// name sub_1E5DCCDDD50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCCDDD50(char *lpMem, char a2)
{
  *(_QWORD *)lpMem = &restinio::http_header_fields_t::`vftable';
  sub_1E5DCD08740(lpMem + 8);
  if ( (a2 & 1) != 0 )
    sub_1E5DD09C290(lpMem);
  return lpMem;
}

