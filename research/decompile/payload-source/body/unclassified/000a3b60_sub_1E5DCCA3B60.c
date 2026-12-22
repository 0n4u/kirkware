// RVA 0xa3b60  size 1847 B  kind function
// class -
// symbol sub_1E5DCCA3B60  category unclassified
// body is Hex-Rays output, unmodified: 000a3b60.c
// RVA 0xA3B60  EA 0x1E5DCCA3B60  size 1847
// name sub_1E5DCCA3B60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCCA3B60(__int64 a1, unsigned int a2, float *a3)
{
  float v3; // xmm0_4
  float v4; // xmm0_4
  float v5; // xmm0_4
  float v6; // xmm0_4
  float v7; // xmm0_4
  float v8; // xmm0_4
  float v9; // xmm0_4
  float v10; // xmm0_4
  float v12; // [rsp+30h] [rbp-148h] BYREF
  float v13; // [rsp+34h] [rbp-144h] BYREF
  float v14; // [rsp+38h] [rbp-140h] BYREF
  float v15; // [rsp+3Ch] [rbp-13Ch] BYREF
  int v16; // [rsp+40h] [rbp-138h] BYREF
  int v17; // [rsp+44h] [rbp-134h] BYREF
  int v18; // [rsp+48h] [rbp-130h] BYREF
  int v19; // [rsp+4Ch] [rbp-12Ch] BYREF
  int v20; // [rsp+50h] [rbp-128h] BYREF
  int v21; // [rsp+54h] [rbp-124h] BYREF
  int v22; // [rsp+58h] [rbp-120h] BYREF
  int v23; // [rsp+5Ch] [rbp-11Ch] BYREF
  int v24; // [rsp+60h] [rbp-118h]
  float v25; // [rsp+64h] [rbp-114h]
  float v26; // [rsp+68h] [rbp-110h]
  float v27; // [rsp+6Ch] [rbp-10Ch]
  __int64 (__fastcall *v28)(_QWORD, _QWORD, _QWORD); // [rsp+70h] [rbp-108h]
  __int64 (__fastcall *v29)(_QWORD, _QWORD); // [rsp+78h] [rbp-100h]
  double (__fastcall *v30)(_QWORD, _QWORD); // [rsp+80h] [rbp-F8h]
  __int64 (__fastcall *v31)(_QWORD, _QWORD, _QWORD); // [rsp+88h] [rbp-F0h]
  __int64 (__fastcall *v32)(_QWORD, _QWORD); // [rsp+90h] [rbp-E8h]
  double (__fastcall *v33)(_QWORD, _QWORD); // [rsp+98h] [rbp-E0h]
  __int64 (__fastcall *v34)(_QWORD, _QWORD, _QWORD); // [rsp+A0h] [rbp-D8h]
  __int64 (__fastcall *v35)(_QWORD, _QWORD); // [rsp+A8h] [rbp-D0h]
  double (__fastcall *v36)(_QWORD, _QWORD); // [rsp+B0h] [rbp-C8h]
  __int64 (__fastcall *v37)(_QWORD, _QWORD, _QWORD); // [rsp+B8h] [rbp-C0h]
  __int64 (__fastcall *v38)(_QWORD, _QWORD); // [rsp+C0h] [rbp-B8h]
  double (__fastcall *v39)(_QWORD, _QWORD); // [rsp+C8h] [rbp-B0h]
  double (__fastcall *v40)(_QWORD); // [rsp+D0h] [rbp-A8h]
  __int64 (__fastcall *v41)(_QWORD, _QWORD); // [rsp+D8h] [rbp-A0h]
  __int64 (__fastcall *v42)(_QWORD, _QWORD); // [rsp+E0h] [rbp-98h]
  double (__fastcall *v43)(_QWORD, _QWORD); // [rsp+E8h] [rbp-90h]
  double (__fastcall *v44)(_QWORD); // [rsp+F0h] [rbp-88h]
  __int64 (__fastcall *v45)(_QWORD, _QWORD); // [rsp+F8h] [rbp-80h]
  __int64 (__fastcall *v46)(_QWORD, _QWORD); // [rsp+100h] [rbp-78h]
  double (__fastcall *v47)(_QWORD, _QWORD); // [rsp+108h] [rbp-70h]
  double (__fastcall *v48)(_QWORD); // [rsp+110h] [rbp-68h]
  __int64 (__fastcall *v49)(_QWORD, _QWORD); // [rsp+118h] [rbp-60h]
  __int64 (__fastcall *v50)(_QWORD, _QWORD); // [rsp+120h] [rbp-58h]
  double (__fastcall *v51)(_QWORD, _QWORD); // [rsp+128h] [rbp-50h]
  double (__fastcall *v52)(_QWORD); // [rsp+130h] [rbp-48h]
  __int64 (__fastcall *v53)(_QWORD, _QWORD); // [rsp+138h] [rbp-40h]
  __int64 (__fastcall *v54)(_QWORD, _QWORD); // [rsp+140h] [rbp-38h]
  double (__fastcall *v55)(_QWORD, _QWORD); // [rsp+148h] [rbp-30h]
  _BYTE v56[40]; // [rsp+150h] [rbp-28h] BYREF

  if ( !sub_1E5DCC55CA0(a1, a2) )
    return 0;
  v15 = *a3;
  v14 = a3[1];
  v13 = a3[2];
  v12 = a3[3];
  v28 = qword_1E5DD3EA120;
  qword_1E5DD3EA120(a1, a2, "r");
  v29 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 0xFFFFFFFFLL) )
  {
    v30 = qword_1E5DD3EA128;
    v3 = qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
    v15 = v3;
  }
  sub_1E5DCC55E80(a1, 1u);
  v31 = qword_1E5DD3EA120;
  qword_1E5DD3EA120(a1, a2, "g");
  v32 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 0xFFFFFFFFLL) )
  {
    v33 = qword_1E5DD3EA128;
    v4 = qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
    v14 = v4;
  }
  sub_1E5DCC55E80(a1, 1u);
  v34 = qword_1E5DD3EA120;
  qword_1E5DD3EA120(a1, a2, "b");
  v35 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 0xFFFFFFFFLL) )
  {
    v36 = qword_1E5DD3EA128;
    v5 = qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
    v13 = v5;
  }
  sub_1E5DCC55E80(a1, 1u);
  v37 = qword_1E5DD3EA120;
  qword_1E5DD3EA120(a1, a2, "a");
  v38 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 0xFFFFFFFFLL) )
  {
    v39 = qword_1E5DD3EA128;
    v6 = qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
    v12 = v6;
  }
  sub_1E5DCC55E80(a1, 1u);
  v40 = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v41 = qword_1E5DD3EA478;
  qword_1E5DD3EA478(a1, a2);
  v42 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 0xFFFFFFFFLL) )
  {
    v43 = qword_1E5DD3EA128;
    v7 = qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
    v15 = v7;
  }
  sub_1E5DCC55E80(a1, 1u);
  v44 = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v45 = qword_1E5DD3EA478;
  qword_1E5DD3EA478(a1, a2);
  v46 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 0xFFFFFFFFLL) )
  {
    v47 = qword_1E5DD3EA128;
    v8 = qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
    v14 = v8;
  }
  sub_1E5DCC55E80(a1, 1u);
  v48 = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v49 = qword_1E5DD3EA478;
  qword_1E5DD3EA478(a1, a2);
  v50 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 0xFFFFFFFFLL) )
  {
    v51 = qword_1E5DD3EA128;
    v9 = qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
    v13 = v9;
  }
  sub_1E5DCC55E80(a1, 1u);
  v52 = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v53 = qword_1E5DD3EA478;
  qword_1E5DD3EA478(a1, a2);
  v54 = qword_1E5DD3EA130;
  if ( (unsigned int)qword_1E5DD3EA130(a1, 0xFFFFFFFFLL) )
  {
    v55 = qword_1E5DD3EA128;
    v10 = qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
    v12 = v10;
  }
  sub_1E5DCC55E80(a1, 1u);
  if ( v15 > 1.0 || v14 > 1.0 || v13 > 1.0 || v12 > 1.0 )
  {
    v15 = v15 / 255.0;
    v14 = v14 / 255.0;
    v13 = v13 / 255.0;
    v12 = v12 / 255.0;
  }
  v16 = 1065353216;
  v17 = 0;
  v24 = *(_DWORD *)clamp_ref_e540(&v12, (float *)&v17, (float *)&v16);
  v18 = 1065353216;
  v19 = 0;
  v25 = *clamp_ref_e540(&v13, (float *)&v19, (float *)&v18);
  v20 = 1065353216;
  v21 = 0;
  v26 = *clamp_ref_e540(&v14, (float *)&v21, (float *)&v20);
  v22 = 1065353216;
  v23 = 0;
  v27 = *clamp_ref_e540(&v15, (float *)&v23, (float *)&v22);
  qmemcpy(a3, (const void *)sub_1E5DCC19040((__int64)v56, v27, v26, v25, v24), 0x10u);
  return 1;
}

