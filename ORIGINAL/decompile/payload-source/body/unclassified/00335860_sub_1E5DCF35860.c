// RVA 0x335860  size 138 B  kind function
// class -
// symbol sub_1E5DCF35860  category unclassified
// body is Hex-Rays output, unmodified: 00335860.c
// RVA 0x335860  EA 0x1E5DCF35860  size 138
// name sub_1E5DCF35860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF35860(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  char v5; // di

  if ( !a1 )
    return qword_1E5DD40A9E8(0, a2, a3);
  v5 = *(_BYTE *)(a1 + 5740);
  if ( !v5 )
    return qword_1E5DD40A9E8(a1, a2, a3);
  if ( byte_1E5DD3EA665 )
    *(_BYTE *)(a1 + 5740) = 0;
  result = qword_1E5DD40A9E8(a1, a2, a3);
  *(_BYTE *)(a1 + 5740) = v5;
  byte_1E5DD3EA665 = 0;
  return result;
}

