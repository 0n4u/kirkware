// RVA 0x4a5324  size 129 B  kind function
// class -
// symbol std::num_get_char_class_std::istreambuf_iterator_char_struct_std::char_traits_char___::vfunc4  category unclassified
// body is Hex-Rays output, unmodified: 004a5324.c
// RVA 0x4A5324  EA 0x1E5DD0A5324  size 129
// name std::num_get_char_class_std::istreambuf_iterator_char_struct_std::char_traits_char___::vfunc4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall std::num_get_char_class_std::istreambuf_iterator_char_struct_std::char_traits_char___::vfunc4(
        __int64 a1,
        _OWORD *a2,
        __int128 *a3,
        __int128 *a4,
        __int64 a5,
        _DWORD *a6,
        _QWORD *a7)
{
  __int128 v8; // xmm1
  __int128 *v9; // rax
  __int128 v10; // xmm0
  _QWORD *v11; // rax
  __int128 v13; // [rsp+40h] [rbp-38h] BYREF
  __int128 v14; // [rsp+50h] [rbp-28h] BYREF
  __int128 v15; // [rsp+60h] [rbp-18h] BYREF
  __int64 v16; // [rsp+88h] [rbp+10h] BYREF

  v8 = *a3;
  v13 = *a4;
  v14 = v8;
  v9 = std::num_get_char_class_std::istreambuf_iterator_char_struct_std::char_traits_char___::vfunc5(
         a1,
         &v15,
         &v14,
         (__int64 *)&v13,
         a5,
         a6,
         (double *)&v16);
  *(_QWORD *)&v8 = v16;
  v10 = *v9;
  v11 = a7;
  *a2 = v10;
  *v11 = v8;
  return a2;
}

