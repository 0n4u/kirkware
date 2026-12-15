// RVA 0x1adb90  size 736 B  kind function
// class -
// symbol sub_1E5DCDADB90  category crt-stl
// body is Hex-Rays output, unmodified: 001adb90.c
// RVA 0x1ADB90  EA 0x1E5DCDADB90  size 736
// name sub_1E5DCDADB90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDADB90(int a1, __int64 a2, int a3)
{
  __int64 v6; // rsi
  __int64 v7; // rcx
  char *v8; // rax
  _BYTE *v9; // rbx
  int v10; // r8d
  void *v11; // rcx
  volatile signed __int32 *v12; // rbx
  __int64 v14; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v15; // [rsp+68h] [rbp-98h]
  __int128 v16; // [rsp+70h] [rbp-90h]
  __int128 v17; // [rsp+80h] [rbp-80h]
  __int128 v18; // [rsp+90h] [rbp-70h]
  __int128 v19; // [rsp+A0h] [rbp-60h]
  __int64 v20; // [rsp+B0h] [rbp-50h]
  char v21; // [rsp+B8h] [rbp-48h]
  char v22; // [rsp+B9h] [rbp-47h]
  _BYTE v23[518]; // [rsp+BAh] [rbp-46h] BYREF
  __int128 v24; // [rsp+2C0h] [rbp+1C0h]
  __int64 v25; // [rsp+2D0h] [rbp+1D0h]
  unsigned __int64 v26; // [rsp+2D8h] [rbp+1D8h]
  int v27; // [rsp+2E0h] [rbp+1E0h]

  *(_OWORD *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 15;
  *(_BYTE *)a2 = 0;
  v6 = sub_1E5DD09BEE4(32);
  *(_OWORD *)v6 = 0;
  *(_DWORD *)(v6 + 8) = 1;
  *(_DWORD *)(v6 + 12) = 1;
  *(_QWORD *)v6 = std::_Ref_count_obj2_class_nlohmann::json_abi_v3_11_2::detail::output_string_adapter_char_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char____::vtable;
  *(_QWORD *)(v6 + 16) = nlohmann::json_abi_v3_11_2::detail::output_string_adapter_char_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___::vtable;
  *(_QWORD *)(v6 + 24) = a2;
  _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  v14 = v6 + 16;
  v15 = (volatile signed __int32 *)v6;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v7 = sub_1E5DD0C587C();
  v20 = v7;
  v8 = *(char **)(v7 + 8);
  if ( v8 )
    v21 = *v8;
  else
    v21 = 0;
  if ( *(_QWORD *)v7 )
    v22 = **(_BYTE **)v7;
  else
    v22 = 0;
  memset(v23, 0, 0x200u);
  v23[512] = 32;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v9 = (_BYTE *)operator_new(0x210u);
  *(_QWORD *)&v24 = v9;
  v25 = 512;
  v26 = 527;
  memset(v9, 32, 0x200u);
  v9[512] = 0;
  v27 = 0;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 8), 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(__int64))v6)(v6);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 12), 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  }
  if ( a3 < 0 )
  {
    sub_1E5DCDAF2E0((unsigned int)&v14, a1, 0, 0, 0, 0);
  }
  else
  {
    LOBYTE(v10) = 1;
    sub_1E5DCDAF2E0((unsigned int)&v14, a1, v10, 0, a3, 0);
  }
  if ( v26 > 0xF )
  {
    v11 = (void *)v24;
    if ( v26 + 1 >= 0x1000 )
    {
      v11 = *(void **)(v24 - 8);
      if ( (unsigned __int64)(v24 - (_QWORD)v11 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v11);
  }
  v25 = 0;
  v26 = 15;
  LOBYTE(v24) = 0;
  v12 = v15;
  if ( v15 )
  {
    if ( _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
      if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
    }
  }
  return a2;
}

