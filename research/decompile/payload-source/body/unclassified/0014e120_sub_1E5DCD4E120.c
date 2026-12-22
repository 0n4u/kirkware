// RVA 0x14e120  size 179 B  kind function
// class -
// symbol sub_1E5DCD4E120  category unclassified
// body is Hex-Rays output, unmodified: 0014e120.c
// RVA 0x14E120  EA 0x1E5DCD4E120  size 179
// name sub_1E5DCD4E120
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DCD4E120(__int64 a1)
{
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+30h] [rbp-18h]
  __int64 v5; // [rsp+38h] [rbp-10h]

  v4 = 6;
  v3 = 0;
  strcpy((char *)&v3, "signal");
  v5 = 15;
  sub_1E5DCC57550((__int64)&v3, (__int64)sub_1E5DCD4BDD0);
  sub_1E5DCC55E50(a1);
  sub_1E5DCD4CCE0(qword_1E5DD769898, a1);
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCD4DEC0);
  qword_1E5DD3EA168(a1, 0xFFFFFFFFLL);
  qword_1E5DD3EA158(a1, 4294967293LL, "call");
  return qword_1E5DD3EA158(a1, 4294967294LL, "fire");
}

