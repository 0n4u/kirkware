// RVA 0x24a120  size 1076 B  kind function
// class -
// symbol sub_1E5DCE4A120  category crt-stl
// body is Hex-Rays output, unmodified: 0024a120.c
// RVA 0x24A120  EA 0x1E5DCE4A120  size 1076
// name sub_1E5DCE4A120
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *sub_1E5DCE4A120()
{
  __int128 v1; // [rsp+20h] [rbp-E0h] BYREF
  __m128i si128; // [rsp+30h] [rbp-D0h]
  __int128 v3; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v4; // [rsp+50h] [rbp-B0h]
  __int128 v5; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v6; // [rsp+70h] [rbp-90h]
  __int128 v7; // [rsp+80h] [rbp-80h] BYREF
  __m128i v8; // [rsp+90h] [rbp-70h]
  __int128 v9; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v10; // [rsp+B0h] [rbp-50h]
  __int128 v11; // [rsp+C0h] [rbp-40h]
  __m128i v12; // [rsp+D0h] [rbp-30h]
  _OWORD v13[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v14; // [rsp+100h] [rbp+0h]
  __m128i v15; // [rsp+110h] [rbp+10h]
  __int128 v16; // [rsp+120h] [rbp+20h]
  __m128i v17; // [rsp+130h] [rbp+30h]
  _OWORD v18[2]; // [rsp+140h] [rbp+40h] BYREF
  _OWORD v19[2]; // [rsp+160h] [rbp+60h] BYREF
  _OWORD v20[2]; // [rsp+180h] [rbp+80h] BYREF
  __int128 v21; // [rsp+1A0h] [rbp+A0h]
  __m128i v22; // [rsp+1B0h] [rbp+B0h]
  __int128 v23; // [rsp+1C0h] [rbp+C0h]
  __m128i v24; // [rsp+1D0h] [rbp+D0h]
  __int128 v25; // [rsp+1E0h] [rbp+E0h]
  __m128i v26; // [rsp+1F0h] [rbp+F0h]
  _OWORD v27[2]; // [rsp+200h] [rbp+100h] BYREF
  _OWORD v28[2]; // [rsp+220h] [rbp+120h] BYREF
  _OWORD v29[2]; // [rsp+240h] [rbp+140h] BYREF
  _OWORD v30[2]; // [rsp+260h] [rbp+160h] BYREF
  _OWORD v31[2]; // [rsp+280h] [rbp+180h] BYREF
  __int128 v32; // [rsp+2A0h] [rbp+1A0h]
  __m128i v33; // [rsp+2B0h] [rbp+1B0h]
  _OWORD v34[2]; // [rsp+2C0h] [rbp+1C0h] BYREF
  __int128 v35; // [rsp+2E0h] [rbp+1E0h] BYREF
  int v36; // [rsp+308h] [rbp+208h] BYREF

  if ( dword_1E5DD76E948 <= *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                      + 16LL) )
    return &qword_1E5DD76EAD0;
  sub_1E5DD09BE68(&dword_1E5DD76E948);
  if ( dword_1E5DD76E948 != -1 )
    return &qword_1E5DD76EAD0;
  v1 = 0;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838C0);
  LOWORD(v1) = *(_WORD *)"and";
  WORD1(v1) = (unsigned __int8)aAnd[2];
  v3 = 0;
  v4 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838E0);
  strcpy((char *)&v3, "break");
  v5 = 0;
  v6 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838B0);
  strcpy((char *)&v5, "do");
  v7 = 0;
  v8 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838D0);
  strcpy((char *)&v7, "else");
  v9 = 0;
  v10 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2838F0);
  strcpy((char *)&v9, "elseif");
  v11 = 0;
  v12 = si128;
  LOWORD(v11) = *(_WORD *)"end";
  WORD1(v11) = (unsigned __int8)aEnd[2];
  v13[0] = 0;
  v13[1] = v4;
  strcpy((char *)v13, "false");
  v14 = 0;
  v15 = si128;
  LOWORD(v14) = *(_WORD *)"for";
  WORD1(v14) = (unsigned __int8)aFor[2];
  v17 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
  v16 = 0x6E6F6974636E7566uLL;
  v18[0] = 0;
  v18[1] = v8;
  strcpy((char *)v18, "goto");
  v19[0] = 0;
  v19[1] = v6;
  strcpy((char *)v19, "if");
  v20[0] = 0;
  v20[1] = v6;
  strcpy((char *)v20, "in");
  v21 = 0;
  v22 = v4;
  LODWORD(v21) = *(_DWORD *)"local";
  WORD2(v21) = (unsigned __int8)aLocal_0[4];
  v23 = 0;
  v24 = si128;
  LOWORD(v23) = *(_WORD *)"nil";
  WORD1(v23) = (unsigned __int8)aNil_0[2];
  v25 = 0;
  v26 = si128;
  LODWORD(v25) = 7630702;
  v27[0] = 0;
  v27[1] = v6;
  strcpy((char *)v27, "or");
  v28[0] = 0;
  v28[1] = v10;
  strcpy((char *)v28, "repeat");
  v29[0] = 0;
  v29[1] = v10;
  strcpy((char *)v29, "return");
  v30[0] = 0;
  v30[1] = v8;
  strcpy((char *)v30, "then");
  v31[0] = 0;
  v31[1] = v8;
  strcpy((char *)v31, "true");
  v32 = 0;
  v33 = v4;
  LODWORD(v32) = *(_DWORD *)"until";
  WORD2(v32) = (unsigned __int8)aUntil[4];
  v34[0] = 0;
  v34[1] = v4;
  strcpy((char *)v34, "while");
  v36 = 0;
  sub_1E5DCC10A00((__int64)&qword_1E5DD76EAD0, &v36);
  sub_1E5DCC886F0(&qword_1E5DD76EAD0, (size_t *)&v1, (size_t *)&v35);
  sub_1E5DD09C2C4(&v1, 32, 22, std::string::_string);
  sub_1E5DD09C278(sub_1E5DD18C090);
  sub_1E5DD09BDFC(&dword_1E5DD76E948);
  return &qword_1E5DD76EAD0;
}

