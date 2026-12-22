// RVA 0x374050  size 51 B  kind function
// class -
// symbol sub_1E5DCF74050  category unclassified
// body is Hex-Rays output, unmodified: 00374050.c
// RVA 0x374050  EA 0x1E5DCF74050  size 51
// name sub_1E5DCF74050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCF74050(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 result; // rax

  if ( a2 > *(_QWORD *)(a1 + 16) )
    (*(void (**)(void))(a1 + 24))();
  result = *(_QWORD *)(a1 + 16);
  if ( a2 <= result )
    result = a2;
  *(_QWORD *)(a1 + 8) = result;
  return result;
}

