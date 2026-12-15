// RVA 0x3e86a0  size 41 B  kind function
// class -
// symbol sub_1E5DCFE86A0  category unclassified
// body is Hex-Rays output, unmodified: 003e86a0.c
// RVA 0x3E86A0  EA 0x1E5DCFE86A0  size 41
// name sub_1E5DCFE86A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE86A0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int v4; // ecx

  result = sub_1E5DCFE9910(a1, a2, a3);
  v4 = result;
  if ( (_DWORD)result )
  {
    result = 27;
    if ( v4 == 2 )
      return 100;
  }
  return result;
}

