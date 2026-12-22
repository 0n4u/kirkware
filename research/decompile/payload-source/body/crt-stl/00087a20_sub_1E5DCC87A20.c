// RVA 0x87a20  size 431 B  kind function
// class -
// symbol sub_1E5DCC87A20  category crt-stl
// body is Hex-Rays output, unmodified: 00087a20.c
// RVA 0x87A20  EA 0x1E5DCC87A20  size 431
// name sub_1E5DCC87A20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC87A20(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rcx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  char *v11; // rbx
  __m128i *v12; // rax
  _BYTE v13[16]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v14[6]; // [rsp+30h] [rbp-48h] BYREF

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
  if ( !sub_1E5DCC88E20(a1 + 8, a2, a3 | 2u, 64) )
  {
    v6 = *(int *)(*(_QWORD *)a1 + 4LL);
    v7 = 4;
    if ( *(_QWORD *)(v6 + a1 + 72) )
      v7 = 0;
    v8 = (*(_DWORD *)(v6 + a1 + 16) | v7) & 0x15 | 2;
    *(_DWORD *)(v6 + a1 + 16) = v8;
    v9 = *(_DWORD *)(v6 + a1 + 20) & v8;
    if ( v9 )
    {
      if ( (v9 & 4) != 0 )
      {
        v11 = "ios_base::badbit set";
      }
      else
      {
        v11 = "ios_base::failbit set";
        if ( (v9 & 2) == 0 )
          v11 = "ios_base::eofbit set";
      }
      v12 = (__m128i *)sub_1E5DCC2E9D0((__int64)v13, 1);
      sub_1E5DCC2F1B0(v14, v11, v12);
      sub_1E5DD0BE040(v14, &_TI5_AVfailure_ios_base_std__);
      JUMPOUT(0x1E5DCC87BCELL);
    }
  }
  return a1;
}

