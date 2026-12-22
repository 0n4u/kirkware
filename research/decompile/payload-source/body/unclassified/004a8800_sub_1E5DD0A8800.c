// RVA 0x4a8800  size 429 B  kind function
// class -
// symbol sub_1E5DD0A8800  category unclassified
// body is Hex-Rays output, unmodified: 004a8800.c
// RVA 0x4A8800  EA 0x1E5DD0A8800  size 429
// name sub_1E5DD0A8800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A8800(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  void *v4; // rcx
  unsigned __int8 v5; // bl
  int v6; // eax
  int v7; // eax
  unsigned int v8; // eax
  _QWORD *v9; // rdx
  _QWORD v11[3]; // [rsp+28h] [rbp-80h] BYREF
  unsigned __int64 v12; // [rsp+40h] [rbp-68h]
  _QWORD v13[7]; // [rsp+50h] [rbp-58h] BYREF
  _QWORD *v14; // [rsp+88h] [rbp-20h]

  if ( *(_BYTE *)(a2 + 1824) )
  {
    v3 = a2 + 1336;
    if ( (unsigned int)sub_1E5DD0A02C8(a2 + 1336) )
      sub_1E5DD0A0268(5);
    if ( *(_DWORD *)(v3 + 76) == 0x7FFFFFFF )
    {
      *(_DWORD *)(v3 + 76) = 2147483646;
      sub_1E5DD0A0268(6);
    }
    sub_1E5DCC0F400((__int64)v11, a2 + 1104);
    sub_1E5DD0A02D0(v3);
    sub_1E5DD0B1C40(v11);
    if ( v12 > 0xF )
    {
      v4 = (void *)v11[0];
      if ( v12 + 1 >= 0x1000 )
      {
        v4 = *(void **)(v11[0] - 8LL);
        if ( (unsigned __int64)(v11[0] - (_QWORD)v4 - 8LL) > 0x1F )
          sub_1E5DD0C1FF4(v4, v12 + 40);
      }
      operator_delete(v4);
    }
  }
  v5 = 1;
  while ( 1 )
  {
    sub_1E5DD0A8A50(a2, v5);
    v5 = 0;
    v6 = sub_1E5DD0B06F0(a2);
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( !v7 || (unsigned int)(v7 - 1) > 1 )
        break;
    }
    if ( *(_BYTE *)(a2 + 1480) && (unsigned int)sub_1E5DD0B06F0(a2) )
      break;
    v8 = sub_1E5DD0B0700(a2);
    v13[0] = std::_Func_impl_no_alloc_class__lambda_722783ea7f216f228e21a8069e25b420__void_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const___unsigned___int64_bool_enum_ix::WebSocketTransport::MessageKind_::vtable;
    v13[1] = a2;
    v14 = v13;
    sub_1E5DD0AF210(a2, v8, v13);
    if ( v14 )
    {
      v9 = v13;
      LOBYTE(v9) = v14 != v13;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v14 + 32LL))(v14, v9);
    }
  }
  return 0;
}

