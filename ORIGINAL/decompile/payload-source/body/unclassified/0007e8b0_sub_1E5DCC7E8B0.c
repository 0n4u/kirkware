// RVA 0x7e8b0  size 423 B  kind function
// class -
// symbol sub_1E5DCC7E8B0  category unclassified
// body is Hex-Rays output, unmodified: 0007e8b0.c
// RVA 0x7E8B0  EA 0x1E5DCC7E8B0  size 423
// name sub_1E5DCC7E8B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC7E8B0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 *v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 *v11; // rax
  _DWORD v13[4]; // [rsp+20h] [rbp-89h] BYREF
  _QWORD *v14; // [rsp+30h] [rbp-79h] BYREF
  __int64 v15; // [rsp+38h] [rbp-71h]
  __m128i v16[2]; // [rsp+48h] [rbp-61h] BYREF
  _QWORD v17[4]; // [rsp+68h] [rbp-41h] BYREF
  WCHAR WideCharStr[16]; // [rsp+88h] [rbp-21h] BYREF
  __m128i v19[2]; // [rsp+A8h] [rbp-1h] BYREF
  _BYTE v20[56]; // [rsp+C8h] [rbp+1Fh] BYREF

  v13[0] = 0;
  v6 = a2[2];
  v7 = a2;
  if ( a2[3] > 0xFu )
    v7 = (_QWORD *)*a2;
  v14 = v7;
  v15 = v6;
  sub_1E5DCC881C0(v17, &v14, 0);
  sub_1E5DCC7D7D0((__int64)v20, v17, (__int64)v13);
  if ( v13[0] )
  {
    v8 = sub_1E5DCC7C9A0(v16[0].m128i_i64, v17, (__int64)v13);
    sub_1E5DCC7C8A0((__int64)v20, (__int64)v8);
    sub_1E5DCC877E0(v16);
  }
  v9 = a3[2];
  v10 = a3;
  if ( a3[3] > 0xFu )
    v10 = (_QWORD *)*a3;
  v14 = v10;
  v15 = v9;
  sub_1E5DCC881C0(v16, &v14, 0);
  sub_1E5DCC7B790(v19, v17, v16);
  sub_1E5DCC877E0(v16);
  sub_1E5DCC7D7D0((__int64)WideCharStr, v19, (__int64)v13);
  if ( v13[0] )
  {
    v11 = sub_1E5DCC7C9A0(v16[0].m128i_i64, v19, (__int64)v13);
    sub_1E5DCC7C8A0((__int64)WideCharStr, (__int64)v11);
    sub_1E5DCC877E0(v16);
  }
  if ( sub_1E5DCC7E650((__int64)v20, (__int64)WideCharStr) )
  {
    sub_1E5DCC7AA90(WideCharStr, a1);
  }
  else
  {
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 24) = 15;
    *(_BYTE *)a1 = 0;
  }
  sub_1E5DCC877E0(WideCharStr);
  sub_1E5DCC877E0(v19);
  sub_1E5DCC877E0(v20);
  sub_1E5DCC877E0(v17);
  std::string::_Tidy_deallocate((__int64)a2);
  std::string::_Tidy_deallocate((__int64)a3);
  return a1;
}

