// RVA 0xa42a0  size 1143 B  kind function
// class -
// symbol sub_1E5DCCA42A0  category unclassified
// body is Hex-Rays output, unmodified: 000a42a0.c
// RVA 0xA42A0  EA 0x1E5DCCA42A0  size 1143
// name sub_1E5DCCA42A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DCCA42A0(__int64 a1, float *a2)
{
  int v3; // [rsp+30h] [rbp-D8h] BYREF
  int v4; // [rsp+34h] [rbp-D4h] BYREF
  float v5; // [rsp+38h] [rbp-D0h] BYREF
  int v6; // [rsp+3Ch] [rbp-CCh] BYREF
  int v7; // [rsp+40h] [rbp-C8h] BYREF
  float v8; // [rsp+44h] [rbp-C4h] BYREF
  int v9; // [rsp+48h] [rbp-C0h] BYREF
  int v10; // [rsp+4Ch] [rbp-BCh] BYREF
  float v11; // [rsp+50h] [rbp-B8h] BYREF
  int v12; // [rsp+54h] [rbp-B4h] BYREF
  int v13; // [rsp+58h] [rbp-B0h] BYREF
  float v14; // [rsp+5Ch] [rbp-ACh] BYREF
  double (__fastcall *v15)(_QWORD); // [rsp+60h] [rbp-A8h]
  double (__fastcall *v16)(_QWORD, _QWORD, _QWORD); // [rsp+68h] [rbp-A0h]
  double (__fastcall *v17)(_QWORD); // [rsp+70h] [rbp-98h]
  double (__fastcall *v18)(_QWORD, _QWORD, _QWORD); // [rsp+78h] [rbp-90h]
  double (__fastcall *v19)(_QWORD); // [rsp+80h] [rbp-88h]
  double (__fastcall *v20)(_QWORD, _QWORD, _QWORD); // [rsp+88h] [rbp-80h]
  double (__fastcall *v21)(_QWORD); // [rsp+90h] [rbp-78h]
  double (__fastcall *v22)(_QWORD, _QWORD, _QWORD); // [rsp+98h] [rbp-70h]
  double (__fastcall *v23)(_QWORD); // [rsp+A0h] [rbp-68h]
  double (__fastcall *v24)(_QWORD); // [rsp+A8h] [rbp-60h]
  double (__fastcall *v25)(_QWORD, _QWORD); // [rsp+B0h] [rbp-58h]
  double (__fastcall *v26)(_QWORD); // [rsp+B8h] [rbp-50h]
  double (__fastcall *v27)(_QWORD); // [rsp+C0h] [rbp-48h]
  double (__fastcall *v28)(_QWORD, _QWORD); // [rsp+C8h] [rbp-40h]
  double (__fastcall *v29)(_QWORD); // [rsp+D0h] [rbp-38h]
  double (__fastcall *v30)(_QWORD); // [rsp+D8h] [rbp-30h]
  double (__fastcall *v31)(_QWORD, _QWORD); // [rsp+E0h] [rbp-28h]
  double (__fastcall *v32)(_QWORD); // [rsp+E8h] [rbp-20h]
  double (__fastcall *v33)(_QWORD); // [rsp+F0h] [rbp-18h]
  double (__fastcall *v34)(_QWORD, _QWORD); // [rsp+F8h] [rbp-10h]

  v3 = 1132396544;
  v4 = 0;
  v5 = *a2 * 255.0;
  clamp_ref_e540(&v5, (float *)&v4, (float *)&v3);
  v6 = 1132396544;
  v7 = 0;
  v8 = a2[1] * 255.0;
  clamp_ref_e540(&v8, (float *)&v7, (float *)&v6);
  v9 = 1132396544;
  v10 = 0;
  v11 = a2[2] * 255.0;
  clamp_ref_e540(&v11, (float *)&v10, (float *)&v9);
  v12 = 1132396544;
  v13 = 0;
  v14 = a2[3] * 255.0;
  clamp_ref_e540(&v14, (float *)&v13, (float *)&v12);
  sub_1E5DCC55E50(a1);
  v15 = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v16 = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "r");
  v17 = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v18 = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "g");
  v19 = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v20 = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "b");
  v21 = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v22 = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "a");
  v23 = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v24 = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v25 = qword_1E5DD3EA468;
  qword_1E5DD3EA468(a1, 4294967293LL);
  v26 = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v27 = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v28 = qword_1E5DD3EA468;
  qword_1E5DD3EA468(a1, 4294967293LL);
  v29 = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v30 = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v31 = qword_1E5DD3EA468;
  qword_1E5DD3EA468(a1, 4294967293LL);
  v32 = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v33 = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v34 = qword_1E5DD3EA468;
  return qword_1E5DD3EA468(a1, 4294967293LL);
}

