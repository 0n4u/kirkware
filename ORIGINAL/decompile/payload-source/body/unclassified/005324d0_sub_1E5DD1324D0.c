// RVA 0x5324d0  size 25 B  kind function
// class -
// symbol sub_1E5DD1324D0  category unclassified
// body is Hex-Rays output, unmodified: 005324d0.c
// RVA 0x5324D0  EA 0x1E5DD1324D0  size 25
// name sub_1E5DD1324D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1324D0(const __m128i *a1, unsigned __int64 a2, __int64 a3, _BYTE *a4)
{
  __int64 result; // rax

  result = sub_1E5DD131480(a1, a2, a3, a4);
  if ( (_DWORD)result == -81 )
    return 4294942464LL;
  return result;
}

