// RVA 0xE9B90  EA 0x1E5DCCE9B90  size 101
// name sub_1E5DCCE9B90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCE9B90(_QWORD *a1, __int64 a2)
{
  *a1 = &cpr::StringHolder<cpr::Body>::`vftable';
  sub_1E5DCC0F400((__int64)(a1 + 1), a2 + 8);
  *a1 = &cpr::Body::`vftable';
  return a1;
}

