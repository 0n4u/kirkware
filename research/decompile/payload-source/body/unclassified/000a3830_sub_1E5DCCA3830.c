// RVA 0xa3830  size 803 B  kind function
// class -
// symbol sub_1E5DCCA3830  category unclassified
// body is Hex-Rays output, unmodified: 000a3830.c
// RVA 0xA3830  EA 0x1E5DCCA3830  size 803
// name sub_1E5DCCA3830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCCA3830(__int64 a1, unsigned int a2, __int64 a3, float *a4)
{
  float v5; // xmm0_4
  float v6; // xmm0_4
  float v7; // xmm0_4
  float v8; // xmm0_4
  float v9; // [rsp+20h] [rbp-98h]
  float v10; // [rsp+24h] [rbp-94h]
  float v11[6]; // [rsp+A0h] [rbp-18h] BYREF

  qword_1E5DD3EA120(a1, a2, a3);
  if ( sub_1E5DCC55CA0(a1, 0xFFFFFFFF) )
  {
    v10 = *a4;
    v9 = a4[1];
    qword_1E5DD3EA120(a1, 0xFFFFFFFFLL, &unk_1E5DD25FB54);
    if ( (unsigned int)qword_1E5DD3EA130(a1, 0xFFFFFFFFLL) )
    {
      v5 = qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
      v10 = v5;
    }
    sub_1E5DCC55E80(a1, 1u);
    qword_1E5DD3EA120(a1, 0xFFFFFFFFLL, "y");
    if ( (unsigned int)qword_1E5DD3EA130(a1, 0xFFFFFFFFLL) )
    {
      v6 = qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
      v9 = v6;
    }
    sub_1E5DCC55E80(a1, 1u);
    qword_1E5DD3EA590(a1);
    qword_1E5DD3EA478(a1, 4294967294LL);
    if ( (unsigned int)qword_1E5DD3EA130(a1, 0xFFFFFFFFLL) )
    {
      v7 = qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
      v10 = v7;
    }
    sub_1E5DCC55E80(a1, 1u);
    qword_1E5DD3EA590(a1);
    qword_1E5DD3EA478(a1, 4294967294LL);
    if ( (unsigned int)qword_1E5DD3EA130(a1, 0xFFFFFFFFLL) )
    {
      v8 = qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
      v9 = v8;
    }
    sub_1E5DCC55E80(a1, 1u);
    *(_QWORD *)a4 = *(_QWORD *)sub_1E5DCC3E330(v11, v10, v9);
    sub_1E5DCC55E80(a1, 1u);
    return 1;
  }
  else
  {
    sub_1E5DCC55E80(a1, 1u);
    return 0;
  }
}

