// RVA 0x3e7890  size 40 B  kind function
// class -
// symbol sub_1E5DCFE7890  category unclassified
// body is Hex-Rays output, unmodified: 003e7890.c
// RVA 0x3E7890  EA 0x1E5DCFE7890  size 40
// name sub_1E5DCFE7890
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE7890(__int64 a1, int a2)
{
  __int64 v2; // rcx
  __int64 result; // rax
  bool v4; // zf
  __int64 v5; // r8

  v2 = *(_QWORD *)(a1 + 344);
  for ( result = 0; v2; result = v5 )
  {
    v4 = *(_DWORD *)(v2 + 24) == a2;
    v5 = result + 1;
    v2 = *(_QWORD *)(v2 + 8);
    if ( !v4 )
      v5 = result;
  }
  return result;
}

