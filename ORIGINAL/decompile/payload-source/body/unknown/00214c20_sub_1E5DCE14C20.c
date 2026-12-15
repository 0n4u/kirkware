// RVA 0x214c20  size 44 B  kind function
// class -
// symbol sub_1E5DCE14C20  category unknown
// body is Hex-Rays output, unmodified: 00214c20.c
// RVA 0x214C20  EA 0x1E5DCE14C20  size 44
// name sub_1E5DCE14C20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE14C20(__int64 a1, int a2)
{
  char result; // al

  result = sub_1E5DCE137C0(a1, a1 + 84, a2);
  *(_BYTE *)(a1 + 3716) = 1;
  *(_DWORD *)(a1 + 3712) = -1097229926;
  return result;
}

