// RVA 0x5ee20  size 1294 B  kind function
// class -
// symbol sub_1E5DCC5EE20  category unclassified
// body is Hex-Rays output, unmodified: 0005ee20.c
// RVA 0x5EE20  EA 0x1E5DCC5EE20  size 1294
// name sub_1E5DCC5EE20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5EE20(__int64 a1)
{
  signed int v1; // eax
  unsigned int v2; // eax
  _QWORD *v3; // rax
  unsigned int i; // [rsp+20h] [rbp-228h]
  __int64 v6; // [rsp+28h] [rbp-220h]
  unsigned __int64 j; // [rsp+30h] [rbp-218h]
  signed int v8; // [rsp+38h] [rbp-210h]
  _QWORD v9[6]; // [rsp+48h] [rbp-200h] BYREF
  _QWORD *v10; // [rsp+78h] [rbp-1D0h]
  _QWORD *v11; // [rsp+80h] [rbp-1C8h]
  void (__fastcall *v12)(__int64, _QWORD); // [rsp+88h] [rbp-1C0h]
  __int64 (__fastcall *v13)(_QWORD, _QWORD); // [rsp+90h] [rbp-1B8h]
  __int64 (__fastcall *v14)(_QWORD, _QWORD, _QWORD); // [rsp+98h] [rbp-1B0h]
  _QWORD *v15; // [rsp+A0h] [rbp-1A8h]
  _QWORD *v16; // [rsp+A8h] [rbp-1A0h]
  void **v17; // [rsp+B0h] [rbp-198h]
  void **v18; // [rsp+B8h] [rbp-190h]
  __int64 v19; // [rsp+C0h] [rbp-188h]
  __int64 v20; // [rsp+C8h] [rbp-180h]
  __int64 v21; // [rsp+D0h] [rbp-178h]
  _BYTE *v22; // [rsp+D8h] [rbp-170h]
  _QWORD *v23; // [rsp+E0h] [rbp-168h]
  __int64 (__fastcall *v24)(_QWORD, _QWORD); // [rsp+E8h] [rbp-160h]
  __int64 (__fastcall *v25)(_QWORD, _QWORD, _QWORD); // [rsp+F0h] [rbp-158h]
  __int64 (__fastcall *v26)(_QWORD, _QWORD); // [rsp+F8h] [rbp-150h]
  _BYTE *v27; // [rsp+100h] [rbp-148h]
  _QWORD *v28; // [rsp+108h] [rbp-140h]
  __int64 (__fastcall *v29)(_QWORD, _QWORD, _QWORD, _QWORD); // [rsp+110h] [rbp-138h]
  int v30; // [rsp+118h] [rbp-130h]
  _BYTE v31[32]; // [rsp+120h] [rbp-128h] BYREF
  _BYTE v32[32]; // [rsp+140h] [rbp-108h] BYREF
  _QWORD v33[4]; // [rsp+160h] [rbp-E8h] BYREF
  _QWORD v34[4]; // [rsp+180h] [rbp-C8h] BYREF
  _BYTE v35[32]; // [rsp+1A0h] [rbp-A8h] BYREF
  _BYTE v36[32]; // [rsp+1C0h] [rbp-88h] BYREF
  _BYTE v37[32]; // [rsp+1E0h] [rbp-68h] BYREF
  _BYTE v38[32]; // [rsp+200h] [rbp-48h] BYREF
  _BYTE v39[40]; // [rsp+220h] [rbp-28h] BYREF

  v30 = 0;
  v9[3] = qword_1E5DD3EA140;
  qword_1E5DD3EA140(a1);
  v8 = v1;
  sub_1E5DCC29BD0(v9);
  for ( i = 1; (int)i <= v8; ++i )
  {
    v9[4] = qword_1E5DD3EA118;
    if ( (unsigned int)qword_1E5DD3EA118(a1, i) || (v9[5] = qword_1E5DD3EA130, (unsigned int)qword_1E5DD3EA130(a1, i)) )
    {
      v10 = sub_1E5DCC557E0(v33, a1, i);
      v11 = v10;
      sub_1E5DCC36AD0((__int64)v9, (__int64)v10);
      std::string::_string(v33);
    }
    else
    {
      v12 = (void (__fastcall *)(__int64, _QWORD))qword_1E5DD3EA168;
      v2 = sub_1E5DCC526D0(1);
      v12(a1, v2);
      v13 = qword_1E5DD3EA168;
      qword_1E5DD3EA168(a1, i);
      v14 = qword_1E5DD3EA398;
      qword_1E5DD3EA398(a1, 1, 1);
      v15 = sub_1E5DCC557E0(v34, a1, 0xFFFFFFFF);
      v16 = v15;
      sub_1E5DCC36AD0((__int64)v9, (__int64)v15);
      std::string::_string(v34);
      sub_1E5DCC55E80(a1, 1u);
    }
  }
  sub_1E5DCC0F4C0((__int64)v31);
  for ( j = 0; j < sub_1E5DCC29B90(v9); ++j )
  {
    v3 = (_QWORD *)sub_1E5DCC29B80(v9, j);
    sub_1E5DCC2A040((__int64)v31, v3);
    if ( j < sub_1E5DCC29B90(v9) - 1 )
      sub_1E5DCC2A020((__int64)v31, (__int64)"\t");
  }
  sub_1E5DCC572C0((__int64)v32, a1);
  if ( !NetMessageWriteable::vfunc10((__int64)v32) )
    sub_1E5DCC2D530((__int64)v32, &qword_1E5DD243FA0);
  v17 = (void **)sub_1E5DCC5F910(v37, "[", v32);
  v18 = v17;
  v19 = sub_1E5DCC35A60((__int64)v36, v17, "] ");
  v20 = v19;
  v21 = sub_1E5DCC5F9F0(v35, v19, v31);
  sub_1E5DCC1EB30((__int64)v31, v21);
  std::string::_string(v35);
  std::string::_string(v36);
  std::string::_string(v37);
  v22 = v38;
  v23 = (_QWORD *)sub_1E5DCC0F400((__int64)v38, (__int64)qword_1E5DD2FA5A0);
  v6 = LookupStringKeyedValue(v23);
  if ( v6 )
  {
    v24 = qword_1E5DD3EA168;
    qword_1E5DD3EA168(v6, 4294957294LL);
    v25 = qword_1E5DD3EA120;
    qword_1E5DD3EA120(v6, 0xFFFFFFFFLL, "print");
    v26 = qword_1E5DD3EA138;
    qword_1E5DD3EA138(v6, 4294967294LL);
    if ( sub_1E5DCC55CF0(v6, 0xFFFFFFFF) )
    {
      v27 = v39;
      v28 = (_QWORD *)sub_1E5DCC0F400((__int64)v39, (__int64)v31);
      sub_1E5DCC55850(v6, v28);
      v29 = qword_1E5DD3EA4B0;
      qword_1E5DD3EA4B0(v6, 1, 0, 0);
    }
    else
    {
      sub_1E5DCC55E80(v6, 1u);
    }
  }
  std::string::_string(v32);
  std::string::_string(v31);
  sub_1E5DCC29BC0(v9);
  return 0;
}

