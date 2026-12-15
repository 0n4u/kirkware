// RVA 0xa2cc0  size 1417 B  kind function
// class -
// symbol sub_1E5DCCA2CC0  category unclassified
// body is Hex-Rays output, unmodified: 000a2cc0.c
// RVA 0xA2CC0  EA 0x1E5DCCA2CC0  size 1417
// name sub_1E5DCCA2CC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCCA2CC0(__int64 a1, __int64 *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  _QWORD *v7; // rax
  unsigned int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rcx
  char v11; // [rsp+31h] [rbp-197h]
  int i; // [rsp+34h] [rbp-194h]
  int v13; // [rsp+3Ch] [rbp-18Ch]
  float v14; // [rsp+40h] [rbp-188h]
  int v15; // [rsp+44h] [rbp-184h] BYREF
  int v16; // [rsp+48h] [rbp-180h] BYREF
  int v17; // [rsp+4Ch] [rbp-17Ch] BYREF
  int v18; // [rsp+50h] [rbp-178h] BYREF
  float v19[3]; // [rsp+54h] [rbp-174h] BYREF
  float v20[4]; // [rsp+60h] [rbp-168h] BYREF
  _QWORD *v21; // [rsp+70h] [rbp-158h]
  _QWORD *v22; // [rsp+78h] [rbp-150h]
  __int64 v23; // [rsp+80h] [rbp-148h]
  void **v24; // [rsp+88h] [rbp-140h]
  void **v25; // [rsp+90h] [rbp-138h]
  void **v26; // [rsp+98h] [rbp-130h]
  void **v27; // [rsp+A0h] [rbp-128h]
  __int64 v28; // [rsp+A8h] [rbp-120h]
  __int64 v29; // [rsp+B0h] [rbp-118h]
  _QWORD *v30; // [rsp+B8h] [rbp-110h]
  __int64 v31; // [rsp+C0h] [rbp-108h]
  __int64 v32; // [rsp+C8h] [rbp-100h]
  float *v33; // [rsp+D0h] [rbp-F8h]
  _QWORD *v34; // [rsp+D8h] [rbp-F0h]
  _BYTE v35[4]; // [rsp+E0h] [rbp-E8h] BYREF
  float v36; // [rsp+E4h] [rbp-E4h]
  float v37[4]; // [rsp+E8h] [rbp-E0h] BYREF
  float v38; // [rsp+F8h] [rbp-D0h] BYREF
  _BYTE v39[16]; // [rsp+100h] [rbp-C8h] BYREF
  _QWORD v40[4]; // [rsp+110h] [rbp-B8h] BYREF
  _BYTE v41[32]; // [rsp+130h] [rbp-98h] BYREF
  _BYTE v42[32]; // [rsp+150h] [rbp-78h] BYREF
  _BYTE v43[32]; // [rsp+170h] [rbp-58h] BYREF
  _QWORD v44[7]; // [rsp+190h] [rbp-38h] BYREF

  v20[2] = 0.0;
  if ( sub_1E5DCC29BA0((_QWORD *)(a1 + 136)) )
    return 0;
  v15 = sub_1E5DCC29B90((_QWORD *)(a1 + 136)) - 1;
  v16 = 0;
  v13 = *sub_1E5DCC14FF0((int *)(a1 + 168), &v16, &v15);
  v11 = 0;
  sub_1E5DCDD6940(v35);
  sub_1E5DCDD6FA0();
  for ( i = 0; i < (int)sub_1E5DCC29B90((_QWORD *)(a1 + 136)); ++i )
  {
    v21 = sub_1E5DCC17160(v44, i);
    v22 = v21;
    v30 = v21;
    v23 = a1 + 136;
    v3 = (__int64 *)sub_1E5DCC29B80((_QWORD *)(a1 + 136), i);
    v24 = (void **)sub_1E5DCC0E560((__int64)v43, v3, (__int64)"##tab_");
    v25 = v24;
    v26 = (void **)sub_1E5DCC5F9F0((__int64)v42, v24, (_QWORD *)(a1 + 72));
    v27 = v26;
    v28 = sub_1E5DCC35A60((__int64)v41, v26, byte_1E5DD26308C);
    v29 = v28;
    v31 = v28;
    sub_1E5DCC5FA60((__int64)v40, v28, (__int64)v30);
    std::string::_string(v41);
    std::string::_string(v42);
    std::string::_string(v43);
    std::string::_string(v44);
    if ( i == v13 )
    {
      qmemcpy(v37, (const void *)sub_1E5DCDC77D0(0), sizeof(v37));
      v17 = 1058306785;
      v18 = 1045220557;
      v19[0] = v37[3] * 0.41999999;
      v37[3] = *clamp_ref_e540(v19, (float *)&v18, (float *)&v17);
      sub_1E5DCDC7920(25, v37);
      v4 = sub_1E5DCDC77D0(26);
      sub_1E5DCDC7920(26, v4);
      v5 = sub_1E5DCDC77D0(27);
    }
    else
    {
      sub_1E5DCC19040((__int64)v39, 0.0, 0.0, 0.0, 0);
      sub_1E5DCDC7920(25, v39);
      v6 = sub_1E5DCDC77D0(12);
      sub_1E5DCDC7920(26, v6);
      v5 = sub_1E5DCDC77D0(13);
    }
    sub_1E5DCDC7920(27, v5);
    v32 = a1 + 136;
    v7 = (_QWORD *)sub_1E5DCC29B80((_QWORD *)(a1 + 136), i);
    v8 = (unsigned int)sub_1E5DCC0F3C0(v7);
    sub_1E5DCDCD5F0((unsigned int)v20, v8, 0, 0, -1082130432);
    if ( (float)(72.0 * *(float *)&dword_1E5DD2FAA50) <= (float)(v20[0] + (float)(20.0 * *(float *)&dword_1E5DD2FAA50)) )
      v14 = v20[0] + (float)(20.0 * *(float *)&dword_1E5DD2FAA50);
    else
      v14 = 72.0 * *(float *)&dword_1E5DD2FAA50;
    v19[1] = v14;
    v33 = sub_1E5DCC3E330(&v38, v14, 24.0 * *(float *)&dword_1E5DD2FAA50);
    v34 = sub_1E5DCC0F3C0(v40);
    if ( (unsigned __int8)sub_1E5DCE095D0(v34, v33) && v13 != i )
    {
      v13 = i;
      v11 = 1;
    }
    sub_1E5DCDC79E0(3);
    if ( i != (unsigned int)sub_1E5DCC29B90((_QWORD *)(a1 + 136)) - 1 )
      sub_1E5DCDD6870(v9);
    std::string::_string(v40);
  }
  sub_1E5DCDD70E0();
  v19[2] = v36 + (float)(27.0 * *(float *)&dword_1E5DD2FAA50);
  sub_1E5DCDC7770(v10);
  sub_1E5DCDD6A90();
  sub_1E5DCCA0C00(qword_1E5DD769650, a2, (_QWORD *)(a1 + 32), v13 + 1);
  return v11;
}

