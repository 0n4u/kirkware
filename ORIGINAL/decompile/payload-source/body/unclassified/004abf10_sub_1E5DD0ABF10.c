// RVA 0x4abf10  size 629 B  kind function
// class -
// symbol sub_1E5DD0ABF10  category unclassified
// body is Hex-Rays output, unmodified: 004abf10.c
// RVA 0x4ABF10  EA 0x1E5DD0ABF10  size 629
// name sub_1E5DD0ABF10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0ABF10(__int64 a1, __int64 a2)
{
  __int64 *v4; // rax
  __int64 *v5; // rax
  unsigned __int64 v6; // r8
  const void *v7; // rdx
  size_t v8; // r8
  int v10; // [rsp+2Ch] [rbp-D4h]
  int *v11; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h]
  int *v13; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v14[3]; // [rsp+48h] [rbp-B8h] BYREF
  const void **v15; // [rsp+60h] [rbp-A0h]
  const void **v16; // [rsp+68h] [rbp-98h]
  _QWORD *v17; // [rsp+80h] [rbp-80h]
  unsigned __int64 *v18; // [rsp+88h] [rbp-78h]
  int *v19; // [rsp+98h] [rbp-68h]
  unsigned __int64 v20; // [rsp+B0h] [rbp-50h]
  int v21; // [rsp+B8h] [rbp-48h]
  int v22; // [rsp+C4h] [rbp-3Ch]
  _QWORD v23[3]; // [rsp+C8h] [rbp-38h] BYREF
  int v24; // [rsp+E0h] [rbp-20h]
  __int64 v25; // [rsp+E8h] [rbp-18h]
  __int128 v26; // [rsp+F0h] [rbp-10h]
  __int128 v27; // [rsp+100h] [rbp+0h]
  __int128 v28; // [rsp+110h] [rbp+10h]
  char v29; // [rsp+120h] [rbp+20h]
  __int128 v30; // [rsp+130h] [rbp+30h]
  __int64 v31; // [rsp+148h] [rbp+48h]

  v31 = a2;
  v11 = (int *)&unk_1E5DD262F74;
  v13 = (int *)&unk_1E5DD25F860;
  v23[1] = 0;
  v23[2] = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v23[0] = &std::basic_istream_char_struct_std::char_traits_char__::vtable;
  v22 = 128;
  v12 = 0;
  InitStream((__int64)v23, (__int64)v14, 0);
  *(_QWORD *)((char *)&v14[-1] + unk_1E5DD25F864) = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)((char *)&v12 + v13[1] + 4) = v13[1] - 16;
  *(int **)((char *)&v11 + v11[1]) = (int *)&std::basic_iostream_char_struct_std::char_traits_char__::vtable;
  *(int *)((char *)&v10 + v11[1]) = v11[1] - 32;
  *(int **)((char *)&v11 + v11[1]) = (int *)&std::basic_stringstream_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  *(int *)((char *)&v10 + v11[1]) = v11[1] - 152;
  sub_1E5DCC3B770((__int64)v14);
  v14[0] = &std::basic_stringbuf_char_struct_std::char_traits_char__class_std::allocator_char__::vtable;
  v20 = 0;
  v21 = 0;
  sub_1E5DCC35AF0((__int64 *)&v13, (__int64)"Sec-WebSocket-Extensions: permessage-deflate");
  if ( *(_BYTE *)(a1 + 1) )
    sub_1E5DCC35AF0((__int64 *)&v13, (__int64)"; client_no_context_takeover");
  if ( *(_BYTE *)(a1 + 2) )
    sub_1E5DCC35AF0((__int64 *)&v13, (__int64)"; server_no_context_takeover");
  v4 = sub_1E5DCC35AF0((__int64 *)&v13, (__int64)"; server_max_window_bits=");
  sub_1E5DCC37340(v4);
  v5 = sub_1E5DCC35AF0((__int64 *)&v13, (__int64)"; client_max_window_bits=");
  sub_1E5DCC37340(v5);
  sub_1E5DCC35AF0((__int64 *)&v13, (__int64)"\r\n");
  *(_OWORD *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 15;
  *(_BYTE *)a2 = 0;
  v30 = 0;
  if ( (v21 & 0x22) == 2 || (v6 = *v18) == 0 )
  {
    if ( (v21 & 4) != 0 || !*v17 )
    {
      v8 = *((_QWORD *)&v30 + 1);
      v7 = (const void *)v30;
    }
    else
    {
      v7 = *v15;
      v8 = *v17 + *v19 - (_QWORD)*v15;
    }
  }
  else
  {
    v7 = *v16;
    if ( v6 < v20 )
      v6 = v20;
    v8 = v6 - (_QWORD)v7;
  }
  if ( v7 )
    sub_1E5DCC2A700(a2, v7, v8);
  sub_1E5DCC734C0((__int64)&v11);
  return a2;
}

