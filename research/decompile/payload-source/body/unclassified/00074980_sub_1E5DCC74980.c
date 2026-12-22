// RVA 0x74980  size 200 B  kind function
// class -
// symbol sub_1E5DCC74980  category unclassified
// body is Hex-Rays output, unmodified: 00074980.c
// RVA 0x74980  EA 0x1E5DCC74980  size 200
// name sub_1E5DCC74980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC74980(__int64 a1)
{
  double v1; // xmm0_8
  int v3; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v4; // [rsp+28h] [rbp-40h]
  double (__fastcall *v5)(_QWORD, _QWORD); // [rsp+30h] [rbp-38h]
  __int64 (__fastcall *v6)(_QWORD, _QWORD); // [rsp+38h] [rbp-30h]
  __int64 (__fastcall *v8)(_QWORD, _QWORD); // [rsp+48h] [rbp-20h]
  __int64 (__fastcall *v9)(_QWORD, _QWORD); // [rsp+50h] [rbp-18h]

  v5 = qword_1E5DD3EA108;
  v1 = qword_1E5DD3EA108(a1, 1);
  v4 = sub_1E5DCC6BD20(a1, (int)v1, &v3);
  if ( v4 )
  {
    if ( *(v4 - 1) & 0x7FFFFFFFFFFFLL )
    {
      v9 = qword_1E5DD3EA598;
      qword_1E5DD3EA598(a1, 1);
    }
    else
    {
      v8 = qword_1E5DD3EA598;
      qword_1E5DD3EA598(a1, 0);
    }
    return 1;
  }
  else
  {
    v6 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, 0);
    return 1;
  }
}

