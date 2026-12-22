// RVA 0x7f990  size 142 B  kind function
// class -
// symbol sub_1E5DCC7F990  category unclassified
// body is Hex-Rays output, unmodified: 0007f990.c
// RVA 0x7F990  EA 0x1E5DCC7F990  size 142
// name sub_1E5DCC7F990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7F990(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // rax
  const WCHAR *v6; // rax
  _QWORD v8[4]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v9[40]; // [rsp+50h] [rbp-28h] BYREF

  v4 = a2[2];
  v5 = a2;
  if ( a2[3] > 0xFu )
    v5 = (_QWORD *)*a2;
  v8[0] = v5;
  v8[1] = v4;
  sub_1E5DCC881C0(v9, v8, 0);
  v6 = (const WCHAR *)sub_1E5DCC7ABB0((__int64)v9, (__int64)v8);
  sub_1E5DCC7AA90(v6, a1);
  sub_1E5DCC877E0(v8);
  sub_1E5DCC877E0(v9);
  std::string::_Tidy_deallocate((__int64)a2);
  return a1;
}

