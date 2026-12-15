// RVA 0x35f760  size 215 B  kind function
// class -
// symbol sub_1E5DCF5F760  category unclassified
// body is Hex-Rays output, unmodified: 0035f760.c
// RVA 0x35F760  EA 0x1E5DCF5F760  size 215
// name sub_1E5DCF5F760
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF5F760(__int64 a1)
{
  _BYTE *v2; // rax
  __int64 result; // rax

  sub_1E5DCF5F840();
  sub_1E5DCF5F170(a1);
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 272) + 216LL) )
  {
    sub_1E5DCFE2A90(**(_QWORD **)(a1 + 72), 20011, sub_1E5DCF636F0);
    sub_1E5DCFE2A90(**(_QWORD **)(a1 + 72), 10001, a1 + 288);
  }
  *(_QWORD *)(a1 + 336) = 0;
  v2 = (_BYTE *)(a1 + 320);
  if ( *(_QWORD *)(a1 + 344) > 0xFu )
    v2 = *(_BYTE **)(a1 + 320);
  *v2 = 0;
  result = *(_QWORD *)(a1 + 272);
  if ( !*(_QWORD *)(result + 144) )
  {
    sub_1E5DCFE2A90(**(_QWORD **)(a1 + 72), 20079, sub_1E5DCF636F0);
    return sub_1E5DCFE2A90(**(_QWORD **)(a1 + 72), 10029, a1 + 320);
  }
  return result;
}

