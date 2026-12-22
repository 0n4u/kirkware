// RVA 0x13d050  size 185 B  kind function
// class -
// symbol sub_1E5DCD3D050  category unclassified
// body is Hex-Rays output, unmodified: 0013d050.c
// RVA 0x13D050  EA 0x1E5DCD3D050  size 185
// name sub_1E5DCD3D050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD3D050(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rax
  __int64 v4; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v5[3]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v6; // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+48h] [rbp-20h]
  _QWORD v8[3]; // [rsp+50h] [rbp-18h] BYREF

  sub_1E5DCC29AA0(v5, a1);
  v5[1] = a1 + 80;
  sub_1E5DCC0EDE0(a1 + 80, &v4, a2);
  v5[2] = a1 + 80;
  v2 = sub_1E5DCC0E870(a1 + 80, v8);
  if ( sub_1E5DCC0E860(&v4, v2) )
  {
    v7 = 0;
    sub_1E5DCC29A90(v5);
    return v7;
  }
  else
  {
    v6 = *(_QWORD *)(sub_1E5DCC0F240(&v4) + 184);
    sub_1E5DCC29A90(v5);
    return v6;
  }
}

