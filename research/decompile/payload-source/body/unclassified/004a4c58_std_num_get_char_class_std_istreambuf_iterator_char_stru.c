// RVA 0x4a4c58  size 363 B  kind function
// class -
// symbol std::num_get_char_class_std::istreambuf_iterator_char_struct_std::char_traits_char___::vfunc12  category unclassified
// body is Hex-Rays output, unmodified: 004a4c58.c
// RVA 0x4A4C58  EA 0x1E5DD0A4C58  size 363
// name std::num_get_char_class_std::istreambuf_iterator_char_struct_std::char_traits_char___::vfunc12
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall std::num_get_char_class_std::istreambuf_iterator_char_struct_std::char_traits_char___::vfunc12(
        __int64 a1,
        _OWORD *a2,
        _OWORD *a3,
        __int64 *a4,
        __int64 a5,
        _DWORD *a6,
        _WORD *a7)
{
  __int16 v9; // ax
  char v10; // bl
  void (__fastcall ***v11)(_QWORD, __int64); // rax
  char v12; // r12
  char *v13; // rdi
  unsigned int v14; // eax
  char v16; // [rsp+31h] [rbp-4Fh]
  int v17; // [rsp+34h] [rbp-4Ch] BYREF
  __int64 *v18; // [rsp+38h] [rbp-48h]
  char *v19; // [rsp+40h] [rbp-40h] BYREF
  __int64 v20; // [rsp+48h] [rbp-38h]
  char v21; // [rsp+50h] [rbp-30h] BYREF
  char v22; // [rsp+51h] [rbp-2Fh] BYREF

  v18 = a4;
  v20 = *(_QWORD *)(*(_QWORD *)(a5 + 64) + 8LL);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
  v9 = sub_1E5DD0A41B4(&v21, (__int64)a3, v18, *(_DWORD *)(a5 + 24), (__int64)&v19);
  v10 = v9;
  v16 = HIBYTE(v9);
  if ( v20 )
  {
    v11 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    if ( v11 )
      (**v11)(v11, 1);
  }
  if ( v10 >= 0 )
  {
    v12 = v21;
    v13 = &v21;
    if ( v21 == 45 )
      v13 = &v22;
    v14 = sub_1E5DD0A6274(v13, &v19, (unsigned int)v10, &v17);
    *a7 = v14;
    if ( v19 == v13 || v17 || v14 > 0xFFFF )
    {
      *a6 = 2;
      *a7 = -1;
    }
    else if ( v12 == 45 )
    {
      *a7 = -(__int16)v14;
    }
    if ( v16 )
      *a6 = 2;
  }
  else
  {
    *a6 = 2;
    *a7 = 0;
  }
  if ( sub_1E5DCC88C90((__int64)a3, v18) )
    *a6 |= 1u;
  *a2 = *a3;
  return a2;
}

