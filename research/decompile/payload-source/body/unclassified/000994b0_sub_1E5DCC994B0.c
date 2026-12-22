// RVA 0x994b0  size 879 B  kind function
// class -
// symbol sub_1E5DCC994B0  category unclassified
// body is Hex-Rays output, unmodified: 000994b0.c
// RVA 0x994B0  EA 0x1E5DCC994B0  size 879
// name sub_1E5DCC994B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCC994B0(__int64 a1, unsigned int a2, int a3)
{
  int v3; // eax
  bool v5; // [rsp+20h] [rbp-98h]
  __int64 (__fastcall *v6)(__int64); // [rsp+28h] [rbp-90h]

  qword_1E5DD3EA140(a1);
  if ( (a2 & 0x80000000) != 0 )
    a2 += v3 + 1;
  if ( a3 < 0 )
    a3 += v3 + 1;
  if ( !sub_1E5DCC55CA0(a1, a2) )
    return 0;
  qword_1E5DD3EA458(a1);
  if ( (unsigned int)qword_1E5DD3EA3C0(a1, a2) )
    goto LABEL_18;
  if ( !(unsigned int)qword_1E5DD3EA338(a1, a2) )
    return 0;
  if ( (qword_1E5DD3EA3C8(a1, "__newindex"),
        qword_1E5DD3EA110(a1, 4294967294LL),
        (unsigned int)qword_1E5DD3EA3D0(a1, 0xFFFFFFFFLL))
    && (__int64 (__fastcall *)(__int64))qword_1E5DD3EA570(a1, 0xFFFFFFFFLL) == sub_1E5DCC98D20
    && (sub_1E5DCC55E80(a1, 1u),
        qword_1E5DD3EA3C8(a1, "__index"),
        qword_1E5DD3EA110(a1, 4294967294LL),
        (unsigned int)qword_1E5DD3EA3D0(a1, 0xFFFFFFFFLL))
    && ((v6 = (__int64 (__fastcall *)(__int64))qword_1E5DD3EA570(a1, 0xFFFFFFFFLL), v6 == sub_1E5DCC99470)
     || v6 == sub_1E5DCC99490)
    && qword_1E5DD3EA500(a1, 0xFFFFFFFFLL, 1) )
  {
    v5 = (unsigned int)qword_1E5DD3EA118(a1, 0xFFFFFFFFLL)
      && (unsigned int)qword_1E5DD3EA390(a1, 0xFFFFFFFFLL, (unsigned int)a3);
    sub_1E5DCC55E80(a1, 3u);
    return v5;
  }
  else
  {
LABEL_18:
    sub_1E5DCC55E80(a1, 2u);
    return 0;
  }
}

