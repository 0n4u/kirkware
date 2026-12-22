// RVA 0x747e0  size 219 B  kind function
// class -
// symbol sub_1E5DCC747E0  category unclassified
// body is Hex-Rays output, unmodified: 000747e0.c
// RVA 0x747E0  EA 0x1E5DCC747E0  size 219
// name sub_1E5DCC747E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC747E0(__int64 a1)
{
  int i; // [rsp+20h] [rbp-38h]
  int v3; // [rsp+24h] [rbp-34h] BYREF
  _QWORD *v4; // [rsp+28h] [rbp-30h]
  __int64 v5; // [rsp+30h] [rbp-28h]
  double (__fastcall *v6)(_QWORD); // [rsp+38h] [rbp-20h]
  __int64 (__fastcall *v7)(_QWORD, _QWORD); // [rsp+40h] [rbp-18h]

  sub_1E5DCC55E50(a1);
  for ( i = 0; i < 200; ++i )
  {
    v4 = sub_1E5DCC6BD20(a1, i, &v3);
    if ( !v4 )
      break;
    v5 = *(v4 - 1) & 0x7FFFFFFFFFFFLL;
    if ( !v5 )
      break;
    v6 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    sub_1E5DCC558B0(a1, v5, 0);
    v7 = qword_1E5DD3EA468;
    qword_1E5DD3EA468(a1, 4294967293LL);
  }
  return 1;
}

