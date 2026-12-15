// RVA 0x4a5738  size 797 B  kind function
// class -
// symbol std::num_get_char_class_std::istreambuf_iterator_char_struct_std::char_traits_char___::vfunc13  category unclassified
// body is Hex-Rays output, unmodified: 004a5738.c
// RVA 0x4A5738  EA 0x1E5DD0A5738  size 797
// name std::num_get_char_class_std::istreambuf_iterator_char_struct_std::char_traits_char___::vfunc13
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_OWORD *__fastcall std::num_get_char_class_std::istreambuf_iterator_char_struct_std::char_traits_char___::vfunc13(
        __int64 a1,
        _OWORD *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 a5,
        _DWORD *a6,
        bool *a7)
{
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // r13
  void (__fastcall ***v13)(_QWORD, __int64); // rax
  char **v14; // rdx
  char **v15; // rdx
  ULONG_PTR *v16; // r9
  int v17; // eax
  void *v18; // rcx
  __int16 v19; // ax
  char v20; // bl
  void (__fastcall ***v21)(_QWORD, __int64); // rax
  unsigned int v22; // ecx
  char v24; // [rsp+31h] [rbp-60h]
  int v25; // [rsp+34h] [rbp-5Dh] BYREF
  char *v26; // [rsp+38h] [rbp-59h] BYREF
  __int64 v27; // [rsp+40h] [rbp-51h]
  size_t v28; // [rsp+48h] [rbp-49h]
  unsigned __int64 v29; // [rsp+50h] [rbp-41h]
  ULONG_PTR Parameter[2]; // [rsp+58h] [rbp-39h] BYREF
  __m128i si128; // [rsp+68h] [rbp-29h]
  char v32[32]; // [rsp+78h] [rbp-19h] BYREF

  v10 = *(_QWORD *)(a5 + 64);
  if ( (*(_DWORD *)(a5 + 24) & 0x4000) != 0 )
  {
    v11 = *(_QWORD *)(v10 + 8);
    v27 = v11;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    v12 = sub_1E5DCC21D70((__int64)&v26);
    if ( v11 )
    {
      v13 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      if ( v13 )
        (**v13)(v13, 1);
    }
    *(_OWORD *)Parameter = 0;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838A0);
    LOWORD(Parameter[0]) = 0;
    (*(void (__fastcall **)(__int64, char **))(*(_QWORD *)v12 + 48LL))(v12, &v26);
    v14 = &v26;
    if ( v29 > 0xF )
      v14 = (char **)v26;
    sub_1E5DCC2A7F0((void **)Parameter, v14, v28);
    std::string::_Tidy_deallocate((__int64)&v26);
    sub_1E5DCC29E30((void **)Parameter, 0);
    (*(void (__fastcall **)(__int64, char **))(*(_QWORD *)v12 + 56LL))(v12, &v26);
    v15 = &v26;
    if ( v29 > 0xF )
      v15 = (char **)v26;
    sub_1E5DCC2A7F0((void **)Parameter, v15, v28);
    std::string::_Tidy_deallocate((__int64)&v26);
    v16 = Parameter;
    if ( si128.m128i_i64[1] > 0xFuLL )
      v16 = (ULONG_PTR *)Parameter[0];
    v17 = sub_1E5DD0A29C8(a3, a4, 2u, v16, 1);
    if ( v17 )
    {
      if ( v17 == 1 )
      {
        *a7 = 1;
      }
      else
      {
        *a7 = 0;
        *a6 = 2;
      }
    }
    else
    {
      *a7 = 0;
    }
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v18 = (void *)Parameter[0];
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v18 = *(void **)(Parameter[0] - 8);
        if ( Parameter[0] - (unsigned __int64)v18 - 8 > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v18);
    }
  }
  else
  {
    v27 = *(_QWORD *)(v10 + 8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 8LL))(v27);
    v19 = sub_1E5DD0A41B4(v32, (__int64)a3, a4, *(_DWORD *)(a5 + 24), (__int64)&v26);
    v20 = v19;
    v24 = HIBYTE(v19);
    if ( v27 )
    {
      v21 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      if ( v21 )
        (**v21)(v21, 1);
    }
    if ( v20 >= 0 )
    {
      v22 = sub_1E5DD0A6194(v32, &v26, (unsigned int)v20, &v25);
      if ( v26 == v32 || v25 || v24 )
      {
        *a7 = 1;
      }
      else
      {
        *a7 = v22 != 0;
        if ( v22 <= 1 )
          goto LABEL_32;
      }
    }
    else
    {
      *a7 = 0;
    }
    *a6 = 2;
  }
LABEL_32:
  if ( sub_1E5DCC88C90((__int64)a3, a4) )
    *a6 |= 1u;
  *a2 = *(_OWORD *)a3;
  return a2;
}

