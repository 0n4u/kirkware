// RVA 0x572c0  size 189 B  kind function
// class -
// symbol sub_1E5DCC572C0  category unknown
// body is Hex-Rays output, unmodified: 000572c0.c
// RVA 0x572C0  EA 0x1E5DCC572C0  size 189
// name sub_1E5DCC572C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC572C0(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // [rsp+28h] [rbp-30h] BYREF
  _QWORD *v5; // [rsp+30h] [rbp-28h]
  _QWORD *v6; // [rsp+38h] [rbp-20h]
  _BYTE v7[8]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v8; // [rsp+48h] [rbp-10h] BYREF

  v4 = a2;
  v6 = (_QWORD *)sub_1E5DCC60130(qword_1E5DD769470, v7, &v4);
  v5 = sub_1E5DCC0E880(qword_1E5DD769470, &v8);
  if ( sub_1E5DCC0E860(v6, v5) )
  {
    sub_1E5DCC0CA20(a1, (__int64)&unk_1E5DD243C45);
  }
  else
  {
    v2 = sub_1E5DCC613A0(qword_1E5DD769470, &v4);
    sub_1E5DCC0F400(a1, v2);
  }
  return a1;
}

