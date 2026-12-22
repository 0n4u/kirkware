// RVA 0x3c5de0  size 183 B  kind function
// class -
// symbol sub_1E5DCFC5DE0  category unclassified
// body is Hex-Rays output, unmodified: 003c5de0.c
// RVA 0x3C5DE0  EA 0x1E5DCFC5DE0  size 183
// name sub_1E5DCFC5DE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC5DE0(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 v5; // rbx
  bool v6; // cf

  result = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, _QWORD))(a1 + 672))(a1, 1330851634, a2, 0);
  if ( !(_DWORD)result )
  {
    v5 = a1 + 520;
    result = sub_1E5DCF7A4A0(a2, byte_1E5DD1AD390, v5);
    if ( !(_DWORD)result )
    {
      *(_WORD *)(v5 + 100) = -1;
      v6 = *(_WORD *)v5 == 0;
      *(_QWORD *)(v5 + 80) = 0;
      *(_QWORD *)(v5 + 88) = 0;
      *(_DWORD *)(v5 + 96) = 0;
      if ( !v6 )
      {
        result = sub_1E5DCF7A4A0(a2, byte_1E5DD1AD440, v5);
        if ( !(_DWORD)result && *(_WORD *)v5 >= 2u )
        {
          result = sub_1E5DCF7A4A0(a2, byte_1E5DD1AD450, v5);
          if ( !(_DWORD)result && *(_WORD *)v5 >= 5u )
            return sub_1E5DCF7A4A0(a2, byte_1E5DD1AD470, v5);
        }
      }
    }
  }
  return result;
}

