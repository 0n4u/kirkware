// RVA 0xdfe90  size 78 B  kind function
// class -
// symbol restinio::impl::connection_base_t::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 000dfe90.c
// RVA 0xDFE90  EA 0x1E5DCCDFE90  size 78
// name restinio::impl::connection_base_t::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall restinio::impl::connection_base_t::vfunc0(_QWORD *lpMem, char a2)
{
  volatile signed __int32 *v4; // rcx

  v4 = (volatile signed __int32 *)lpMem[2];
  if ( v4 && _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

