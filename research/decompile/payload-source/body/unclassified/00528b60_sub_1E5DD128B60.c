// RVA 0x528b60  size 111 B  kind function
// class -
// symbol sub_1E5DD128B60  category unclassified
// body is Hex-Rays output, unmodified: 00528b60.c
// RVA 0x528B60  EA 0x1E5DD128B60  size 111
// name sub_1E5DD128B60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DD128B60(int a1)
{
  if ( dword_1E5DD3E8C30 )
    return (dword_1E5DD3E8C34 & a1) != 0;
  _RAX = 1;
  dword_1E5DD3E8C30 = 1;
  __asm { cpuid }
  dword_1E5DD3E8C38 = _RAX;
  dword_1E5DD3E8C3C = _RBX;
  dword_1E5DD3E8C40 = _RCX;
  dword_1E5DD3E8C44 = _RDX;
  dword_1E5DD3E8C34 = _RCX;
  return ((unsigned int)_RCX & a1) != 0;
}

