// RVA 0xe24a0  size 511 B  kind function
// class -
// symbol sub_1E5DCCE24A0  category unclassified
// body is Hex-Rays output, unmodified: 000e24a0.c
// RVA 0xE24A0  EA 0x1E5DCCE24A0  size 511
// name sub_1E5DCCE24A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCE24A0(__int64 a1)
{
  __int16 v2; // ax
  __int64 v3; // rdx
  __int16 v4; // cx
  char v5; // r8
  __int128 v6; // xmm0
  unsigned __int64 v7; // rdx
  void *v8; // rcx
  _QWORD *v9; // rax
  _QWORD *result; // rax
  _OWORD v11[2]; // [rsp+30h] [rbp-29h] BYREF
  __int128 v12; // [rsp+50h] [rbp-9h]
  _OWORD v13[4]; // [rsp+60h] [rbp+7h] BYREF
  __int64 v14; // [rsp+A0h] [rbp+47h]

  memset(v11, 0, sizeof(v11));
  v14 = 0;
  v12 = 0;
  memset(v13, 0, sizeof(v13));
  sub_1E5DCCDD950(v11);
  *(_QWORD *)&v11[0] = &restinio::http_request_header_t::vtable;
  v2 = 1;
  LODWORD(v12) = 65537;
  LOBYTE(v13[0]) = 1;
  v3 = 0;
  *(_QWORD *)&v13[1] = "GET";
  *((_QWORD *)&v12 + 1) = 0;
  DWORD2(v13[0]) = 1;
  *((_QWORD *)&v13[3] + 1) = 0;
  v14 = 0;
  v4 = 1;
  v5 = 1;
  *(_OWORD *)((char *)&v13[1] + 8) = 0;
  BYTE8(v13[1]) = 0;
  *(__m128i *)((char *)&v13[2] + 8) = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  if ( (_OWORD *)(a1 + 8) != (_OWORD *)((char *)v11 + 8) )
  {
    sub_1E5DCD08740(a1 + 8);
    v5 = v13[0];
    v3 = *((_QWORD *)&v12 + 1);
    v4 = WORD1(v12);
    *(_QWORD *)(a1 + 8) = *((_QWORD *)&v11[0] + 1);
    *(_OWORD *)(a1 + 16) = v11[1];
    v2 = v12;
    memset((char *)v11 + 8, 0, 24);
  }
  v6 = *(_OWORD *)((char *)v13 + 8);
  *(_WORD *)(a1 + 34) = v4;
  *(_QWORD *)(a1 + 40) = v3;
  *(_OWORD *)(a1 + 56) = v6;
  *(_WORD *)(a1 + 32) = v2;
  *(_BYTE *)(a1 + 48) = v5;
  sub_1E5DCC1EB30(a1 + 72, (__int64)&v13[1] + 8);
  v7 = *(_QWORD *)&v13[3];
  *(_QWORD *)(a1 + 104) = *((_QWORD *)&v13[3] + 1);
  *(_QWORD *)(a1 + 112) = v14;
  if ( v7 > 0xF )
  {
    v8 = *((void **)&v13[1] + 1);
    if ( v7 + 1 >= 0x1000 )
    {
      v8 = *(void **)(*((_QWORD *)&v13[1] + 1) - 8LL);
      if ( (unsigned __int64)(*((_QWORD *)&v13[1] + 1) - (_QWORD)v8 - 8LL) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v8);
  }
  *(_QWORD *)&v11[0] = &restinio::http_header_fields_t::vtable;
  *(__m128i *)((char *)&v13[2] + 8) = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  BYTE8(v13[1]) = 0;
  sub_1E5DCD08740((char *)v11 + 8);
  v9 = (_QWORD *)(a1 + 120);
  *(_QWORD *)(a1 + 136) = 0;
  if ( *(_QWORD *)(a1 + 144) > 0xFu )
    v9 = (_QWORD *)*v9;
  *(_BYTE *)v9 = 0;
  result = (_QWORD *)(a1 + 152);
  *(_QWORD *)(a1 + 168) = 0;
  if ( *(_QWORD *)(a1 + 176) > 0xFu )
    result = (_QWORD *)*result;
  *(_BYTE *)result = 0;
  *(_QWORD *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 192) = 0;
  *(_QWORD *)(a1 + 264) = 0;
  *(_BYTE *)(a1 + 272) = 0;
  *(_QWORD *)(a1 + 280) = 0;
  return result;
}

