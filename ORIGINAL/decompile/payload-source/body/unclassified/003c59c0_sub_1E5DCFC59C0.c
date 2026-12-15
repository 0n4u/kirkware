// RVA 0x3c59c0  size 153 B  kind function
// class -
// symbol sub_1E5DCFC59C0  category unclassified
// body is Hex-Rays output, unmodified: 003c59c0.c
// RVA 0x3C59C0  EA 0x1E5DCFC59C0  size 153
// name sub_1E5DCFC59C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC59C0(__int64 a1, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  bool v5; // cc

  v2 = a1 + 368;
  result = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, _QWORD))(a1 + 672))(a1, 1835104368, a2, 0);
  if ( !(_DWORD)result )
  {
    result = sub_1E5DCF7A4A0(a2, byte_1E5DD1AD2F8, v2);
    if ( !(_DWORD)result )
    {
      v5 = *(_DWORD *)v2 < 0x10000;
      *(_QWORD *)(v2 + 6) = 0;
      *(_QWORD *)(v2 + 14) = 0;
      *(_QWORD *)(v2 + 22) = 0;
      *(_WORD *)(v2 + 30) = 0;
      if ( !v5 )
      {
        result = sub_1E5DCF7A4A0(a2, byte_1E5DD1AD308, v2);
        if ( !(_DWORD)result )
        {
          if ( *(_WORD *)(v2 + 20) < 0x40u )
            *(_WORD *)(v2 + 20) = 64;
          if ( *(_WORD *)(v2 + 16) > 0xFFFBu )
            *(_WORD *)(v2 + 16) = -5;
        }
      }
    }
  }
  return result;
}

