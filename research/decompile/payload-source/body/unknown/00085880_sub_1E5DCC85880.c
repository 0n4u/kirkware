// RVA 0x85880  size 68 B  kind function
// class -
// symbol sub_1E5DCC85880  category unknown
// body is Hex-Rays output, unmodified: 00085880.c
// RVA 0x85880  EA 0x1E5DCC85880  size 68
// name sub_1E5DCC85880
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC85880(__int64 a1, _QWORD *a2, __int64 a3)
{
  if ( a2[3] > 0xFu )
    a2 = (_QWORD *)*a2;
  sub_1E5DCC87A20(a1, a2, a3);
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1) = &std::basic_ofstream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 168;
  return a1;
}

