// RVA 0x27cd20  size 104 B  kind function
// class -
// symbol sub_1E5DCE7CD20  category unknown
// body is Hex-Rays output, unmodified: 0027cd20.c
// RVA 0x27CD20  EA 0x1E5DCE7CD20  size 104
// name sub_1E5DCE7CD20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE7CD20(__int64 a1, unsigned int a2)
{
  if ( dword_1E5DD76E4C0 == 2 )
  {
    sub_1E5DCE7DD50(&unk_1E5DD76E380, a1, a2);
    return sub_1E5DCE7E380(&unk_1E5DD76E380, a1, a2);
  }
  if ( dword_1E5DD76E4C0 )
    return sub_1E5DCE7E380(&unk_1E5DD76E380, a1, a2);
  return sub_1E5DCE7DD50(&unk_1E5DD76E380, a1, a2);
}

