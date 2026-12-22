// RVA 0x3f9ab0  size 53 B  kind function
// class -
// symbol sub_1E5DCFF9AB0  category unclassified
// body is Hex-Rays output, unmodified: 003f9ab0.c
// RVA 0x3F9AB0  EA 0x1E5DCFF9AB0  size 53
// name sub_1E5DCFF9AB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF9AB0(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 24) )
  {
    result = sub_1E5DCFFDD10(a1 + 64);
    *(_QWORD *)(a1 + 24) = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 24) = 0;
  }
  return result;
}

