// RVA 0x87bd0  size 439 B  kind function
// class -
// symbol sub_1E5DCC87BD0  category crt-stl
// body is Hex-Rays output, unmodified: 00087bd0.c
// RVA 0x87BD0  EA 0x1E5DCC87BD0  size 439
// name sub_1E5DCC87BD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC87BD0(__int64 a1, __int64 a2, int a3, unsigned int a4, int a5)
{
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  char *v14; // rbx
  __m128i *v15; // rax
  _BYTE v16[16]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v17[11]; // [rsp+30h] [rbp-58h] BYREF

  if ( a5 )
  {
    *(_QWORD *)a1 = &unk_1E5DD2638F0;
    *(_QWORD *)(a1 + 184) = 0;
    *(_QWORD *)(a1 + 192) = 0;
    *(_DWORD *)(a1 + 200) = 0;
    *(_QWORD *)(a1 + 208) = 0;
    *(_QWORD *)(a1 + 216) = 0;
    *(_QWORD *)(a1 + 224) = 0;
    *(_QWORD *)(a1 + 232) = 0;
    *(_QWORD *)(a1 + 240) = 0;
    *(_QWORD *)(a1 + 176) = &std::basic_ios_char_struct_std::char_traits_char__::vtable;
    *(_QWORD *)(a1 + 248) = 0;
    *(_QWORD *)(a1 + 256) = 0;
    *(_BYTE *)(a1 + 264) = 0;
  }
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1) = &std::basic_istream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 24;
  *(_QWORD *)(a1 + 8) = 0;
  InitStream(a1 + *(int *)(*(_QWORD *)a1 + 4LL), a1 + 16, 0);
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1) = &std::basic_ifstream_char_struct_std::char_traits_char__::vtable;
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 176;
  sub_1E5DCC880F0(a1 + 16);
  if ( !sub_1E5DCC88E20(a1 + 16, a2, a3 | 1u, a4) )
  {
    v9 = *(int *)(*(_QWORD *)a1 + 4LL);
    v10 = 4;
    if ( *(_QWORD *)(v9 + a1 + 72) )
      v10 = 0;
    v11 = (*(_DWORD *)(v9 + a1 + 16) | v10) & 0x15 | 2;
    *(_DWORD *)(v9 + a1 + 16) = v11;
    v12 = *(_DWORD *)(v9 + a1 + 20) & v11;
    if ( v12 )
    {
      if ( (v12 & 4) != 0 )
      {
        v14 = "ios_base::badbit set";
      }
      else
      {
        v14 = "ios_base::failbit set";
        if ( (v12 & 2) == 0 )
          v14 = "ios_base::eofbit set";
      }
      v15 = (__m128i *)sub_1E5DCC2E9D0((__int64)v16, 1);
      sub_1E5DCC2F1B0(v17, v14, v15);
      sub_1E5DD0BE040(v17, &_TI5_AVfailure_ios_base_std__);
      JUMPOUT(0x1E5DCC87D86LL);
    }
  }
  return a1;
}

