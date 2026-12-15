// RVA 0x4a5084  size 334 B  kind function
// class -
// symbol std::num_get_char_class_std::istreambuf_iterator_char_struct_std::char_traits_char___::vfunc6  category unclassified
// body is Hex-Rays output, unmodified: 004a5084.c
// RVA 0x4A5084  EA 0x1E5DD0A5084  size 334
// name std::num_get_char_class_std::istreambuf_iterator_char_struct_std::char_traits_char___::vfunc6
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall std::num_get_char_class_std::istreambuf_iterator_char_struct_std::char_traits_char___::vfunc6(
        __int64 a1,
        _OWORD *a2,
        _OWORD *a3,
        __int64 *a4,
        __int64 a5,
        _DWORD *a6,
        _DWORD *a7)
{
  __int16 v10; // ax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  char v14; // bl
  void (__fastcall ***v15)(_QWORD, __int64); // rcx
  void (__fastcall ***v16)(_QWORD, __int64); // rax
  int *v17; // rdi
  int v18; // ebx
  double v19; // xmm0_8
  int v20; // eax
  char v22; // [rsp+31h] [rbp-387h]
  _BYTE *v23; // [rsp+38h] [rbp-380h] BYREF
  void (__fastcall ***v24)(_QWORD, __int64); // [rsp+40h] [rbp-378h]
  _BYTE v25[800]; // [rsp+50h] [rbp-368h] BYREF

  v24 = *(void (__fastcall ****)(_QWORD, __int64))(*(_QWORD *)(a5 + 64) + 8LL);
  ((void (__fastcall *)(void (__fastcall ***)(_QWORD, __int64)))(*v24)[1])(v24);
  v10 = sub_1E5DD0A2C90(v25, 768, (__int64)a3, a4, (__int64)&v23);
  v14 = v10;
  v22 = HIBYTE(v10);
  v15 = v24;
  if ( v24 )
  {
    v16 = (void (__fastcall ***)(_QWORD, __int64))((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, __int64)))(*v24)[2])(v24);
    v15 = v16;
    if ( v16 )
      (**v16)(v16, 1);
  }
  if ( v14 )
  {
    v17 = (int *)sub_1E5DD0C5C70(v15, v11, v12, v13);
    v18 = *v17;
    *v17 = 0;
    v19 = sub_1E5DD0CAFDC(v25, &v23);
    v20 = *v17;
    *v17 = v18;
    *a7 = LODWORD(v19);
    if ( v23 == v25 || v20 || v22 )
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

