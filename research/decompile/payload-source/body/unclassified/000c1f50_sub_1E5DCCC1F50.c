// RVA 0xc1f50  size 210 B  kind function
// class -
// symbol sub_1E5DCCC1F50  category unclassified
// body is Hex-Rays output, unmodified: 000c1f50.c
// RVA 0xC1F50  EA 0x1E5DCCC1F50  size 210
// name sub_1E5DCCC1F50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC1F50(__int64 a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rax
  unsigned __int64 i; // [rsp+28h] [rbp-40h]
  void (__fastcall *v5)(__int64, _QWORD *); // [rsp+38h] [rbp-30h]
  _QWORD v6[4]; // [rsp+48h] [rbp-20h] BYREF

  sub_1E5DCD9E0F0(v6);
  sub_1E5DCC55E50(a1);
  for ( i = 0; i < sub_1E5DCC29B90(v6); ++i )
  {
    qword_1E5DD3EA420(a1, (int)i + 1);
    v5 = (void (__fastcall *)(__int64, _QWORD *))qword_1E5DD3EA3C8;
    v1 = (_QWORD *)sub_1E5DCC29B80(v6, i);
    v2 = sub_1E5DCC0F3C0(v1);
    v5(a1, v2);
    qword_1E5DD3EA468(a1, 4294967293LL);
  }
  sub_1E5DCC29BC0(v6);
  return 1;
}

