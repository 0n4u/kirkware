// RVA 0x82220  size 170 B  kind function
// class -
// symbol sub_1E5DCC82220  category unknown
// body is Hex-Rays output, unmodified: 00082220.c
// RVA 0x82220  EA 0x1E5DCC82220  size 170
// name sub_1E5DCC82220
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCC82220(_QWORD *a1)
{
  __int64 v2; // rcx
  _QWORD *v3; // rax
  _DWORD *v4; // rax
  int v5; // edx
  int v6; // ecx
  bool v7; // bl
  _QWORD v9[2]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v10[40]; // [rsp+40h] [rbp-28h] BYREF

  v2 = a1[2];
  v3 = a1;
  if ( a1[3] > 0xFu )
    v3 = (_QWORD *)*a1;
  v9[0] = v3;
  v9[1] = v2;
  sub_1E5DCC881C0(v10, v9, 0);
  v4 = sub_1E5DCC7CEA0(v9, (__int64)v10);
  v5 = v4[2];
  v6 = *(_QWORD *)v4;
  if ( v5 && ((v6 - 1) & 0xFFFFFFF7) != 0 )
    sub_1E5DCC7C1B0((__int64)"status", v5, (__int64)v10);
  v7 = v6 == 3;
  sub_1E5DCC877E0(v10);
  std::string::_Tidy_deallocate((__int64)a1);
  return v7;
}

