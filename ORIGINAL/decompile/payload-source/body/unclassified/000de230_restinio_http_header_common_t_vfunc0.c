// RVA 0xde230  size 66 B  kind function
// class -
// symbol restinio::http_header_common_t::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 000de230.c
// RVA 0xDE230  EA 0x1E5DCCDE230  size 66
// name restinio::http_header_common_t::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall restinio::http_header_common_t::vfunc0(char *lpMem, char a2)
{
  *(_QWORD *)lpMem = &restinio::http_header_fields_t::vtable;
  sub_1E5DCD08740(lpMem + 8);
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

