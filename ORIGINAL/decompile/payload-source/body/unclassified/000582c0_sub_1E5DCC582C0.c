// RVA 0x582c0  size 335 B  kind function
// class -
// symbol sub_1E5DCC582C0  category unclassified
// body is Hex-Rays output, unmodified: 000582c0.c
// RVA 0x582C0  EA 0x1E5DCC582C0  size 335
// name sub_1E5DCC582C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC582C0(__int64 a1, __int64 a2, unsigned int a3, unsigned __int8 a4)
{
  unsigned int v5; // [rsp+20h] [rbp-38h]
  unsigned int v6; // [rsp+20h] [rbp-38h]

  sub_1E5DCC55E50(a2);
  qword_1E5DD3EA168(a1, a3);
  qword_1E5DD3EA458(a1);
  while ( (unsigned int)qword_1E5DD3EA3C0(a1, 4294967294LL) )
  {
    v5 = sub_1E5DCC58410(a1, a2, 4294967294LL, a4);
    if ( v5 )
    {
      sub_1E5DCC55E80(a1, 3u);
      sub_1E5DCC55E80(a2, 1u);
      return v5;
    }
    v6 = sub_1E5DCC58410(a1, a2, 0xFFFFFFFFLL, a4);
    if ( v6 )
    {
      sub_1E5DCC55E80(a1, 3u);
      sub_1E5DCC55E80(a2, 2u);
      return v6;
    }
    qword_1E5DD3EA468(a2, 4294967293LL);
    sub_1E5DCC55E80(a1, 1u);
  }
  sub_1E5DCC55E80(a1, 2u);
  return 0;
}

