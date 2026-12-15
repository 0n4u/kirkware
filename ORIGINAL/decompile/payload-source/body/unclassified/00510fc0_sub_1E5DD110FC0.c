// RVA 0x510fc0  size 61 B  kind function
// class -
// symbol sub_1E5DD110FC0  category unclassified
// body is Hex-Rays output, unmodified: 00510fc0.c
// RVA 0x510FC0  EA 0x1E5DD110FC0  size 61
// name sub_1E5DD110FC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD110FC0(__int64 a1)
{
  __int64 result; // rax

  result = sub_1E5DD10A240(a1, 1);
  if ( !(_DWORD)result )
  {
    result = sub_1E5DD10A240(a1 + 16, 1);
    if ( !(_DWORD)result )
      return sub_1E5DD10A240(a1 + 32, 0);
  }
  return result;
}

