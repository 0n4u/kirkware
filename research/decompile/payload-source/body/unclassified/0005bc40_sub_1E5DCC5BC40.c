// RVA 0x5bc40  size 101 B  kind function
// class -
// symbol sub_1E5DCC5BC40  category unclassified
// body is Hex-Rays output, unmodified: 0005bc40.c
// RVA 0x5BC40  EA 0x1E5DCC5BC40  size 101
// name sub_1E5DCC5BC40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5BC40(__int64 a1)
{
  double v2; // xmm0_8
  __int64 v3; // [rsp+20h] [rbp-28h]
  void (__fastcall *v4)(__int64, _QWORD); // [rsp+30h] [rbp-18h]

  v3 = sub_1E5DCC5B0C0(a1);
  if ( v3 )
  {
    v4 = (void (__fastcall *)(__int64, _QWORD))qword_1E5DD3EA530;
    v2 = qword_1E5DD3EA108(a1, 2);
    v4(v3, (unsigned int)(int)v2);
  }
  return 0;
}

