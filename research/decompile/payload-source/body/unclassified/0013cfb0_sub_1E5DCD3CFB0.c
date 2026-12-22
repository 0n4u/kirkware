// RVA 0x13cfb0  size 160 B  kind function
// class -
// symbol sub_1E5DCD3CFB0  category unclassified
// body is Hex-Rays output, unmodified: 0013cfb0.c
// RVA 0x13CFB0  EA 0x1E5DCD3CFB0  size 160
// name sub_1E5DCD3CFB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD3CFB0(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v3; // rax
  _QWORD v5[3]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF
  _QWORD v7[3]; // [rsp+40h] [rbp-18h] BYREF

  sub_1E5DCC29AA0(&v6, a1);
  v5[1] = a1 + 80;
  sub_1E5DCC0EDE0(a1 + 80, v5, a2);
  v5[2] = a1 + 80;
  v3 = sub_1E5DCC0E870(a1 + 80, v7);
  if ( !sub_1E5DCC0E860(v5, v3) )
    *(_QWORD *)(sub_1E5DCC0F240(v5) + 184) = a3;
  return sub_1E5DCC29A90(&v6);
}

