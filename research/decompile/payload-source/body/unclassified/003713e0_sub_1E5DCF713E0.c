// RVA 0x3713e0  size 132 B  kind function
// class -
// symbol sub_1E5DCF713E0  category unclassified
// body is Hex-Rays output, unmodified: 003713e0.c
// RVA 0x3713E0  EA 0x1E5DCF713E0  size 132
// name sub_1E5DCF713E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF713E0(__int64 a1)
{
  const char *v1; // [rsp+20h] [rbp-48h] BYREF
  char v2; // [rsp+28h] [rbp-40h]
  __int64 (__fastcall **v3)(LPVOID); // [rsp+30h] [rbp-38h] BYREF
  __int128 v4; // [rsp+38h] [rbp-30h]
  _BYTE v5[32]; // [rsp+48h] [rbp-20h] BYREF

  if ( *(int *)(a1 + 16) > 0 )
  {
    v3 = &std::exception::vtable;
    v4 = 0;
    v1 = "cannot switch from automatic to manual argument indexing";
    v2 = 1;
    sub_1E5DD0BD930(&v1);
    v3 = &fmt::v11::format_error::vtable;
    sub_1E5DCF6EDC0((__int64)v5, (__int64)&v3);
    sub_1E5DD0BE040(v5, &_TI3_AVformat_error_v11_fmt__);
    JUMPOUT(0x1E5DCF71463LL);
  }
  *(_DWORD *)(a1 + 16) = -1;
}

