// RVA 0x58938a  size 28 B  kind function
// class -
// symbol sub_1E5DD18938A  category unclassified
// body is Hex-Rays output, unmodified: 0058938a.c
// RVA 0x58938A  EA 0x1E5DD18938A  size 28
// name sub_1E5DD18938A
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD18938A()
{
  __int64 result; // rax

  result = sub_1E5DD0BE3E4();
  *(_DWORD *)(result + 120) = -2;
  return result;
}

