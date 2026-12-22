// RVA 0x5EE20  EA 0x1E5DCC5EE20  size 1294
// name sub_1E5DCC5EE20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5EE20(__int64 a1)
{
  signed int v1; // eax
  unsigned int v2; // eax
  _QWORD *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int i; // [rsp+20h] [rbp-228h]
  __int64 v9; // [rsp+28h] [rbp-220h]
  unsigned __int64 j; // [rsp+30h] [rbp-218h]
  signed int v11; // [rsp+38h] [rbp-210h]
  _QWORD v12[6]; // [rsp+48h] [rbp-200h] BYREF
  __int64 *v13; // [rsp+78h] [rbp-1D0h]
  __int64 *v14; // [rsp+80h] [rbp-1C8h]
  void (__fastcall *v15)(__int64, _QWORD); // [rsp+88h] [rbp-1C0h]
  __int64 (__fastcall *v16)(_QWORD, _QWORD); // [rsp+90h] [rbp-1B8h]
  __int64 (__fastcall *v17)(_QWORD, _QWORD, _QWORD); // [rsp+98h] [rbp-1B0h]
  __int64 *v18; // [rsp+A0h] [rbp-1A8h]
  __int64 *v19; // [rsp+A8h] [rbp-1A0h]
  unsigned __int64 *v20; // [rsp+B0h] [rbp-198h]
  unsigned __int64 *v21; // [rsp+B8h] [rbp-190h]
  __int64 v22; // [rsp+C0h] [rbp-188h]
  __int64 v23; // [rsp+C8h] [rbp-180h]
  __int64 v24; // [rsp+D0h] [rbp-178h]
  _BYTE *v25; // [rsp+D8h] [rbp-170h]
  _QWORD *v26; // [rsp+E0h] [rbp-168h]
  __int64 (__fastcall *v27)(_QWORD, _QWORD); // [rsp+E8h] [rbp-160h]
  __int64 (__fastcall *v28)(_QWORD, _QWORD, _QWORD); // [rsp+F0h] [rbp-158h]
  __int64 (__fastcall *v29)(_QWORD, _QWORD); // [rsp+F8h] [rbp-150h]
  _BYTE *v30; // [rsp+100h] [rbp-148h]
  _QWORD *v31; // [rsp+108h] [rbp-140h]
  __int64 (__fastcall *v32)(_QWORD, _QWORD, _QWORD, _QWORD); // [rsp+110h] [rbp-138h]
  int v33; // [rsp+118h] [rbp-130h]
  _BYTE v34[32]; // [rsp+120h] [rbp-128h] BYREF
  _BYTE v35[32]; // [rsp+140h] [rbp-108h] BYREF
  __int64 v36[4]; // [rsp+160h] [rbp-E8h] BYREF
  __int64 v37[4]; // [rsp+180h] [rbp-C8h] BYREF
  _BYTE v38[32]; // [rsp+1A0h] [rbp-A8h] BYREF
  _BYTE v39[32]; // [rsp+1C0h] [rbp-88h] BYREF
  _BYTE v40[32]; // [rsp+1E0h] [rbp-68h] BYREF
  _BYTE v41[32]; // [rsp+200h] [rbp-48h] BYREF
  _BYTE v42[40]; // [rsp+220h] [rbp-28h] BYREF

  v33 = 0;
  v12[3] = qword_1E5DD3EA140;
  qword_1E5DD3EA140(a1);
  v11 = v1;
  sub_1E5DCC29BD0(v12);
  for ( i = 1; (int)i <= v11; ++i )
  {
    v12[4] = qword_1E5DD3EA118;
    if ( (unsigned int)qword_1E5DD3EA118(a1, i) || (v12[5] = qword_1E5DD3EA130, (unsigned int)qword_1E5DD3EA130(a1, i)) )
    {
      v13 = sub_1E5DCC557E0(v36, a1, i);
      v14 = v13;
      sub_1E5DCC36AD0((__int64)v12, (__int64)v13);
      sub_1E5DCC06530(v36);
    }
    else
    {
      v15 = (void (__fastcall *)(__int64, _QWORD))qword_1E5DD3EA168;
      v2 = sub_1E5DCC526D0(1);
      v15(a1, v2);
      v16 = qword_1E5DD3EA168;
      qword_1E5DD3EA168(a1, i);
      v17 = qword_1E5DD3EA398;
      qword_1E5DD3EA398(a1, 1, 1);
      v18 = sub_1E5DCC557E0(v37, a1, 0xFFFFFFFF);
      v19 = v18;
      sub_1E5DCC36AD0((__int64)v12, (__int64)v18);
      sub_1E5DCC06530(v37);
      sub_1E5DCC55E80(a1, 1u);
    }
  }
  sub_1E5DCC0F4C0((__int64)v34);
  for ( j = 0; j < sub_1E5DCC29B90(v12); ++j )
  {
    v3 = (_QWORD *)sub_1E5DCC29B80(v12, j);
    sub_1E5DCC2A040((__int64)v34, v3);
    if ( j < sub_1E5DCC29B90(v12) - 1 )
      sub_1E5DCC2A020((__int64)v34, (__int64)"\t");
  }
  sub_1E5DCC572C0((__int64)v35, a1);
  if ( !sub_1E5DCC0F3B0((__int64)v35) )
    sub_1E5DCC2D530((__int64)v35, (__int64)&qword_1E5DD243FA0);
  v20 = (unsigned __int64 *)sub_1E5DCC5F910(v40, "[", v35);
  v21 = v20;
  v22 = sub_1E5DCC35A60((__int64)v39, v20, (__int64)"] ");
  v23 = v22;
  v24 = sub_1E5DCC5F9F0(v38, v22, v34);
  sub_1E5DCC1EB30((__int64)v34, v24);
  sub_1E5DCC06530(v38);
  sub_1E5DCC06530(v39);
  sub_1E5DCC06530(v40);
  v25 = v41;
  v26 = (_QWORD *)sub_1E5DCC0F400((__int64)v41, (__int64)qword_1E5DD2FA5A0);
  v9 = sub_1E5DCC56F80(v26, v4, v5, v6);
  if ( v9 )
  {
    v27 = qword_1E5DD3EA168;
    qword_1E5DD3EA168(v9, 4294957294LL);
    v28 = qword_1E5DD3EA120;
    qword_1E5DD3EA120(v9, 0xFFFFFFFFLL, "print");
    v29 = qword_1E5DD3EA138;
    qword_1E5DD3EA138(v9, 4294967294LL);
    if ( sub_1E5DCC55CF0(v9, 0xFFFFFFFF) )
    {
      v30 = v42;
      v31 = (_QWORD *)sub_1E5DCC0F400((__int64)v42, (__int64)v34);
      sub_1E5DCC55850(v9, v31);
      v32 = qword_1E5DD3EA4B0;
      qword_1E5DD3EA4B0(v9, 1, 0, 0);
    }
    else
    {
      sub_1E5DCC55E80(v9, 1u);
    }
  }
  sub_1E5DCC06530(v35);
  sub_1E5DCC06530(v34);
  sub_1E5DCC29BC0(v12);
  return 0;
}

