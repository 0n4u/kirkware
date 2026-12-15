// RVA 0x85bf0  size 212 B  kind function
// class -
// symbol std::basic_filebuf_char_struct_std::char_traits_char__::vfunc10  category unclassified
// body is Hex-Rays output, unmodified: 00085bf0.c
// RVA 0x85BF0  EA 0x1E5DCC85BF0  size 212
// name std::basic_filebuf_char_struct_std::char_traits_char__::vfunc10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall std::basic_filebuf_char_struct_std::char_traits_char__::vfunc10(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 v5; // rsi
  __int64 v8; // rcx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v5 = a3;
  if ( **(_QWORD **)(a1 + 56) == a1 + 112 && a4 == 1 && !*(_QWORD *)(a1 + 104) )
    v5 = a3 - 1;
  if ( !*(_QWORD *)(a1 + 128)
    || !(unsigned __int8)sub_1E5DCC87E40()
    || (v5 || a4 != 1) && (unsigned int)sub_1E5DD0CCEB8(*(_QWORD *)(a1 + 128), v5, a4)
    || (unsigned int)sub_1E5DD0CC4A4(*(_QWORD *)(a1 + 128), &v10) )
  {
    *a2 = -1;
    a2[1] = 0;
    a2[2] = 0;
  }
  else
  {
    sub_1E5DCC87D90(a1);
    v8 = *(_QWORD *)(a1 + 116);
    *a2 = v10;
    a2[2] = v8;
    a2[1] = 0;
  }
  return a2;
}

