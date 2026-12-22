// RVA 0x361220  size 177 B  kind function
// class -
// symbol sub_1E5DCF61220  category unclassified
// body is Hex-Rays output, unmodified: 00361220.c
// RVA 0x361220  EA 0x1E5DCF61220  size 177
// name sub_1E5DCF61220
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF61220(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 == *(_QWORD *)(a1 + 16) )
    return sub_1E5DCF612E0(a1, *(_QWORD *)(a1 + 8), a2);
  sub_1E5DCC0F400(v4, a2);
  sub_1E5DCC0F400(v4 + 32, a2 + 32);
  sub_1E5DCC0F400(v4 + 64, a2 + 64);
  *(_BYTE *)(v4 + 96) = *(_BYTE *)(a2 + 96);
  sub_1E5DCC0F400(v4 + 104, a2 + 104);
  *(_BYTE *)(v4 + 136) = *(_BYTE *)(a2 + 136);
  *(_QWORD *)(v4 + 144) = *(_QWORD *)(a2 + 144);
  result = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 152;
  return result;
}

