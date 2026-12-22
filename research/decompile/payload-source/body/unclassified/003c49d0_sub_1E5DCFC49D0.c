// RVA 0x3c49d0  size 53 B  kind function
// class -
// symbol sub_1E5DCFC49D0  category unclassified
// body is Hex-Rays output, unmodified: 003c49d0.c
// RVA 0x3C49D0  EA 0x1E5DCFC49D0  size 53
// name sub_1E5DCFC49D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC49D0(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 44) = 0;
  if ( v2 )
  {
    v3 = *(_QWORD *)(a1 + 48);
    if ( v3 )
    {
      result = sub_1E5DCF7CD10(v2, v3);
      *(_QWORD *)(a1 + 48) = 0;
    }
  }
  return result;
}

