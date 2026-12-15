// RVA 0x8c140  size 87 B  kind function
// class -
// symbol sub_1E5DCC8C140  category unknown
// body is Hex-Rays output, unmodified: 0008c140.c
// RVA 0x8C140  EA 0x1E5DCC8C140  size 87
// name sub_1E5DCC8C140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC8C140(__int64 a1)
{
  __int64 v2; // rax

  v2 = sub_1E5DD09BEE4(80);
  *(_QWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 24) = 0;
  *(_QWORD *)v2 = &std::_Node_class_char_class_std::regex_traits_char__::vtable;
  *(_QWORD *)(v2 + 32) = 0;
  *(_QWORD *)(v2 + 40) = 0;
  *(_QWORD *)(v2 + 48) = 0;
  *(_QWORD *)(v2 + 56) = 0;
  *(_WORD *)(v2 + 64) = 0;
  *(_QWORD *)(v2 + 72) = 0;
  *(_QWORD *)(v2 + 8) = 7;
  return sub_1E5DCC8A290(a1, v2);
}

