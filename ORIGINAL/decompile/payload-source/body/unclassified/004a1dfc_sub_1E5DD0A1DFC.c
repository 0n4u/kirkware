// RVA 0x4a1dfc  size 83 B  kind function
// class -
// symbol sub_1E5DD0A1DFC  category unclassified
// body is Hex-Rays output, unmodified: 004a1dfc.c
// RVA 0x4A1DFC  EA 0x1E5DD0A1DFC  size 83
// name sub_1E5DD0A1DFC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DD0A1DFC(_QWORD *lpMem, char a2)
{
  lpMem[21] = &std::exception::vtable;
  sub_1E5DD0BD9B0(lpMem + 22);
  if ( (a2 & 1) != 0 )
    operator_delete(lpMem);
  return lpMem;
}

