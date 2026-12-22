// RVA 0x27cf80  size 2824 B  kind function
// class -
// symbol sub_1E5DCE7CF80  category unclassified
// body is Hex-Rays output, unmodified: 0027cf80.c
// RVA 0x27CF80  EA 0x1E5DCE7CF80  size 2824
// name sub_1E5DCE7CF80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *sub_1E5DCE7CF80()
{
  __int64 v0; // rax
  __int64 v1; // rax
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  char v20[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v21; // [rsp+28h] [rbp-D8h]
  __m128i v22; // [rsp+30h] [rbp-D0h]
  char v23[16]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v24; // [rsp+50h] [rbp-B0h]
  _QWORD v25[8]; // [rsp+60h] [rbp-A0h] BYREF
  char v26; // [rsp+A0h] [rbp-60h]
  char v27[14]; // [rsp+B0h] [rbp-50h] BYREF
  __int16 v28; // [rsp+BEh] [rbp-42h]
  __m128i v29; // [rsp+C0h] [rbp-40h]
  __int128 v30; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v31; // [rsp+E0h] [rbp-20h]
  __int64 (__fastcall **v32)(); // [rsp+F0h] [rbp-10h] BYREF
  __int64 (__fastcall ***v33)(); // [rsp+128h] [rbp+28h]
  char v34; // [rsp+130h] [rbp+30h]
  _OWORD v35[2]; // [rsp+140h] [rbp+40h] BYREF
  __int128 v36; // [rsp+160h] [rbp+60h]
  __m128i si128; // [rsp+170h] [rbp+70h]
  _QWORD v38[8]; // [rsp+180h] [rbp+80h] BYREF
  char v39; // [rsp+1C0h] [rbp+C0h]
  _OWORD v40[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 v41; // [rsp+1F0h] [rbp+F0h]
  __m128i v42; // [rsp+200h] [rbp+100h]
  _QWORD v43[8]; // [rsp+210h] [rbp+110h] BYREF
  char v44; // [rsp+250h] [rbp+150h]
  char v45[14]; // [rsp+260h] [rbp+160h] BYREF
  __int16 v46; // [rsp+26Eh] [rbp+16Eh]
  __m128i v47; // [rsp+270h] [rbp+170h]
  __int128 v48; // [rsp+280h] [rbp+180h]
  __m128i v49; // [rsp+290h] [rbp+190h]
  _QWORD v50[8]; // [rsp+2A0h] [rbp+1A0h] BYREF
  char v51; // [rsp+2E0h] [rbp+1E0h]
  _OWORD v52[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int128 v53; // [rsp+310h] [rbp+210h]
  __m128i v54; // [rsp+320h] [rbp+220h]
  _QWORD v55[8]; // [rsp+330h] [rbp+230h] BYREF
  char v56; // [rsp+370h] [rbp+270h]
  _OWORD v57[2]; // [rsp+380h] [rbp+280h] BYREF
  __int128 v58; // [rsp+3A0h] [rbp+2A0h]
  __m128i v59; // [rsp+3B0h] [rbp+2B0h]
  _QWORD v60[8]; // [rsp+3C0h] [rbp+2C0h] BYREF
  char v61; // [rsp+400h] [rbp+300h]
  _OWORD v62[2]; // [rsp+410h] [rbp+310h] BYREF
  __int128 v63; // [rsp+430h] [rbp+330h]
  __m128i v64; // [rsp+440h] [rbp+340h]
  _QWORD v65[8]; // [rsp+450h] [rbp+350h] BYREF
  char v66; // [rsp+490h] [rbp+390h]
  _OWORD v67[2]; // [rsp+4A0h] [rbp+3A0h] BYREF
  __int128 v68; // [rsp+4C0h] [rbp+3C0h]
  __m128i v69; // [rsp+4D0h] [rbp+3D0h]
  _QWORD v70[8]; // [rsp+4E0h] [rbp+3E0h] BYREF
  char v71; // [rsp+520h] [rbp+420h]
  _OWORD v72[2]; // [rsp+530h] [rbp+430h] BYREF
  __int128 v73; // [rsp+550h] [rbp+450h]
  __m128i v74; // [rsp+560h] [rbp+460h]
  _QWORD v75[8]; // [rsp+570h] [rbp+470h] BYREF
  char v76; // [rsp+5B0h] [rbp+4B0h]

  sub_1E5DCC858D0((__int64)&unk_1E5DD76E380);
  byte_1E5DD76E488 = 0;
  xmmword_1E5DD76E490 = 0;
  xmmword_1E5DD76E4A0 = 0;
  xmmword_1E5DD76E4B0 = 0;
  dword_1E5DD76E4C0 = 0;
  v35[0] = 0;
  v35[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
  strcpy((char *)v35, "clear");
  v36 = 0;
  si128 = 0;
  *(_QWORD *)&v36 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
  strcpy((char *)v36, "clears the console");
  v38[0] = std::_Func_impl_no_alloc_class__public__UVKLog::LoggerInternal::LoggerInternal_void__::_2_::_lambda_1__void_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const___::vtable;
  v38[1] = &unk_1E5DD76E380;
  v38[7] = v38;
  v39 = 0;
  v57[0] = 0;
  v57[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
  strcpy((char *)v57, "help");
  v58 = 0;
  v59 = 0;
  *(_QWORD *)&v58 = operator_new(0x30u);
  v59 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AC0);
  strcpy((char *)v58, "view all current available commands");
  v60[0] = off_1E5DD277748;
  v60[1] = sub_1E5DCE81500;
  v60[7] = v60;
  v61 = 0;
  v52[0] = 0;
  v52[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
  strcpy((char *)v52, "info");
  v53 = 0;
  v54 = 0;
  *(_QWORD *)&v53 = operator_new(0x30u);
  v54 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A90);
  strcpy((char *)v53, "displays the current server info");
  v55[0] = std::_Func_impl_no_alloc_void_____class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const____void_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const___::vtable;
  v55[1] = sub_1E5DCF01FA0;
  v55[7] = v55;
  v56 = 0;
  v47 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
  strcpy(v45, "compile_date");
  v45[13] = 0;
  v46 = 0;
  v48 = 0;
  v49 = 0;
  *(_QWORD *)&v48 = operator_new(0x30u);
  v49 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283B10);
  strcpy((char *)v48, "displays the compilation date of the binary");
  v50[0] = std::_Func_impl_no_alloc_class__public__UVKLog::LoggerInternal::LoggerInternal_void__::_2_::_lambda_2__void_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const___::vtable;
  v50[7] = v50;
  v51 = 0;
  v72[0] = 0;
  v72[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
  strcpy((char *)v72, "echo");
  v73 = 0;
  v74 = 0;
  *(_QWORD *)&v73 = operator_new(0x20u);
  v74 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283990);
  strcpy((char *)v73, "echoes the input");
  v75[0] = std::_Func_impl_no_alloc_class__public__UVKLog::LoggerInternal::LoggerInternal_void__::_2_::_lambda_3__void_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const___::vtable;
  v75[7] = v75;
  v76 = 0;
  v67[0] = 0;
  v67[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
  strcpy((char *)v67, "time");
  v68 = 0;
  v69 = 0;
  *(_QWORD *)&v68 = operator_new(0x30u);
  v69 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A90);
  strcpy((char *)v68, "displays the current system time");
  v70[0] = std::_Func_impl_no_alloc_class__public__UVKLog::LoggerInternal::LoggerInternal_void__::_2_::_lambda_4__void_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const___::vtable;
  v70[7] = v70;
  v71 = 0;
  v21 = 0;
  v22 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283900);
  strcpy(v20, "skibidi");
  v24 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283980);
  strcpy(v23, "skibidi toilet?");
  v25[0] = std::_Func_impl_no_alloc_class__public__UVKLog::LoggerInternal::LoggerInternal_void__::_2_::_lambda_5__void_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const___::vtable;
  v25[7] = v25;
  v26 = 0;
  v29 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
  strcpy(v27, "refreshteams");
  v27[13] = 0;
  v28 = 0;
  v30 = 0;
  v31 = 0;
  *(_QWORD *)&v30 = operator_new(0x60u);
  v31 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283C10);
  strcpy((char *)v30, "refresh the team cache, if the server does not properly update it when first joining in.");
  v32 = std::_Func_impl_no_alloc_class__public__UVKLog::LoggerInternal::LoggerInternal_void__::_2_::_lambda_6__void_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const___::vtable;
  v33 = &v32;
  v34 = 0;
  v62[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
  v62[0] = 0x64616F6C74736166uLL;
  v63 = 0;
  v64 = 0;
  *(_QWORD *)&v63 = operator_new(0x80u);
  v64 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283C30);
  strcpy(
    (char *)v63,
    "disable / enable fast load, this will disable loading of any server luas to make loading times faster, mainly used for testing.");
  v65[0] = std::_Func_impl_no_alloc_class__public__UVKLog::LoggerInternal::LoggerInternal_void__::_2_::_lambda_7__void_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const___::vtable;
  v65[7] = v65;
  v66 = 0;
  v40[0] = 0;
  v40[1] = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
  strcpy((char *)v40, "plinko");
  v41 = 0;
  v42 = 0;
  *(_QWORD *)&v41 = operator_new(0x30u);
  v42 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AE0);
  strcpy((char *)v41, "disable / enable the plinko minigame.");
  v43[0] = std::_Func_impl_no_alloc_class__public__UVKLog::LoggerInternal::LoggerInternal_void__::_2_::_lambda_8__void_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const___::vtable;
  v43[7] = v43;
  v44 = 0;
  if ( (_QWORD)xmmword_1E5DD76E4B0 == *((_QWORD *)&xmmword_1E5DD76E4B0 + 1) )
  {
    sub_1E5DCE7E980((char *)&xmmword_1E5DD76E4A0 + 8, xmmword_1E5DD76E4B0, v35);
    v0 = xmmword_1E5DD76E4B0;
  }
  else
  {
    sub_1E5DCE7F530(xmmword_1E5DD76E4B0, v35);
    v0 = xmmword_1E5DD76E4B0 + 136;
    *(_QWORD *)&xmmword_1E5DD76E4B0 = xmmword_1E5DD76E4B0 + 136;
  }
  if ( v0 == *((_QWORD *)&xmmword_1E5DD76E4B0 + 1) )
  {
    sub_1E5DCE7E980((char *)&xmmword_1E5DD76E4A0 + 8, v0, v57);
    v1 = xmmword_1E5DD76E4B0;
  }
  else
  {
    sub_1E5DCE7F530(v0, v57);
    v1 = xmmword_1E5DD76E4B0 + 136;
    *(_QWORD *)&xmmword_1E5DD76E4B0 = xmmword_1E5DD76E4B0 + 136;
  }
  if ( v1 == *((_QWORD *)&xmmword_1E5DD76E4B0 + 1) )
  {
    sub_1E5DCE7E980((char *)&xmmword_1E5DD76E4A0 + 8, v1, v52);
    v2 = xmmword_1E5DD76E4B0;
  }
  else
  {
    sub_1E5DCE7F530(v1, v52);
    v2 = xmmword_1E5DD76E4B0 + 136;
    *(_QWORD *)&xmmword_1E5DD76E4B0 = xmmword_1E5DD76E4B0 + 136;
  }
  if ( v2 == *((_QWORD *)&xmmword_1E5DD76E4B0 + 1) )
  {
    sub_1E5DCE7E980((char *)&xmmword_1E5DD76E4A0 + 8, v2, v45);
    v3 = xmmword_1E5DD76E4B0;
  }
  else
  {
    sub_1E5DCE7F530(v2, v45);
    v3 = xmmword_1E5DD76E4B0 + 136;
    *(_QWORD *)&xmmword_1E5DD76E4B0 = xmmword_1E5DD76E4B0 + 136;
  }
  if ( v3 == *((_QWORD *)&xmmword_1E5DD76E4B0 + 1) )
  {
    sub_1E5DCE7E980((char *)&xmmword_1E5DD76E4A0 + 8, v3, v72);
    v4 = xmmword_1E5DD76E4B0;
  }
  else
  {
    sub_1E5DCE7F530(v3, v72);
    v4 = xmmword_1E5DD76E4B0 + 136;
    *(_QWORD *)&xmmword_1E5DD76E4B0 = xmmword_1E5DD76E4B0 + 136;
  }
  if ( v4 == *((_QWORD *)&xmmword_1E5DD76E4B0 + 1) )
  {
    sub_1E5DCE7E980((char *)&xmmword_1E5DD76E4A0 + 8, v4, v67);
    v5 = xmmword_1E5DD76E4B0;
  }
  else
  {
    sub_1E5DCE7F530(v4, v67);
    v5 = xmmword_1E5DD76E4B0 + 136;
    *(_QWORD *)&xmmword_1E5DD76E4B0 = xmmword_1E5DD76E4B0 + 136;
  }
  if ( v5 == *((_QWORD *)&xmmword_1E5DD76E4B0 + 1) )
  {
    sub_1E5DCE7E980((char *)&xmmword_1E5DD76E4A0 + 8, v5, v20);
    v6 = xmmword_1E5DD76E4B0;
  }
  else
  {
    sub_1E5DCE7F530(v5, v20);
    v6 = xmmword_1E5DD76E4B0 + 136;
    *(_QWORD *)&xmmword_1E5DD76E4B0 = xmmword_1E5DD76E4B0 + 136;
  }
  if ( v6 == *((_QWORD *)&xmmword_1E5DD76E4B0 + 1) )
  {
    sub_1E5DCE7E980((char *)&xmmword_1E5DD76E4A0 + 8, v6, v27);
    v7 = xmmword_1E5DD76E4B0;
  }
  else
  {
    sub_1E5DCC0F400(v6, (__int64)v27);
    sub_1E5DCC0F400(v6 + 32, (__int64)&v30);
    *(_QWORD *)(v6 + 120) = 0;
    if ( v33 )
      *(_QWORD *)(v6 + 120) = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(), __int64))**v33)(v33, v6 + 64);
    *(_BYTE *)(v6 + 128) = v34;
    v7 = xmmword_1E5DD76E4B0 + 136;
    *(_QWORD *)&xmmword_1E5DD76E4B0 = xmmword_1E5DD76E4B0 + 136;
  }
  if ( v7 == *((_QWORD *)&xmmword_1E5DD76E4B0 + 1) )
  {
    sub_1E5DCE7E980((char *)&xmmword_1E5DD76E4A0 + 8, v7, v62);
    v8 = xmmword_1E5DD76E4B0;
  }
  else
  {
    sub_1E5DCE7F530(v7, v62);
    v8 = xmmword_1E5DD76E4B0 + 136;
    *(_QWORD *)&xmmword_1E5DD76E4B0 = xmmword_1E5DD76E4B0 + 136;
  }
  if ( v8 == *((_QWORD *)&xmmword_1E5DD76E4B0 + 1) )
  {
    sub_1E5DCE7E980((char *)&xmmword_1E5DD76E4A0 + 8, v8, v40);
  }
  else
  {
    sub_1E5DCE7F530(v8, v40);
    *(_QWORD *)&xmmword_1E5DD76E4B0 = xmmword_1E5DD76E4B0 + 136;
  }
  sub_1E5DCCCA020((__int64)v40, v9);
  sub_1E5DCCCA020((__int64)v62, v10);
  sub_1E5DCCCA020((__int64)v27, v11);
  sub_1E5DCCCA020((__int64)v20, v12);
  sub_1E5DCCCA020((__int64)v67, v13);
  sub_1E5DCCCA020((__int64)v72, v14);
  sub_1E5DCCCA020((__int64)v45, v15);
  sub_1E5DCCCA020((__int64)v52, v16);
  sub_1E5DCCCA020((__int64)v57, v17);
  sub_1E5DCCCA020((__int64)v35, v18);
  return &unk_1E5DD76E380;
}

