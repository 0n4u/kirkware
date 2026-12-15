// RVA 0x80b60  size 568 B  kind function
// class -
// symbol sub_1E5DCC80B60  category unclassified
// body is Hex-Rays output, unmodified: 00080b60.c
// RVA 0x80B60  EA 0x1E5DCC80B60  size 568
// name sub_1E5DCC80B60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC80B60(__int64 a1, __int64 *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  _DWORD *v6; // rax
  __int32 v7; // ecx
  bool v8; // si
  __int64 v9; // rdx
  __m128i v11; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C0h] BYREF
  bool v13; // [rsp+48h] [rbp-B8h]
  char v14; // [rsp+49h] [rbp-B7h]
  _BYTE v15[32]; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v16; // [rsp+78h] [rbp-88h] BYREF
  __m128i si128; // [rsp+88h] [rbp-78h]
  int v18; // [rsp+9Ch] [rbp-64h]
  _QWORD v19[2]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v20[160]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 (__fastcall **v21)(LPVOID); // [rsp+150h] [rbp+50h] BYREF

  v4 = a2[2];
  v5 = (__int64)a2;
  if ( (unsigned __int64)a2[3] > 0xF )
    v5 = *a2;
  v11.m128i_i64[0] = v5;
  v11.m128i_i64[1] = v4;
  sub_1E5DCC881C0(v15, &v11, 0);
  v6 = sub_1E5DCC7CEA0(&v11, (__int64)v15);
  v12 = *(_QWORD *)v6;
  v7 = v6[2];
  v11.m128i_i32[0] = v7;
  v11.m128i_i64[1] = (__int64)&off_1E5DD2FAA68;
  if ( (_DWORD)v12 )
  {
    v8 = (_DWORD)v12 == 1;
  }
  else
  {
    v8 = 1;
    if ( v7 )
      sub_1E5DCC7C220((__int64)"exists", &v11, (__int64)v15);
  }
  sub_1E5DCC877E0(v15);
  if ( v8 )
  {
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 24) = 15;
    *(_BYTE *)a1 = 0;
  }
  else
  {
    LODWORD(v9) = (_DWORD)a2;
    if ( (unsigned __int64)a2[3] > 0xF )
      v9 = *a2;
    sub_1E5DCC87BD0((unsigned int)v19, v9, 32, 64, 1);
    *(_QWORD *)((char *)v19 + *(int *)(v19[0] + 4LL)) = &std::basic_ifstream_char_struct_std::char_traits_char__::vtable;
    *(int *)((char *)&v18 + *(int *)(v19[0] + 4LL)) = *(_DWORD *)(v19[0] + 4LL) - 176;
    v11.m128i_i64[0] = 0;
    v11.m128i_i16[4] = 1;
    v12 = *(_QWORD *)&v20[*(int *)(v19[0] + 4LL) + 56];
    v13 = v12 == 0;
    v14 = 0;
    sub_1E5DCC84D60(&v16, &v12, &v11);
    *(_OWORD *)a1 = v16;
    *(__m128i *)(a1 + 16) = si128;
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v16) = 0;
    *(_QWORD *)((char *)v19 + *(int *)(v19[0] + 4LL)) = &std::basic_ifstream_char_struct_std::char_traits_char__::vtable;
    *(int *)((char *)&v18 + *(int *)(v19[0] + 4LL)) = *(_DWORD *)(v19[0] + 4LL) - 176;
    sub_1E5DCC86680(v20);
    *(_QWORD *)((char *)v19 + *(int *)(v19[0] + 4LL)) = &std::basic_istream_char_struct_std::char_traits_char__::vtable;
    *(int *)((char *)&v18 + *(int *)(v19[0] + 4LL)) = *(_DWORD *)(v19[0] + 4LL) - 24;
    v21 = &std::ios_base::vtable;
    sub_1E5DD0A07C4(&v21);
  }
  std::string::_Tidy_deallocate((__int64)a2);
  return a1;
}

