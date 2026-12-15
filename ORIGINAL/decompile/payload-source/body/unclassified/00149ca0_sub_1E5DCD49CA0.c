// RVA 0x149ca0  size 57 B  kind function
// class -
// symbol sub_1E5DCD49CA0  category unclassified
// body is Hex-Rays output, unmodified: 00149ca0.c
// RVA 0x149CA0  EA 0x1E5DCD49CA0  size 57
// name sub_1E5DCD49CA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD49CA0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 8) == *(_QWORD *)(a1 + 16) )
    return sub_1E5DCD4AA40(a1, *(_QWORD *)(a1 + 8), a2);
  result = sub_1E5DCD3D260(*(_QWORD *)(a1 + 8), a2);
  *(_QWORD *)(a1 + 8) += 152LL;
  return result;
}

