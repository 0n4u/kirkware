// RVA 0x126e20  size 607 B  kind function
// class -
// symbol sub_1E5DCD26E20  category unknown
// body is Hex-Rays output, unmodified: 00126e20.c
// RVA 0x126E20  EA 0x1E5DCD26E20  size 607
// name sub_1E5DCD26E20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD26E20(__int64 a1, __int64 a2, __int64 **a3, int a4, unsigned int a5, unsigned int a6)
{
  const void **v9; // rax
  const void **v10; // rdx
  const void **v11; // rax
  const void **v12; // rdx
  __int64 *v13; // rax
  __int64 *v14; // rax
  unsigned __int64 v15; // r8
  __int64 *v16; // rax
  __int64 *v17; // rax
  __int64 *v18; // rax
  __int64 *v19; // rax
  __int64 *v20; // rax
  void *v21; // rcx
  const void *v23[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v24; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v25; // [rsp+48h] [rbp-B8h]
  int v26; // [rsp+5Ch] [rbp-A4h]
  __int64 v27; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v28[16]; // [rsp+68h] [rbp-98h] BYREF
  __int64 (__fastcall **v29)(LPVOID); // [rsp+E8h] [rbp-18h] BYREF

  sub_1E5DCC0F400((__int64)v23, a2);
  if ( v24 )
  {
    v9 = v23;
    if ( v25 > 0xF )
      v9 = (const void **)v23[0];
    if ( *(_BYTE *)v9 != 64 )
    {
      v10 = v23;
      if ( v25 > 0xF )
        v10 = (const void **)v23[0];
      v11 = v23;
      if ( v25 > 0xF )
        v11 = (const void **)v23[0];
      sub_1E5DCC39800(v23, (char *)v10 - (char *)v11, 1u, 64);
    }
  }
  sub_1E5DCC36CE0((__int64)&v27);
  v12 = v23;
  if ( v25 > 0xF )
    v12 = (const void **)v23[0];
  v13 = sub_1E5DCC37980(&v27, v12, v24);
  sub_1E5DCC35AF0(v13, (__int64)":0: in main chunk");
  if ( a3[2] )
  {
    v14 = sub_1E5DCC35AF0(&v27, (__int64)"\n\t[");
    v15 = (unsigned __int64)a3[2];
    if ( (unsigned __int64)a3[3] > 0xF )
      a3 = (__int64 **)*a3;
    v16 = sub_1E5DCC37980(v14, a3, v15);
    sub_1E5DCC35AF0(v16, (__int64)byte_1E5DD263FF0);
  }
  if ( a4 )
  {
    v17 = sub_1E5DCC35AF0(&v27, (__int64)"\n\ttime: ");
    sub_1E5DCC37340(v17);
  }
  if ( a5 || a6 )
  {
    v18 = sub_1E5DCC35AF0(&v27, (__int64)"\n\tloads: client=");
    v19 = (__int64 *)sub_1E5DCD2C090(v18, a5);
    v20 = sub_1E5DCC35AF0(v19, (__int64)" server=");
    sub_1E5DCD2C090(v20, a6);
  }
  sub_1E5DCC39A80((__int64)v28, a1);
  *(_QWORD *)((char *)&v28[-1] + *(int *)(v27 + 4)) = &std::basic_ostringstream_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  *(int *)((char *)&v26 + *(int *)(v27 + 4)) = *(_DWORD *)(v27 + 4) - 136;
  v28[0] = &std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  sub_1E5DCC39990((__int64)v28);
  sub_1E5DCC37780(v28);
  *(_QWORD *)((char *)&v28[-1] + *(int *)(v27 + 4)) = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
  *(int *)((char *)&v26 + *(int *)(v27 + 4)) = *(_DWORD *)(v27 + 4) - 16;
  v29 = &std::ios_base::vtable;
  sub_1E5DD0A07C4(&v29);
  if ( v25 > 0xF )
  {
    v21 = (void *)v23[0];
    if ( v25 + 1 >= 0x1000 )
    {
      v21 = *((void **)v23[0] - 1);
      if ( (unsigned __int64)((char *)v23[0] - (char *)v21 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v21);
  }
  return a1;
}

