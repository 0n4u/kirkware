// RVA 0x103c00  size 66 B  kind function
// class -
// symbol sub_1E5DCD03C00  category unclassified
// body is Hex-Rays output, unmodified: 00103c00.c
// RVA 0x103C00  EA 0x1E5DCD03C00  size 66
// name sub_1E5DCD03C00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD03C00(_QWORD **a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    v1[3] = &restinio::http_header_fields_t::vtable;
    sub_1E5DCD08740(v1 + 4);
    sub_1E5DCD03C50(v1);
    return operator_delete(v1);
  }
  return result;
}

