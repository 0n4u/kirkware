// RVA 0x3dfca0  size 67 B  kind function
// class -
// symbol sub_1E5DCFDFCA0  category unclassified
// body is Hex-Rays output, unmodified: 003dfca0.c
// RVA 0x3DFCA0  EA 0x1E5DCFDFCA0  size 67
// name sub_1E5DCFDFCA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDFCA0(__int64 a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx

  v3 = sub_1E5DCFE12F0(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 32LL));
  v4 = v3 != 0 ? 0x41 : 0;
  if ( v3 )
    sub_1E5DCFE90A0(a1, "Cannot rewind mime/post data");
  return v4;
}

