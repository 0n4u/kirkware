// RVA 0x4a53a8  size 333 B  kind function
// class -
// symbol std::num_get_char_class_std::istreambuf_iterator_char_struct_std::char_traits_char___::vfunc3  category unclassified
// body is Hex-Rays output, unmodified: 004a53a8.c
// RVA 0x4A53A8  EA 0x1E5DD0A53A8  size 333
// name std::num_get_char_class_std::istreambuf_iterator_char_struct_std::char_traits_char___::vfunc3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall std::num_get_char_class_std::istreambuf_iterator_char_struct_std::char_traits_char___::vfunc3(
        __int64 a1,
        _OWORD *a2,
        _OWORD *a3,
        __int64 *a4,
        __int64 a5,
        _DWORD *a6,
        _QWORD *a7)
{
  __int16 v10; // ax
  char v11; // bl
  void (__fastcall ***v12)(_QWORD, __int64); // rax
  char v14; // [rsp+31h] [rbp-67h]
  int v15; // [rsp+34h] [rbp-64h] BYREF
  char *v16; // [rsp+38h] [rbp-60h] BYREF
  __int64 v17; // [rsp+40h] [rbp-58h]
  char v18[32]; // [rsp+48h] [rbp-50h] BYREF

  v17 = *(_QWORD *)(*(_QWORD *)(a5 + 64) + 8LL);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
  v10 = sub_1E5DD0A41B4(v18, (__int64)a3, a4, 2048, (__int64)&v16);
  v11 = v10;
  v14 = HIBYTE(v10);
  if ( v17 )
  {
    v12 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    if ( v12 )
      (**v12)(v12, 1);
  }
  if ( v11 >= 0 )
  {
    *a7 = sub_1E5DD0A654C(v18, &v16, (unsigned int)v11, &v15);
    if ( v16 == v18 || v15 )
    {
      *a6 = 2;
      *a7 = 0;
    }
    if ( v14 )
      *a6 = 2;
  }
  else
  {
    *a6 = 2;
    *a7 = 0;
  }
  if ( sub_1E5DCC88C90((__int64)a3, a4) )
    *a6 |= 1u;
  *a2 = *a3;
  return a2;
}

