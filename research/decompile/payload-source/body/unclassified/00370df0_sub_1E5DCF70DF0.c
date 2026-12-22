// RVA 0x370df0  size 201 B  kind function
// class -
// symbol sub_1E5DCF70DF0  category unclassified
// body is Hex-Rays output, unmodified: 00370df0.c
// RVA 0x370DF0  EA 0x1E5DCF70DF0  size 201
// name sub_1E5DCF70DF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF70DF0(__int64 a1, char a2, int a3)
{
  int v4; // ecx
  const char *v6; // [rsp+20h] [rbp-48h] BYREF
  char v7; // [rsp+28h] [rbp-40h]
  __int64 (__fastcall **v8)(LPVOID); // [rsp+30h] [rbp-38h] BYREF
  __int128 v9; // [rsp+38h] [rbp-30h]
  _BYTE v10[32]; // [rsp+48h] [rbp-20h] BYREF

  v4 = *(_DWORD *)(a1 + 16);
  if ( ((a3 >> v4) & 1) != 0 )
  {
    *(_BYTE *)(*(_QWORD *)(a1 + 8) + 8LL) = a2;
    return **(_QWORD **)a1 + 1LL;
  }
  else
  {
    if ( v4 )
    {
      v8 = &std::exception::vtable;
      v9 = 0;
      v6 = "invalid format specifier";
      v7 = 1;
      sub_1E5DD0BD930(&v6);
      v8 = &fmt::v11::format_error::vtable;
      sub_1E5DCF6EDC0((__int64)v10, (__int64)&v8);
      sub_1E5DD0BE040(v10, &_TI3_AVformat_error_v11_fmt__);
      JUMPOUT(0x1E5DCF70EB8LL);
    }
    return **(_QWORD **)a1;
  }
}

