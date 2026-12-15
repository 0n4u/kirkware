// RVA 0x45e570  size 35 B  kind function
// class -
// symbol sub_1E5DD05E570  category unclassified
// body is Hex-Rays output, unmodified: 0045e570.c
// RVA 0x45E570  EA 0x1E5DD05E570  size 35
// name sub_1E5DD05E570
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05E570(_DWORD *a1, unsigned int a2)
{
  __int64 result; // rax

  _RAX = a2;
  __asm { cpuid }
  *a1 = result;
  a1[1] = _RBX;
  a1[2] = _RCX;
  a1[3] = _RDX;
  return result;
}

