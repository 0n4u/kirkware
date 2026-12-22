// RVA 0x3c61e0  size 73 B  kind function
// class -
// symbol sub_1E5DCFC61E0  category unclassified
// body is Hex-Rays output, unmodified: 003c61e0.c
// RVA 0x3C61E0  EA 0x1E5DCFC61E0  size 73
// name sub_1E5DCFC61E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC61E0(__int64 a1, __int64 *a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, _QWORD))(a1 + 672))(a1, 1651008868, a2, 0);
  if ( !(_DWORD)result )
    return sub_1E5DCF7A4A0(a2, byte_1E5DD1AD2A0, a1 + 256);
  return result;
}

