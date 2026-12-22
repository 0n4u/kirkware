// RVA 0xd65d0  size 75 B  kind function
// class -
// symbol asio::multiple_exceptions::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 000d65d0.c
// RVA 0xD65D0  EA 0x1E5DCCD65D0  size 75
// name asio::multiple_exceptions::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall asio::multiple_exceptions::vfunc0(char *lpMem, char a2)
{
  sub_1E5DD0A2538(lpMem + 24);
  *(_QWORD *)lpMem = &std::exception::vtable;
  sub_1E5DD0BD9B0(lpMem + 8);
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

