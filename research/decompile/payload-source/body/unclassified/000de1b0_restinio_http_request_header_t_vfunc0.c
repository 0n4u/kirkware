// RVA 0xde1b0  size 75 B  kind function
// class -
// symbol restinio::http_request_header_t::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 000de1b0.c
// RVA 0xDE1B0  EA 0x1E5DCCDE1B0  size 75
// name restinio::http_request_header_t::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall restinio::http_request_header_t::vfunc0(char *lpMem, char a2)
{
  std::string::_Tidy_deallocate((__int64)(lpMem + 72));
  *(_QWORD *)lpMem = &restinio::http_header_fields_t::vtable;
  sub_1E5DCD08740(lpMem + 8);
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

