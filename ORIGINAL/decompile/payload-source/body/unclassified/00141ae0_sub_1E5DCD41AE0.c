// RVA 0x141ae0  size 1340 B  kind function
// class -
// symbol sub_1E5DCD41AE0  category unclassified
// body is Hex-Rays output, unmodified: 00141ae0.c
// RVA 0x141AE0  EA 0x1E5DCD41AE0  size 1340
// name sub_1E5DCD41AE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD41AE0(__int64 a1)
{
  int v1; // eax
  double v3; // [rsp+28h] [rbp-F0h]
  double v4; // [rsp+50h] [rbp-C8h] BYREF
  double v5[2]; // [rsp+58h] [rbp-C0h] BYREF
  double v6; // [rsp+68h] [rbp-B0h]
  double v7; // [rsp+70h] [rbp-A8h]
  double (__fastcall *v8)(_QWORD, _QWORD); // [rsp+78h] [rbp-A0h]
  double (__fastcall *v9)(_QWORD, _QWORD); // [rsp+80h] [rbp-98h]
  double (__fastcall *v10)(_QWORD, _QWORD); // [rsp+88h] [rbp-90h]
  double (__fastcall *v11)(_QWORD); // [rsp+90h] [rbp-88h]
  double (__fastcall *v12)(_QWORD, _QWORD); // [rsp+98h] [rbp-80h]
  __int64 v13; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v14; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v15; // [rsp+B0h] [rbp-68h] BYREF
  _QWORD v16[12]; // [rsp+B8h] [rbp-60h] BYREF

  v8 = qword_1E5DD3EA108;
  qword_1E5DD3EA108(a1, 1);
  v9 = qword_1E5DD3EA108;
  v5[0] = qword_1E5DD3EA108(a1, 2);
  v10 = qword_1E5DD3EA108;
  v4 = qword_1E5DD3EA108(a1, 3);
  v11 = qword_1E5DD3EA140;
  qword_1E5DD3EA140(a1);
  if ( v1 < 4 )
  {
    v6 = 1.0;
  }
  else
  {
    v12 = qword_1E5DD3EA108;
    v6 = qword_1E5DD3EA108(a1, 4);
  }
  v7 = v6;
  sub_1E5DD167180();
  v13 = 0x3FF0000000000000LL;
  v14 = 0;
  v5[0] = *(double *)sub_1E5DCD49400(v5, &v14, &v13);
  v15 = 0x3FF0000000000000LL;
  v16[0] = 0;
  v4 = *(double *)sub_1E5DCD49400(&v4, v16, &v15);
  v3 = (1.0 - fabs(2.0 * v4 - 1.0)) * v5[0];
  sub_1E5DD167180();
  v5[1] = v4 - v3 / 2.0;
  sub_1E5DCC55E50(a1);
  v16[1] = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v16[2] = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "r");
  v16[3] = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v16[4] = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "g");
  v16[5] = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v16[6] = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "b");
  if ( v7 >= 1.0 )
    v16[8] = qword_1E5DD3EA590;
  else
    v16[7] = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v16[9] = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "a");
  return 1;
}

