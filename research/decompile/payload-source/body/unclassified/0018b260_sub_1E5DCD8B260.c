// RVA 0x18b260  size 134 B  kind function
// class -
// symbol sub_1E5DCD8B260  category unclassified
// body is Hex-Rays output, unmodified: 0018b260.c
// RVA 0x18B260  EA 0x1E5DCD8B260  size 134
// name sub_1E5DCD8B260
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD8B260(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 == *(_QWORD *)(a1 + 16) )
    return sub_1E5DCD8B800(a1, *(_QWORD *)(a1 + 8), a2);
  sub_1E5DCC0F400(v4, a2);
  sub_1E5DCC793D0((unsigned __int64 *)(v4 + 32), (__int64 *)(a2 + 32));
  *(_BYTE *)(v4 + 56) = *(_BYTE *)(a2 + 56);
  *(_BYTE *)(v4 + 57) = *(_BYTE *)(a2 + 57);
  result = sub_1E5DCC0F400(v4 + 64, a2 + 64);
  *(_QWORD *)(a1 + 8) += 96LL;
  return result;
}

