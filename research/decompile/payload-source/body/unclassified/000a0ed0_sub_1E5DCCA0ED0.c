// RVA 0xa0ed0  size 195 B  kind function
// class -
// symbol sub_1E5DCCA0ED0  category unclassified
// body is Hex-Rays output, unmodified: 000a0ed0.c
// RVA 0xA0ED0  EA 0x1E5DCCA0ED0  size 195
// name sub_1E5DCCA0ED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA0ED0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v3; // rax
  __int64 v5; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v6[3]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+48h] [rbp-10h] BYREF

  sub_1E5DCC29AA0(v6, a1);
  v6[1] = a1 + 360;
  sub_1E5DCC0EDE0(a1 + 360, &v5, a2);
  v6[2] = a1 + 360;
  v3 = sub_1E5DCC0E870(a1 + 360, &v7);
  if ( sub_1E5DCC0E860(&v5, v3) )
  {
    sub_1E5DCC29A90(v6);
    return 0;
  }
  else
  {
    *a3 = *(_QWORD *)(sub_1E5DCC0F240(&v5) + 32);
    sub_1E5DCC29A90(v6);
    return 1;
  }
}

