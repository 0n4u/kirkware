// RVA 0x78920  size 215 B  kind function
// class -
// symbol sub_1E5DCC78920  category unclassified
// body is Hex-Rays output, unmodified: 00078920.c
// RVA 0x78920  EA 0x1E5DCC78920  size 215
// name sub_1E5DCC78920
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC78920(__int64 a1)
{
  unsigned int v2; // [rsp+20h] [rbp-48h]
  unsigned int v3; // [rsp+24h] [rbp-44h]
  __int64 v4; // [rsp+28h] [rbp-40h]

  v4 = sub_1E5DCC5B0C0(a1);
  if ( v4 )
  {
    v2 = (int)qword_1E5DD3EA108(a1, 2);
    v3 = (int)qword_1E5DD3EA108(a1, 3);
    sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCC6C990);
    qword_1E5DD3EA168(v4, v2);
    qword_1E5DD3EA168(v4, v3);
    qword_1E5DD3EA398(v4, 2, 0);
  }
  return 0;
}

