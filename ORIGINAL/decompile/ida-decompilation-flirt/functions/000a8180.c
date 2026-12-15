// RVA 0xA8180  EA 0x1E5DCCA8180  size 250
// name sub_1E5DCCA8180
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA8180(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // [rsp+30h] [rbp-258h]
  _QWORD v4[5]; // [rsp+38h] [rbp-250h] BYREF
  _QWORD v5[8]; // [rsp+60h] [rbp-228h] BYREF
  char v6; // [rsp+A0h] [rbp-1E8h]
  _QWORD v7[25]; // [rsp+A8h] [rbp-1E0h] BYREF
  _BYTE v8[280]; // [rsp+170h] [rbp-118h] BYREF

  sub_1E5DCCA54E0(a1);
  sub_1E5DCC52D50(v4, a1, 1u);
  if ( byte_1E5DD43C64D )
  {
    sub_1E5DCCA8280(v5);
    sub_1E5DCC2A060(v5, qword_1E5DD2FA650);
    v6 = 0;
    sub_1E5DCC2A060(v7, v4);
    v3 = sub_1E5DCCA2320((__int64)v8, (__int64)v5);
    sub_1E5DCCA2260(v3);
    sub_1E5DCCA2070((__int64)v5);
  }
  else
  {
    v2 = sub_1E5DCC0F3C0(v4);
    _std_fs_create_directory_symbolic_link(v2, 0);
  }
  sub_1E5DCC06530(v4);
  return 0;
}

