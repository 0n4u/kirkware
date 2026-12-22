// RVA 0x7f0e0  size 203 B  kind function
// class -
// symbol sub_1E5DCC7F0E0  category unknown
// body is Hex-Rays output, unmodified: 0007f0e0.c
// RVA 0x7F0E0  EA 0x1E5DCC7F0E0  size 203
// name sub_1E5DCC7F0E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7F0E0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v11; // [rsp+30h] [rbp-68h] BYREF
  __int64 v12; // [rsp+38h] [rbp-60h]
  int WideCharStr[8]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v14[7]; // [rsp+60h] [rbp-38h] BYREF

  v6 = a2[2];
  v7 = a2;
  if ( a2[3] > 0xFu )
    v7 = (_QWORD *)*a2;
  v11 = v7;
  v12 = v6;
  sub_1E5DCC881C0(WideCharStr, &v11, 0);
  v8 = a3[2];
  v9 = a3;
  if ( a3[3] > 0xFu )
    v9 = (_QWORD *)*a3;
  v11 = v9;
  v12 = v8;
  sub_1E5DCC881C0(v14, &v11, 0);
  sub_1E5DCC7A910(WideCharStr, v14);
  sub_1E5DCC877E0(v14);
  sub_1E5DCC7AA90((const WCHAR *)WideCharStr, a1);
  sub_1E5DCC877E0(WideCharStr);
  std::string::_Tidy_deallocate((__int64)a2);
  std::string::_Tidy_deallocate((__int64)a3);
  return a1;
}

