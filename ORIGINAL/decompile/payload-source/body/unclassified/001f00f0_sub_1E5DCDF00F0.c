// RVA 0x1f00f0  size 24 B  kind function
// class -
// symbol sub_1E5DCDF00F0  category unclassified
// body is Hex-Rays output, unmodified: 001f00f0.c
// RVA 0x1F00F0  EA 0x1E5DCDF00F0  size 24
// name sub_1E5DCDF00F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCDF00F0()
{
  __int64 result; // rax

  result = qword_1E5DD3D5F60;
  if ( qword_1E5DD3D5F60 != (_QWORD)xmmword_1E5DD3D5F68 )
    *(_QWORD *)&xmmword_1E5DD3D5F68 = qword_1E5DD3D5F60;
  return result;
}

