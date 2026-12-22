// RVA 0x8C140  EA 0x1E5DCC8C140  size 87
// name sub_1E5DCC8C140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC8C140(__int64 a1)
{
  _QWORD *v2; // rax

  v2 = operator new(0x50u);
  v2[2] = 0;
  v2[3] = 0;
  *v2 = &std::_Node_class<char,std::regex_traits<char>>::`vftable';
  v2[4] = 0;
  v2[5] = 0;
  v2[6] = 0;
  v2[7] = 0;
  *((_WORD *)v2 + 32) = 0;
  v2[9] = 0;
  v2[1] = 7;
  return sub_1E5DCC8A290(a1, (__int64)v2);
}

