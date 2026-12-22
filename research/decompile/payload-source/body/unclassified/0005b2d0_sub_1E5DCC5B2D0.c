// RVA 0x5b2d0  size 151 B  kind function
// class -
// symbol sub_1E5DCC5B2D0  category unclassified
// body is Hex-Rays output, unmodified: 0005b2d0.c
// RVA 0x5B2D0  EA 0x1E5DCC5B2D0  size 151
// name sub_1E5DCC5B2D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5B2D0(__int64 a1)
{
  double v2; // xmm0_8
  unsigned int v3; // eax
  __int64 v4; // rax
  __int64 v5; // [rsp+20h] [rbp-38h]
  __int64 (__fastcall *v6)(__int64, _QWORD); // [rsp+30h] [rbp-28h]
  __int64 (__fastcall *v7)(__int64, _QWORD); // [rsp+38h] [rbp-20h]
  void (__fastcall *v8)(__int64, __int64); // [rsp+40h] [rbp-18h]

  v5 = sub_1E5DCC5B0C0(a1);
  if ( !v5 )
    return 0;
  v8 = (void (__fastcall *)(__int64, __int64))qword_1E5DD3EA3C8;
  v7 = qword_1E5DD3EA328;
  v6 = qword_1E5DD3EA548;
  v2 = qword_1E5DD3EA108(a1, 2);
  v3 = v6(v5, (unsigned int)(int)v2);
  v4 = v7(v5, v3);
  v8(a1, v4);
  return 1;
}

