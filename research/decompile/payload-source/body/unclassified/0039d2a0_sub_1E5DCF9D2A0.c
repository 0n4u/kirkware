// RVA 0x39d2a0  size 23 B  kind function
// class -
// symbol sub_1E5DCF9D2A0  category unclassified
// body is Hex-Rays output, unmodified: 0039d2a0.c
// RVA 0x39D2A0  EA 0x1E5DCF9D2A0  size 23
// name sub_1E5DCF9D2A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9D2A0(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 736);
  if ( result )
    return (*(__int64 (**)(void))(result + 144))();
  return result;
}

