// RVA 0xf12d0  size 2799 B  kind function
// class -
// symbol sub_1E5DCCF12D0  category unclassified
// body is Hex-Rays output, unmodified: 000f12d0.c
// RVA 0xF12D0  EA 0x1E5DCCF12D0  size 2799
// name sub_1E5DCCF12D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCF12D0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        const void **a6,
        _QWORD *a7)
{
  _BYTE v8[4]; // [rsp+20h] [rbp-448h] BYREF
  unsigned __int16 v9; // [rsp+24h] [rbp-444h]
  int v10; // [rsp+28h] [rbp-440h]
  __int64 v11; // [rsp+30h] [rbp-438h] BYREF
  void *v12; // [rsp+38h] [rbp-430h]
  _BYTE *v13; // [rsp+40h] [rbp-428h]
  _QWORD *v14; // [rsp+48h] [rbp-420h]
  _QWORD *v15; // [rsp+50h] [rbp-418h]
  __int64 v16; // [rsp+58h] [rbp-410h]
  _BYTE *v17; // [rsp+60h] [rbp-408h]
  __int64 v18; // [rsp+68h] [rbp-400h]
  __int64 v19; // [rsp+70h] [rbp-3F8h]
  __int64 v20; // [rsp+78h] [rbp-3F0h]
  double (__fastcall *v21)(_QWORD, _QWORD, _QWORD); // [rsp+80h] [rbp-3E8h]
  double (__fastcall *v22)(_QWORD, _QWORD, _QWORD); // [rsp+88h] [rbp-3E0h]
  double (__fastcall *v23)(_QWORD, _QWORD, _QWORD); // [rsp+90h] [rbp-3D8h]
  double (__fastcall *v24)(_QWORD, _QWORD, _QWORD); // [rsp+98h] [rbp-3D0h]
  double (__fastcall *v25)(_QWORD, _QWORD, _QWORD); // [rsp+A0h] [rbp-3C8h]
  double (__fastcall *v26)(_QWORD, _QWORD, _QWORD); // [rsp+A8h] [rbp-3C0h]
  _BYTE *v27; // [rsp+B0h] [rbp-3B8h]
  __int64 v28; // [rsp+B8h] [rbp-3B0h]
  __int64 v29; // [rsp+C0h] [rbp-3A8h]
  __int64 v30; // [rsp+C8h] [rbp-3A0h]
  __int64 v31; // [rsp+D0h] [rbp-398h]
  _BYTE *v32; // [rsp+D8h] [rbp-390h]
  __int64 v33; // [rsp+E0h] [rbp-388h]
  __int64 v34; // [rsp+E8h] [rbp-380h]
  void **v35; // [rsp+F0h] [rbp-378h]
  void **v36; // [rsp+F8h] [rbp-370h]
  void **v37; // [rsp+100h] [rbp-368h]
  void **v38; // [rsp+108h] [rbp-360h]
  _QWORD *v39; // [rsp+110h] [rbp-358h]
  void **v40; // [rsp+118h] [rbp-350h]
  char *v41; // [rsp+120h] [rbp-348h]
  __int64 v42; // [rsp+128h] [rbp-340h]
  __int64 v43; // [rsp+130h] [rbp-338h]
  __int64 v44; // [rsp+138h] [rbp-330h]
  __int64 v45; // [rsp+140h] [rbp-328h]
  void (__fastcall *v46)(__int64, __int64, __int64); // [rsp+148h] [rbp-320h]
  double (__fastcall *v47)(_QWORD, _QWORD, _QWORD); // [rsp+150h] [rbp-318h]
  __int64 (__fastcall *v48)(_QWORD, _QWORD); // [rsp+158h] [rbp-310h]
  double (__fastcall *v49)(_QWORD, _QWORD); // [rsp+160h] [rbp-308h]
  _WORD *v50; // [rsp+168h] [rbp-300h]
  double (__fastcall *v51)(_QWORD, _QWORD, _QWORD); // [rsp+170h] [rbp-2F8h]
  __int64 (__fastcall *v52)(_QWORD, _QWORD); // [rsp+178h] [rbp-2F0h]
  _QWORD *v53; // [rsp+180h] [rbp-2E8h]
  double (__fastcall *v54)(_QWORD, _QWORD, _QWORD); // [rsp+188h] [rbp-2E0h]
  __int64 (__fastcall *v55)(_QWORD); // [rsp+190h] [rbp-2D8h]
  __int64 (__fastcall *v56)(_QWORD, _QWORD); // [rsp+198h] [rbp-2D0h]
  __int64 (__fastcall *v57)(_QWORD, _QWORD); // [rsp+1A0h] [rbp-2C8h]
  __int64 (__fastcall *v58)(_QWORD, _QWORD); // [rsp+1A8h] [rbp-2C0h]
  _QWORD *v59; // [rsp+1B0h] [rbp-2B8h]
  _QWORD *v60; // [rsp+1B8h] [rbp-2B0h]
  _QWORD *v61; // [rsp+1C0h] [rbp-2A8h]
  _QWORD *v62; // [rsp+1C8h] [rbp-2A0h]
  _QWORD *v63; // [rsp+1D0h] [rbp-298h]
  _QWORD *v64; // [rsp+1D8h] [rbp-290h]
  __int64 v65; // [rsp+1E0h] [rbp-288h]
  __int64 v66; // [rsp+1E8h] [rbp-280h]
  __int64 (__fastcall *v67)(_QWORD, _QWORD); // [rsp+1F0h] [rbp-278h]
  _WORD *v68; // [rsp+1F8h] [rbp-270h]
  char v69[8]; // [rsp+200h] [rbp-268h] BYREF
  _WORD v70[20]; // [rsp+208h] [rbp-260h] BYREF
  _QWORD v71[3]; // [rsp+230h] [rbp-238h] BYREF
  _BYTE v72[40]; // [rsp+248h] [rbp-220h] BYREF
  _QWORD v73[4]; // [rsp+270h] [rbp-1F8h] BYREF
  _BYTE v74[32]; // [rsp+290h] [rbp-1D8h] BYREF
  char v75[32]; // [rsp+2B0h] [rbp-1B8h] BYREF
  _QWORD v76[4]; // [rsp+2D0h] [rbp-198h] BYREF
  _QWORD v77[4]; // [rsp+2F0h] [rbp-178h] BYREF
  _QWORD v78[4]; // [rsp+310h] [rbp-158h] BYREF
  _BYTE v79[40]; // [rsp+330h] [rbp-138h] BYREF
  _BYTE v80[40]; // [rsp+358h] [rbp-110h] BYREF
  _BYTE v81[32]; // [rsp+380h] [rbp-E8h] BYREF
  _BYTE v82[32]; // [rsp+3A0h] [rbp-C8h] BYREF
  _BYTE v83[32]; // [rsp+3C0h] [rbp-A8h] BYREF
  _BYTE v84[32]; // [rsp+3E0h] [rbp-88h] BYREF
  _BYTE v85[32]; // [rsp+400h] [rbp-68h] BYREF
  _BYTE v86[32]; // [rsp+420h] [rbp-48h] BYREF
  char v87; // [rsp+440h] [rbp-28h] BYREF

  v10 = 0;
  v69[0] = 0;
  sub_1E5DCCDE380((__int64)v70);
  sub_1E5DCC29BD0(v71);
  sub_1E5DCC0CA20((__int64)v72, (__int64)byte_1E5DD243C45);
  sub_1E5DCC55970(*(_QWORD *)(a1 + 80), a4);
  sub_1E5DCC55970(*(_QWORD *)(a1 + 80), a5);
  v13 = v83;
  v14 = (_QWORD *)sub_1E5DCC0CA20((__int64)v83, (__int64)"serve.response");
  v15 = v14;
  v16 = *(_QWORD *)(a1 + 80);
  if ( !(unsigned __int8)sub_1E5DCC57680(v16, v14) )
  {
    v17 = v84;
    v18 = sub_1E5DCC0CA20((__int64)v84, (__int64)"serve.response");
    v19 = v18;
    v20 = *(_QWORD *)(a1 + 80);
    sub_1E5DCC57A60(v20, v18);
    sub_1E5DCC55E50(*(_QWORD *)(a1 + 80));
    sub_1E5DCC55ED0(*(_QWORD *)(a1 + 80), (__int64)sub_1E5DCCEF470);
    v21 = qword_1E5DD3EA158;
    qword_1E5DD3EA158(*(_QWORD *)(a1 + 80), 4294967294LL, "headers");
    sub_1E5DCC55ED0(*(_QWORD *)(a1 + 80), (__int64)sub_1E5DCCEF690);
    v22 = qword_1E5DD3EA158;
    qword_1E5DD3EA158(*(_QWORD *)(a1 + 80), 4294967294LL, "header");
    sub_1E5DCC55ED0(*(_QWORD *)(a1 + 80), (__int64)sub_1E5DCCEF7F0);
    v23 = qword_1E5DD3EA158;
    qword_1E5DD3EA158(*(_QWORD *)(a1 + 80), 4294967294LL, "body");
    sub_1E5DCC55ED0(*(_QWORD *)(a1 + 80), (__int64)sub_1E5DCCEF8A0);
    v24 = qword_1E5DD3EA158;
    qword_1E5DD3EA158(*(_QWORD *)(a1 + 80), 4294967294LL, "status");
    v25 = qword_1E5DD3EA158;
    qword_1E5DD3EA158(*(_QWORD *)(a1 + 80), 4294967294LL, "__index");
    sub_1E5DCC55ED0(*(_QWORD *)(a1 + 80), (__int64)sub_1E5DCCEF9B0);
    v26 = qword_1E5DD3EA158;
    qword_1E5DD3EA158(*(_QWORD *)(a1 + 80), 4294967294LL, "__gc");
    sub_1E5DCC55E80(*(_QWORD *)(a1 + 80), 1u);
  }
  v27 = v85;
  v28 = sub_1E5DCC0CA20((__int64)v85, (__int64)"serve.response");
  v29 = v28;
  v30 = *(_QWORD *)(a1 + 80);
  sub_1E5DCC57E30(v30, (__int64)v69, v28);
  if ( (unsigned int)sub_1E5DCC55730(*(_QWORD *)(a1 + 80), 2u, 1u) )
  {
    sub_1E5DCC557E0(v73, *(_QWORD *)(a1 + 80), 0xFFFFFFFF);
    sub_1E5DCC55E80(*(_QWORD *)(a1 + 80), 1u);
    v12 = &unk_1E5DD7696F8;
    sub_1E5DCC616F0((_QWORD **)&unk_1E5DD7696F8, &v11);
    sub_1E5DCC616E0((__int64)v12, v8);
    while ( !sub_1E5DCC616D0((__int64)&v11) )
    {
      v31 = sub_1E5DCC603C0(&v11);
      v46 = *(void (__fastcall **)(__int64, __int64, __int64))(v31 + 32);
      v32 = v86;
      v33 = sub_1E5DCC0F400((__int64)v86, (__int64)v73);
      v34 = v33;
      v43 = v33;
      v41 = &v87;
      v39 = a7;
      v35 = (void **)sub_1E5DCC5F910(v75, "serve - ", a6);
      v36 = v35;
      v37 = (void **)sub_1E5DCC35A60((__int64)v74, v35, " - ");
      v38 = v37;
      v40 = v37;
      v42 = sub_1E5DCC5F9F0((__int64)v41, v37, v39);
      v44 = v42;
      v45 = *(_QWORD *)(a1 + 80);
      v46(v45, v42, v43);
      std::string::_string(v74);
      std::string::_string(v75);
      sub_1E5DCC616B0();
    }
    std::string::_string(v73);
  }
  else
  {
    if ( sub_1E5DCC55CA0(*(_QWORD *)(a1 + 80), 0xFFFFFFFF) )
    {
      v69[0] = 1;
      v47 = qword_1E5DD3EA120;
      qword_1E5DD3EA120(*(_QWORD *)(a1 + 80), 0xFFFFFFFFLL, "status");
      v48 = qword_1E5DD3EA130;
      if ( (unsigned int)qword_1E5DD3EA130(*(_QWORD *)(a1 + 80), 0xFFFFFFFFLL) )
      {
        v49 = qword_1E5DD3EA128;
        v9 = (int)qword_1E5DD3EA128(*(_QWORD *)(a1 + 80), 0xFFFFFFFFLL);
        if ( sub_1E5DCCEE8A0(v9) )
        {
          v50 = (_WORD *)sub_1E5DCCEEB50((__int64)v79, v9);
          sub_1E5DCCDF9D0(v70, v50);
          sub_1E5DCC07670((__int64)v79);
        }
      }
      sub_1E5DCC55E80(*(_QWORD *)(a1 + 80), 1u);
      v51 = qword_1E5DD3EA120;
      qword_1E5DD3EA120(*(_QWORD *)(a1 + 80), 0xFFFFFFFFLL, "body");
      v52 = qword_1E5DD3EA118;
      if ( (unsigned int)qword_1E5DD3EA118(*(_QWORD *)(a1 + 80), 0xFFFFFFFFLL) )
      {
        v53 = sub_1E5DCC557E0(v76, *(_QWORD *)(a1 + 80), 0xFFFFFFFF);
        sub_1E5DCC1EB30((__int64)v72, (__int64)v53);
        std::string::_string(v76);
      }
      sub_1E5DCC55E80(*(_QWORD *)(a1 + 80), 1u);
      v54 = qword_1E5DD3EA120;
      qword_1E5DD3EA120(*(_QWORD *)(a1 + 80), 0xFFFFFFFFLL, "headers");
      if ( sub_1E5DCC55CA0(*(_QWORD *)(a1 + 80), 0xFFFFFFFF) )
      {
        v55 = qword_1E5DD3EA458;
        qword_1E5DD3EA458(*(_QWORD *)(a1 + 80));
        while ( 1 )
        {
          v56 = qword_1E5DD3EA3C0;
          if ( !(unsigned int)qword_1E5DD3EA3C0(*(_QWORD *)(a1 + 80), 4294967294LL) )
            break;
          v57 = qword_1E5DD3EA118;
          if ( (unsigned int)qword_1E5DD3EA118(*(_QWORD *)(a1 + 80), 0xFFFFFFFFLL) )
          {
            v58 = qword_1E5DD3EA118;
            if ( (unsigned int)qword_1E5DD3EA118(*(_QWORD *)(a1 + 80), 4294967294LL) )
            {
              v59 = sub_1E5DCC557E0(v78, *(_QWORD *)(a1 + 80), 0xFFFFFFFF);
              v60 = v59;
              v63 = v59;
              v61 = sub_1E5DCC557E0(v77, *(_QWORD *)(a1 + 80), 0xFFFFFFFE);
              v62 = v61;
              v64 = v61;
              v65 = sub_1E5DCCFF9A0(v81, v61, v59);
              v66 = v65;
              sub_1E5DCCFFA40(v71, v65);
              std::string::_string(v82);
              std::string::_string(v81);
              std::string::_string(v77);
              std::string::_string(v78);
            }
          }
          sub_1E5DCC55E80(*(_QWORD *)(a1 + 80), 1u);
        }
      }
      sub_1E5DCC55E80(*(_QWORD *)(a1 + 80), 1u);
    }
    else if ( sub_1E5DCC55C00(*(_QWORD *)(a1 + 80), 0xFFFFFFFF) )
    {
      v67 = qword_1E5DD3EA160;
      if ( (unsigned int)qword_1E5DD3EA160(*(_QWORD *)(a1 + 80), 0xFFFFFFFFLL) != 1 )
      {
        v68 = (_WORD *)sub_1E5DCCDE920((__int64)v80);
        sub_1E5DCCDF9D0(v70, v68);
        sub_1E5DCC07670((__int64)v80);
      }
      v69[0] = 1;
    }
    sub_1E5DCC55E80(*(_QWORD *)(a1 + 80), 1u);
  }
  sub_1E5DCCF40B0(a2, v69);
  v10 |= 1u;
  std::string::_string(v72);
  sub_1E5DCD01A70(v71);
  sub_1E5DCC07670((__int64)v70);
  std::string::_string(a6);
  std::string::_string(a7);
  return a2;
}

