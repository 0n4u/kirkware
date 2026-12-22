// RVA 0x1ad250  size 150 B  kind function
// class -
// symbol sub_1E5DCDAD250  category unclassified
// body is Hex-Rays output, unmodified: 001ad250.c
// RVA 0x1AD250  EA 0x1E5DCDAD250  size 150
// name sub_1E5DCDAD250
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDAD250(__int64 a1)
{
  _QWORD *v3; // [rsp+28h] [rbp-10h]

  *(_BYTE *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  sub_1E5DCC454C0((__int64 *)(a1 + 8), *(_BYTE *)a1);
  *(_BYTE *)a1 = 3;
  v3 = (_QWORD *)sub_1E5DD09BEE4(32);
  *(_OWORD *)v3 = 0;
  v3[2] = 0;
  v3[3] = 0;
  std::string::string(v3, "world_clicking_normal", 0x15u);
  *(_QWORD *)(a1 + 8) = v3;
  *(_QWORD *)(a1 + 16) = 0;
  return a1;
}

