// RVA 0x4805c0  size 37 B  kind function
// class -
// symbol llhttp_set_lenient_data_after_close  category unclassified
// body is Hex-Rays output, unmodified: 004805c0.c
// RVA 0x4805C0  EA 0x1E5DD0805C0  size 37
// name llhttp_set_lenient_data_after_close
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int16 __fastcall llhttp_set_lenient_data_after_close(__int64 a1, int a2)
{
  __int16 v2; // ax
  __int16 v3; // r8
  __int16 result; // ax

  v2 = *(_WORD *)(a1 + 78);
  v3 = v2 | 0x20;
  result = v2 & 0xFFDF;
  if ( !a2 )
    v3 = result;
  *(_WORD *)(a1 + 78) = v3;
  return result;
}

