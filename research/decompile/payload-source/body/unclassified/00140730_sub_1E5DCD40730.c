// RVA 0x140730  size 1058 B  kind function
// class -
// symbol sub_1E5DCD40730  category unclassified
// body is Hex-Rays output, unmodified: 00140730.c
// RVA 0x140730  EA 0x1E5DCD40730  size 1058
// name sub_1E5DCD40730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD40730(__int64 a1)
{
  float v1; // xmm0_4
  float v2; // xmm0_4
  float v3; // xmm0_4
  char v5; // [rsp+20h] [rbp-C8h]
  bool v6; // [rsp+21h] [rbp-C7h]
  float v7; // [rsp+24h] [rbp-C4h]
  float v8; // [rsp+28h] [rbp-C0h]
  float v9; // [rsp+2Ch] [rbp-BCh]
  BOOL v10; // [rsp+30h] [rbp-B8h]
  float v11; // [rsp+38h] [rbp-B0h] BYREF
  float v12; // [rsp+3Ch] [rbp-ACh]
  double (__fastcall *v13)(_QWORD, _QWORD, _QWORD); // [rsp+48h] [rbp-A0h]
  double (__fastcall *v14)(_QWORD, _QWORD); // [rsp+50h] [rbp-98h]
  double (__fastcall *v15)(_QWORD, _QWORD, _QWORD); // [rsp+58h] [rbp-90h]
  double (__fastcall *v16)(_QWORD, _QWORD); // [rsp+60h] [rbp-88h]
  double (__fastcall *v17)(_QWORD, _QWORD, _QWORD); // [rsp+68h] [rbp-80h]
  double (__fastcall *v18)(_QWORD, _QWORD); // [rsp+70h] [rbp-78h]
  double (__fastcall *v19)(_QWORD); // [rsp+78h] [rbp-70h]
  double (__fastcall *v20)(_QWORD, _QWORD, _QWORD); // [rsp+80h] [rbp-68h]
  double (__fastcall *v21)(_QWORD); // [rsp+88h] [rbp-60h]
  double (__fastcall *v22)(_QWORD, _QWORD, _QWORD); // [rsp+90h] [rbp-58h]
  __m128 (__fastcall *v23)(__int64, BOOL); // [rsp+98h] [rbp-50h]
  double (__fastcall *v24)(_QWORD, _QWORD, _QWORD); // [rsp+A0h] [rbp-48h]
  float v25[8]; // [rsp+C8h] [rbp-20h] BYREF

  sub_1E5DCC53020(a1, 1u);
  v7 = 0.0;
  v8 = 0.0;
  v9 = 0.0;
  v5 = 0;
  v13 = qword_1E5DD3EA120;
  qword_1E5DD3EA120(a1, 1, &unk_1E5DD25FB54);
  if ( sub_1E5DCC55B50(a1, 0xFFFFFFFF, 3) )
  {
    v14 = qword_1E5DD3EA128;
    v1 = qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
    v7 = v1;
  }
  sub_1E5DCC55E80(a1, 1u);
  v15 = qword_1E5DD3EA120;
  qword_1E5DD3EA120(a1, 1, "y");
  if ( sub_1E5DCC55B50(a1, 0xFFFFFFFF, 3) )
  {
    v16 = qword_1E5DD3EA128;
    v2 = qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
    v8 = v2;
  }
  sub_1E5DCC55E80(a1, 1u);
  v17 = qword_1E5DD3EA120;
  qword_1E5DD3EA120(a1, 1, "z");
  if ( sub_1E5DCC55B50(a1, 0xFFFFFFFF, 3) )
  {
    v18 = qword_1E5DD3EA128;
    v3 = qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
    v9 = v3;
    v5 = 1;
  }
  sub_1E5DCC55E80(a1, 1u);
  if ( v5 )
  {
    sub_1E5DCC05BF0(v25, v7, v8, v9);
    sub_1E5DCC05BE0((__int64)&v11);
    v6 = WorldToScreen(v25, &v11, 0);
    sub_1E5DCC55E50(a1);
    v19 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v20 = qword_1E5DD3EA158;
    qword_1E5DD3EA158(a1, 4294967294LL, &unk_1E5DD25FB54);
    v21 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v22 = qword_1E5DD3EA158;
    qword_1E5DD3EA158(a1, 4294967294LL, "y");
    v23 = (__m128 (__fastcall *)(__int64, BOOL))qword_1E5DD3EA598;
    v10 = v6 && (float)dword_1E5DD3EA644 > v11 && v11 > 0.0 && (float)dword_1E5DD3EA648 > v12 && v12 > 0.0;
    v23(a1, v10);
    v24 = qword_1E5DD3EA158;
    qword_1E5DD3EA158(a1, 4294967294LL, "v");
    return 1;
  }
  else
  {
    sub_1E5DCC55E50(a1);
    qword_1E5DD3EA590(a1);
    qword_1E5DD3EA158(a1, 4294967294LL, &unk_1E5DD25FB54);
    qword_1E5DD3EA590(a1);
    qword_1E5DD3EA158(a1, 4294967294LL, "y");
    return 1;
  }
}

