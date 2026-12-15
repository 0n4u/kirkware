// RVA 0x105070  size 94 B  kind function
// class -
// symbol std::_Associated_state_int_::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 00105070.c
// RVA 0x105070  EA 0x1E5DCD05070  size 94
// name std::_Associated_state_int_::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall std::_Associated_state_int_::vfunc0(_BYTE *lpMem, char a2)
{
  bool v2; // zf

  v2 = lpMem[193] == 0;
  *(_QWORD *)lpMem = &std::_Associated_state_int_::vtable;
  if ( !v2 && !*((_DWORD *)lpMem + 47) )
    sub_1E5DD0A0624(lpMem + 32);
  sub_1E5DD0A2538(lpMem + 16);
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

