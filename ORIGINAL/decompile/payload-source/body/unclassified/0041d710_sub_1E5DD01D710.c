// RVA 0x41d710  size 81 B  kind function
// class -
// symbol sub_1E5DD01D710  category unclassified
// body is Hex-Rays output, unmodified: 0041d710.c
// RVA 0x41D710  EA 0x1E5DD01D710  size 81
// name sub_1E5DD01D710
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01D710(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 result; // rax

  v2 = a2 + 1688;
  *(_WORD *)(v2 + 208) = 0;
  *(_WORD *)(v2 + 212) = 0;
  *(_BYTE *)(v2 + 235) = 0;
  result = sub_1E5DD03E590(a1, v2, "%s", "CAPA");
  if ( !(_DWORD)result )
    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 1848LL) = 2;
  return result;
}

