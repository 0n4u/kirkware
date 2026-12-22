// RVA 0x748c0  size 184 B  kind function
// class -
// symbol sub_1E5DCC748C0  category unclassified
// body is Hex-Rays output, unmodified: 000748c0.c
// RVA 0x748C0  EA 0x1E5DCC748C0  size 184
// name sub_1E5DCC748C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC748C0(__int64 a1)
{
  int v2; // [rsp+20h] [rbp-38h]
  int v3; // [rsp+24h] [rbp-34h] BYREF
  _QWORD *v4; // [rsp+28h] [rbp-30h]
  __int64 v5; // [rsp+30h] [rbp-28h]
  __int64 (__fastcall *v6)(_QWORD, _QWORD); // [rsp+38h] [rbp-20h]
  double (__fastcall *v7)(_QWORD, _QWORD); // [rsp+40h] [rbp-18h]

  v2 = 0;
  v6 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 1) )
  {
    v7 = qword_1E5DD3EA128;
    v2 = (int)qword_1E5DD3EA128(a1, 1);
  }
  v4 = sub_1E5DCC6BD20(a1, v2, &v3);
  if ( !v4 )
    return 0;
  v5 = *(v4 - 1) & 0x7FFFFFFFFFFFLL;
  if ( !v5 )
    return 0;
  sub_1E5DCC558B0(a1, v5, 0);
  return 1;
}

