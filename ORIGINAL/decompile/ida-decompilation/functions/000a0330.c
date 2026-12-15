// RVA 0xA0330  EA 0x1E5DCCA0330  size 254
// name sub_1E5DCCA0330
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCA0330(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  _QWORD *v7; // [rsp+28h] [rbp-40h]
  __int64 v8; // [rsp+40h] [rbp-28h]
  _QWORD v9[4]; // [rsp+48h] [rbp-20h] BYREF

  sub_1E5DCC29AA0(v9, a1);
  v9[1] = sub_1E5DCC29BD0(a2);
  v3 = sub_1E5DCCCE1A0(a1 + 80);
  sub_1E5DCCCE2A0(a2, v3);
  v7 = (_QWORD *)sub_1E5DCC0EAB0(a1 + 80);
  v8 = sub_1E5DCC0EAA0(a1 + 80);
  while ( v7 != (_QWORD *)v8 )
  {
    if ( sub_1E5DCC120E0(v7, a3, v4, v5) )
      sub_1E5DCCCE3A0(a2, v7);
    v7 += 34;
  }
  sub_1E5DCC29A90(v9);
  return a2;
}

