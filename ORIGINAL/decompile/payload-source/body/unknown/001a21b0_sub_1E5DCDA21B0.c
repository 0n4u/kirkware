// RVA 0x1a21b0  size 68 B  kind function
// class -
// symbol sub_1E5DCDA21B0  category unknown
// body is Hex-Rays output, unmodified: 001a21b0.c
// RVA 0x1A21B0  EA 0x1E5DCDA21B0  size 68
// name sub_1E5DCDA21B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCDA21B0()
{
  __int64 result; // rax

  result = xmmword_1E5DD769BB0;
  if ( (_QWORD)xmmword_1E5DD769BB0 != *((_QWORD *)&xmmword_1E5DD769BB0 + 1) )
    *((_QWORD *)&xmmword_1E5DD769BB0 + 1) = xmmword_1E5DD769BB0;
  dword_1E5DD769C50 = 0;
  dword_1E5DD769C94 = 1109393408;
  byte_1E5DD769C88 = 0;
  dword_1E5DD769C8C = 0;
  byte_1E5DD769C90 = 0;
  return result;
}

