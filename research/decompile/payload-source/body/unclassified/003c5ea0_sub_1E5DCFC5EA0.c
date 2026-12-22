// RVA 0x3c5ea0  size 130 B  kind function
// class -
// symbol sub_1E5DCFC5EA0  category unclassified
// body is Hex-Rays output, unmodified: 003c5ea0.c
// RVA 0x3C5EA0  EA 0x1E5DCFC5EA0  size 130
// name sub_1E5DCFC5EA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC5EA0(__int64 a1, __int64 *a2)
{
  int *v2; // rbx
  __int64 result; // rax
  int v5; // ecx

  v2 = (int *)(a1 + 624);
  result = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, _QWORD))(a1 + 672))(a1, 1886352244, a2, 0);
  if ( !(_DWORD)result )
  {
    result = sub_1E5DCF7A4A0(a2, byte_1E5DD1AD480, (__int64)v2);
    if ( !(_DWORD)result )
    {
      v5 = *v2;
      if ( *v2 == 196608 || v5 == 151552 || v5 == 0x20000 )
      {
        return 0;
      }
      else if ( v5 != 0x10000 )
      {
        return 154;
      }
    }
  }
  return result;
}

