// RVA 0x4a4dc4  size 125 B  kind function
// class -
// symbol std::num_get_char_class_std::istreambuf_iterator_char_struct_std::char_traits_char___::vfunc11  category unclassified
// body is Hex-Rays output, unmodified: 004a4dc4.c
// RVA 0x4A4DC4  EA 0x1E5DD0A4DC4  size 125
// name std::num_get_char_class_std::istreambuf_iterator_char_struct_std::char_traits_char___::vfunc11
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall std::num_get_char_class_std::istreambuf_iterator_char_struct_std::char_traits_char___::vfunc11(
        int a1,
        _OWORD *a2,
        __int128 *a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7)
{
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v11; // [rsp+40h] [rbp-38h] BYREF
  __int128 v12; // [rsp+50h] [rbp-28h] BYREF
  __int64 v13; // [rsp+60h] [rbp-18h] BYREF
  int v14; // [rsp+88h] [rbp+10h] BYREF

  v8 = *a3;
  v11 = *a4;
  v12 = v8;
  v9 = *(_OWORD *)std::num_get_char_class_std::istreambuf_iterator_char_struct_std::char_traits_char___::vfunc9(
                    a1,
                    (unsigned int)&v13,
                    (unsigned int)&v12,
                    (unsigned int)&v11,
                    a5,
                    a6,
                    (__int64)&v14);
  *a7 = v14;
  *a2 = v9;
  return a2;
}

