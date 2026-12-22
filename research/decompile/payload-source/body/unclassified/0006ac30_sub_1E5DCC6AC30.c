// RVA 0x6ac30  size 95 B  kind function
// class -
// symbol sub_1E5DCC6AC30  category unclassified
// body is Hex-Rays output, unmodified: 0006ac30.c
// RVA 0x6AC30  EA 0x1E5DCC6AC30  size 95
// name sub_1E5DCC6AC30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC6AC30(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 result; // rax

  v3 = xmmword_1E5DD76B370;
  if ( (_QWORD)xmmword_1E5DD76B370 == *((_QWORD *)&xmmword_1E5DD76B370 + 1) )
    return sub_1E5DCC6B510(a1, xmmword_1E5DD76B370, a2);
  *(_OWORD *)xmmword_1E5DD76B370 = 0;
  *(_QWORD *)(v3 + 16) = 0;
  *(_QWORD *)(v3 + 24) = 0;
  *(_OWORD *)v3 = *(_OWORD *)a2;
  *(_OWORD *)(v3 + 16) = *(_OWORD *)(a2 + 16);
  *(_BYTE *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 15;
  *(_DWORD *)(v3 + 32) = *(_DWORD *)(a2 + 32);
  result = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(v3 + 40) = result;
  *(_QWORD *)&xmmword_1E5DD76B370 = xmmword_1E5DD76B370 + 48;
  return result;
}

