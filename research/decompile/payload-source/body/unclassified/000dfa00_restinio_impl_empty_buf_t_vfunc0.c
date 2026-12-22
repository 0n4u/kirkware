// RVA 0xdfa00  size 43 B  kind function
// class -
// symbol restinio::impl::empty_buf_t::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 000dfa00.c
// RVA 0xDFA00  EA 0x1E5DCCDFA00  size 43
// name restinio::impl::empty_buf_t::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall restinio::impl::empty_buf_t::vfunc0(_QWORD *a1, char a2)
{
  *a1 = &restinio::impl::writable_base_t::vtable;
  if ( (a2 & 1) != 0 )
    operator_delete(a1);
  return a1;
}

