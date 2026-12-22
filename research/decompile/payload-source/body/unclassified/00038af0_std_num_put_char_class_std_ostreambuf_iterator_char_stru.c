// RVA 0x38af0  size 139 B  kind function
// class -
// symbol std::num_put_char_class_std::ostreambuf_iterator_char_struct_std::char_traits_char___::vfunc3  category unclassified
// body is Hex-Rays output, unmodified: 00038af0.c
// RVA 0x38AF0  EA 0x1E5DCC38AF0  size 139
// name std::num_put_char_class_std::ostreambuf_iterator_char_struct_std::char_traits_char___::vfunc3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::num_put_char_class_std::ostreambuf_iterator_char_struct_std::char_traits_char___::vfunc3(
        int a1,
        __int64 a2,
        __int128 *a3,
        int a4,
        char a5,
        __int64 a6)
{
  int v9; // eax
  __int128 v11; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v12[64]; // [rsp+50h] [rbp-48h] BYREF

  v11 = *a3;
  v9 = sub_1E5DCC153F0((int)v12, 64, (int)"%p", a6);
  sub_1E5DCC3AE00(a1, a2, (unsigned int)&v11, a4, a5, (__int64)v12, v9);
  return a2;
}

