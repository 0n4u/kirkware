// RVA 0x52f00  size 108 B  kind function
// class -
// symbol sub_1E5DCC52F00  category unclassified
// body is Hex-Rays output, unmodified: 00052f00.c
// RVA 0x52F00  EA 0x1E5DCC52F00  size 108
// name sub_1E5DCC52F00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC52F00(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  qword_1E5DD3EA278(a1, a2, 6);
  result = qword_1E5DD3EA3D0(a1, a2);
  if ( !(_DWORD)result )
    return qword_1E5DD3EA218(a1, "provided function is not a cfunction");
  return result;
}

