// RVA 0x4a1da8  size 83 B  kind function
// class -
// symbol sub_1E5DD0A1DA8  category unclassified
// body is Hex-Rays output, unmodified: 004a1da8.c
// RVA 0x4A1DA8  EA 0x1E5DD0A1DA8  size 83
// name sub_1E5DD0A1DA8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DD0A1DA8(_QWORD *lpMem, char a2)
{
  lpMem[21] = &std::exception::vtable;
  sub_1E5DD0BD9B0(lpMem + 22);
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

