// RVA 0x83140  size 132 B  kind function
// class -
// symbol sub_1E5DCC83140  category unknown
// body is Hex-Rays output, unmodified: 00083140.c
// RVA 0x83140  EA 0x1E5DCC83140  size 132
// name sub_1E5DCC83140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCC83140(_QWORD *a1)
{
  __int64 v2; // rcx
  _QWORD *v3; // rax
  bool v4; // di
  _QWORD v6[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v7[7]; // [rsp+30h] [rbp-38h] BYREF

  v2 = a1[2];
  v3 = a1;
  if ( a1[3] > 0xFu )
    v3 = (_QWORD *)*a1;
  v6[0] = v3;
  v6[1] = v2;
  sub_1E5DCC881C0(v7, v6, 0);
  v4 = sub_1E5DCC7D540(v7) != 0;
  sub_1E5DCC877E0(v7);
  std::string::_Tidy_deallocate((__int64)a1);
  return v4;
}

