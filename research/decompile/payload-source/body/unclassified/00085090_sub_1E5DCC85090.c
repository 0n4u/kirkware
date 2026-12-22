// RVA 0x85090  size 459 B  kind function
// class -
// symbol sub_1E5DCC85090  category unclassified
// body is Hex-Rays output, unmodified: 00085090.c
// RVA 0x85090  EA 0x1E5DCC85090  size 459
// name sub_1E5DCC85090
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC85090(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rsi
  __int64 v4; // rcx
  int v5; // eax
  int v6; // eax
  int v7; // eax
  char *v9; // rbx
  __m128i *v10; // rax
  _BYTE v11[16]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v12[6]; // [rsp+30h] [rbp-48h] BYREF

  v2 = a2;
  if ( a2[3] > 7u )
    v2 = (_QWORD *)*a2;
  *(_QWORD *)a1 = &unk_1E5DD2637C8;
  *(_QWORD *)(a1 + 176) = 0;
  *(_QWORD *)(a1 + 184) = 0;
  *(_DWORD *)(a1 + 192) = 0;
  *(_QWORD *)(a1 + 200) = 0;
  *(_QWORD *)(a1 + 208) = 0;
  *(_QWORD *)(a1 + 216) = 0;
  *(_QWORD *)(a1 + 224) = 0;
  *(_QWORD *)(a1 + 232) = 0;
  *(_QWORD *)(a1 + 168) = &std::basic_ios_char_struct_std::char_traits_char__::vtable;
  *(_QWORD *)(a1 + 240) = 0;
  *(_QWORD *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 256) = 0;
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1) = &std::basic_ostream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 16;
  InitStream(a1 + *(int *)(*(_QWORD *)a1 + 4LL), a1 + 8, 0);
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1) = &std::basic_ofstream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 168;
  sub_1E5DCC880F0(a1 + 8);
  if ( !sub_1E5DCC88D60(a1 + 8, v2, 34) )
  {
    v4 = *(int *)(*(_QWORD *)a1 + 4LL);
    v5 = 4;
    if ( *(_QWORD *)(v4 + a1 + 72) )
      v5 = 0;
    v6 = (*(_DWORD *)(v4 + a1 + 16) | v5) & 0x15 | 2;
    *(_DWORD *)(v4 + a1 + 16) = v6;
    v7 = *(_DWORD *)(v4 + a1 + 20) & v6;
    if ( v7 )
    {
      if ( (v7 & 4) != 0 )
      {
        v9 = "ios_base::badbit set";
      }
      else
      {
        v9 = "ios_base::failbit set";
        if ( (v7 & 2) == 0 )
          v9 = "ios_base::eofbit set";
      }
      v10 = (__m128i *)sub_1E5DCC2E9D0((__int64)v11, 1);
      sub_1E5DCC2F1B0(v12, v9, v10);
      sub_1E5DD0BE040(v12, &_TI5_AVfailure_ios_base_std__);
      JUMPOUT(0x1E5DCC8525ALL);
    }
  }
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1) = &std::basic_ofstream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 168;
  return a1;
}

