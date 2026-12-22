// RVA 0x141AE0  EA 0x1E5DCD41AE0  size 1340
// name sub_1E5DCD41AE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD41AE0(__int64 a1)
{
  int v1; // eax
  double X; // [rsp+20h] [rbp-F8h]
  double Xa; // [rsp+20h] [rbp-F8h]
  double v5; // [rsp+28h] [rbp-F0h]
  double v6; // [rsp+50h] [rbp-C8h] BYREF
  double v7[2]; // [rsp+58h] [rbp-C0h] BYREF
  double v8; // [rsp+68h] [rbp-B0h]
  double v9; // [rsp+70h] [rbp-A8h]
  double (__fastcall *v10)(_QWORD, _QWORD); // [rsp+78h] [rbp-A0h]
  double (__fastcall *v11)(_QWORD, _QWORD); // [rsp+80h] [rbp-98h]
  double (__fastcall *v12)(_QWORD, _QWORD); // [rsp+88h] [rbp-90h]
  double (__fastcall *v13)(_QWORD); // [rsp+90h] [rbp-88h]
  double (__fastcall *v14)(_QWORD, _QWORD); // [rsp+98h] [rbp-80h]
  __int64 v15; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v16; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v17; // [rsp+B0h] [rbp-68h] BYREF
  _QWORD v18[12]; // [rsp+B8h] [rbp-60h] BYREF

  v10 = qword_1E5DD3EA108;
  X = qword_1E5DD3EA108(a1, 1);
  v11 = qword_1E5DD3EA108;
  v7[0] = qword_1E5DD3EA108(a1, 2);
  v12 = qword_1E5DD3EA108;
  v6 = qword_1E5DD3EA108(a1, 3);
  v13 = qword_1E5DD3EA140;
  qword_1E5DD3EA140(a1);
  if ( v1 < 4 )
  {
    v8 = 1.0;
  }
  else
  {
    v14 = qword_1E5DD3EA108;
    v8 = qword_1E5DD3EA108(a1, 4);
  }
  v9 = v8;
  Xa = fmod(X, 360.0);
  if ( Xa < 0.0 )
    Xa = Xa + 360.0;
  v15 = 0x3FF0000000000000LL;
  v16 = 0;
  v7[0] = *(double *)sub_1E5DCD49400(v7, &v16, &v15);
  v17 = 0x3FF0000000000000LL;
  v18[0] = 0;
  v6 = *(double *)sub_1E5DCD49400(&v6, v18, &v17);
  v5 = (1.0 - fabs(2.0 * v6 - 1.0)) * v7[0];
  fmod(Xa / 60.0, 2.0);
  v7[1] = v6 - v5 / 2.0;
  sub_1E5DCC55E50(a1);
  v18[1] = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v18[2] = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "r");
  v18[3] = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v18[4] = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "g");
  v18[5] = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v18[6] = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "b");
  if ( v9 >= 1.0 )
    v18[8] = qword_1E5DD3EA590;
  else
    v18[7] = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v18[9] = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "a");
  return 1;
}

