// RVA 0x3ab170  size 62 B  kind function
// class -
// symbol sub_1E5DCFAB170  category unclassified
// body is Hex-Rays output, unmodified: 003ab170.c
// RVA 0x3AB170  EA 0x1E5DCFAB170  size 62
// name sub_1E5DCFAB170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAB170(__int64 a1)
{
  __int64 v2; // rbx
  __int64 result; // rax

  if ( a1 )
  {
    v2 = *(_QWORD *)(a1 + 152);
    sub_1E5DCFAC0D0();
    sub_1E5DCF7CD10(v2, *(_QWORD *)(a1 + 48));
    *(_QWORD *)(a1 + 48) = 0;
    *(_DWORD *)(a1 + 40) = 0;
    return 0;
  }
  return result;
}

