// RVA 0xb6e90  size 2807 B  kind function
// class -
// symbol sub_1E5DCCB6E90  category unclassified
// body is Hex-Rays output, unmodified: 000b6e90.c
// RVA 0xB6E90  EA 0x1E5DCCB6E90  size 2807
// name sub_1E5DCCB6E90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB6E90(__int64 a1)
{
  float v2; // xmm0_4
  float *v3; // rax
  _DWORD *v4; // rax
  float v5; // xmm0_4
  float v6; // xmm0_4
  float v7; // xmm0_4
  float v8; // xmm0_4
  __int64 v9; // rax
  bool v10; // [rsp+20h] [rbp-268h]
  bool v11; // [rsp+21h] [rbp-267h]
  int v12; // [rsp+24h] [rbp-264h] BYREF
  _QWORD v13[4]; // [rsp+28h] [rbp-260h] BYREF
  float *v14; // [rsp+48h] [rbp-240h]
  unsigned int v15; // [rsp+50h] [rbp-238h]
  float v16; // [rsp+54h] [rbp-234h]
  unsigned int v17; // [rsp+58h] [rbp-230h]
  int v18; // [rsp+5Ch] [rbp-22Ch]
  unsigned int v19; // [rsp+60h] [rbp-228h]
  unsigned int v20; // [rsp+64h] [rbp-224h]
  int v21; // [rsp+68h] [rbp-220h]
  unsigned int v22; // [rsp+70h] [rbp-218h]
  unsigned int v23; // [rsp+74h] [rbp-214h]
  unsigned int v24; // [rsp+78h] [rbp-210h]
  unsigned int v25; // [rsp+7Ch] [rbp-20Ch]
  unsigned int v26; // [rsp+80h] [rbp-208h]
  unsigned int v27; // [rsp+84h] [rbp-204h]
  _QWORD *v28; // [rsp+88h] [rbp-200h]
  __int64 (*v29)(_QWORD, const char *, ...); // [rsp+90h] [rbp-1F8h]
  _QWORD *v30; // [rsp+98h] [rbp-1F0h]
  _QWORD *v31; // [rsp+A0h] [rbp-1E8h]
  double (__fastcall *v32)(_QWORD, _QWORD); // [rsp+A8h] [rbp-1E0h]
  __int64 (*v33)(_QWORD, const char *, ...); // [rsp+B0h] [rbp-1D8h]
  _QWORD *v34; // [rsp+B8h] [rbp-1D0h]
  _QWORD *v35; // [rsp+C0h] [rbp-1C8h]
  double (__fastcall *v36)(_QWORD, _QWORD); // [rsp+C8h] [rbp-1C0h]
  __int64 (*v37)(_QWORD, const char *, ...); // [rsp+D0h] [rbp-1B8h]
  _QWORD *v38; // [rsp+D8h] [rbp-1B0h]
  _QWORD *v39; // [rsp+E0h] [rbp-1A8h]
  double (__fastcall *v40)(_QWORD); // [rsp+E8h] [rbp-1A0h]
  __int64 (__fastcall *v41)(_QWORD, _QWORD); // [rsp+F0h] [rbp-198h]
  double (__fastcall *v42)(_QWORD, _QWORD); // [rsp+F8h] [rbp-190h]
  double (__fastcall *v43)(_QWORD); // [rsp+100h] [rbp-188h]
  __int64 (__fastcall *v44)(_QWORD, _QWORD); // [rsp+108h] [rbp-180h]
  double (__fastcall *v45)(_QWORD, _QWORD); // [rsp+110h] [rbp-178h]
  double (__fastcall *v46)(_QWORD); // [rsp+118h] [rbp-170h]
  __int64 (__fastcall *v47)(_QWORD, _QWORD); // [rsp+120h] [rbp-168h]
  double (__fastcall *v48)(_QWORD, _QWORD); // [rsp+128h] [rbp-160h]
  double (__fastcall *v49)(_QWORD); // [rsp+130h] [rbp-158h]
  __int64 (__fastcall *v50)(_QWORD, _QWORD); // [rsp+138h] [rbp-150h]
  double (__fastcall *v51)(_QWORD, _QWORD); // [rsp+140h] [rbp-148h]
  __int64 (*v52)(_QWORD, const char *, ...); // [rsp+148h] [rbp-140h]
  _QWORD *v53; // [rsp+150h] [rbp-138h]
  _QWORD *v54; // [rsp+158h] [rbp-130h]
  __int64 (__fastcall *v55)(_QWORD); // [rsp+160h] [rbp-128h]
  __int64 (__fastcall *v56)(_QWORD, _QWORD); // [rsp+168h] [rbp-120h]
  __int64 v57; // [rsp+178h] [rbp-110h]
  __int64 (*v58)(_QWORD, const char *, ...); // [rsp+180h] [rbp-108h]
  __int64 (*v59)(_QWORD, const char *, ...); // [rsp+188h] [rbp-100h]
  __int64 (*v60)(_QWORD, const char *, ...); // [rsp+190h] [rbp-F8h]
  _QWORD *v61; // [rsp+198h] [rbp-F0h]
  _QWORD *v62; // [rsp+1A0h] [rbp-E8h]
  _QWORD *v63; // [rsp+1A8h] [rbp-E0h]
  _QWORD *v64; // [rsp+1B0h] [rbp-D8h]
  _QWORD *v65; // [rsp+1B8h] [rbp-D0h]
  __int64 (*v66)(_QWORD, const char *, ...); // [rsp+1C0h] [rbp-C8h]
  __int64 (*v67)(_QWORD, const char *, ...); // [rsp+1C8h] [rbp-C0h]
  _QWORD *v68; // [rsp+1D0h] [rbp-B8h]
  _QWORD v69[4]; // [rsp+1D8h] [rbp-B0h] BYREF
  __int64 v70; // [rsp+1F8h] [rbp-90h] BYREF
  __int64 v71; // [rsp+200h] [rbp-88h] BYREF
  __int64 v72; // [rsp+208h] [rbp-80h] BYREF
  __int64 v73; // [rsp+210h] [rbp-78h] BYREF
  __int64 v74; // [rsp+218h] [rbp-70h] BYREF
  __int64 v75; // [rsp+220h] [rbp-68h] BYREF
  __int64 v76; // [rsp+228h] [rbp-60h] BYREF
  __int64 v77; // [rsp+230h] [rbp-58h] BYREF
  __int64 v78; // [rsp+238h] [rbp-50h] BYREF
  __int64 v79; // [rsp+240h] [rbp-48h] BYREF
  __int64 v80; // [rsp+248h] [rbp-40h] BYREF
  __int64 v81; // [rsp+250h] [rbp-38h] BYREF
  _QWORD v82[6]; // [rsp+258h] [rbp-30h] BYREF

  sub_1E5DCC52D50(v13, a1, 1u);
  v28 = sub_1E5DCC0EDE0((__int64)&unk_1E5DD76E200, &v81, v13);
  v68 = sub_1E5DCC0E870((__int64)&unk_1E5DD76E200, &v70);
  if ( sub_1E5DCC0E860(v28, v68) )
  {
    v31 = sub_1E5DCC0EDE0((__int64)&unk_1E5DD76CAF0, &v71, v13);
    v30 = sub_1E5DCC0E870((__int64)&unk_1E5DD76CAF0, &v72);
    if ( sub_1E5DCC0E860(v31, v30) )
    {
      v35 = sub_1E5DCC0EDE0((__int64)&unk_1E5DD76CA70, &v73, v13);
      v34 = sub_1E5DCC0E870((__int64)&unk_1E5DD76CA70, &v74);
      if ( sub_1E5DCC0E860(v35, v34) )
      {
        v39 = sub_1E5DCC0EDE0((__int64)&dword_1E5DD3CE860, &v75, v13);
        v38 = sub_1E5DCC0E870((__int64)&dword_1E5DD3CE860, &v76);
        if ( sub_1E5DCC0E860(v39, v38) )
        {
          v54 = sub_1E5DCC0EDE0((__int64)&dword_1E5DD3CE940, &v77, v13);
          v53 = sub_1E5DCC0E870((__int64)&dword_1E5DD3CE940, &v78);
          if ( sub_1E5DCC0E860(v54, v53) )
          {
            v62 = sub_1E5DCC0EDE0((__int64)&unk_1E5DD76E260, &v79, v13);
            v61 = sub_1E5DCC0E870((__int64)&unk_1E5DD76E260, &v80);
            if ( sub_1E5DCC0E860(v62, v61) )
            {
              v67 = qword_1E5DD3EA218;
              qword_1E5DD3EA218(a1, "config.set: invalid config name");
              v26 = 0;
              std::string::_string(v13);
              return v26;
            }
            if ( !sub_1E5DCC55B50(a1, 2u, 4) )
            {
              v66 = qword_1E5DD3EA218;
              qword_1E5DD3EA218(a1, "config.set: invalid value type for string config");
              v25 = 0;
              std::string::_string(v13);
              return v25;
            }
            v63 = sub_1E5DCC52D50(v82, a1, 2u);
            v64 = v63;
            v65 = v63;
            v9 = sub_1E5DCCCF560(&unk_1E5DD76E260, v13);
            sub_1E5DCC1EB30(v9, (__int64)v65);
            std::string::_string(v82);
          }
          else
          {
            if ( !sub_1E5DCC55B50(a1, 2u, 5) )
            {
              v60 = qword_1E5DD3EA218;
              qword_1E5DD3EA218(a1, "config.set: invalid value type for multi config");
              v24 = 0;
              std::string::_string(v13);
              return v24;
            }
            v57 = sub_1E5DCCCF5F0(&dword_1E5DD3CE940, v13);
            v55 = qword_1E5DD3EA458;
            qword_1E5DD3EA458(a1);
            while ( 1 )
            {
              v56 = qword_1E5DD3EA3C0;
              if ( !(unsigned int)qword_1E5DD3EA3C0(a1, 2) )
                break;
              if ( !sub_1E5DCC55B50(a1, 0xFFFFFFFE, 4) )
              {
                sub_1E5DCC55E80(a1, 2u);
                v59 = qword_1E5DD3EA218;
                qword_1E5DD3EA218(a1, "config.set: invalid key type, expected string for multi config");
                v23 = 0;
                std::string::_string(v13);
                return v23;
              }
              sub_1E5DCC52D50(v69, a1, 0xFFFFFFFE);
              v12 = 0;
              v21 = sub_1E5DCC8E3C0((char *)v69, nullptr, 0xAu);
              v12 = v21;
              if ( !sub_1E5DCC55B50(a1, 0xFFFFFFFF, 1) )
              {
                sub_1E5DCC55E80(a1, 2u);
                v58 = qword_1E5DD3EA218;
                qword_1E5DD3EA218(a1, "config.set: unsupported type in table");
                v22 = 0;
                std::string::_string(v69);
                std::string::_string(v13);
                return v22;
              }
              v11 = sub_1E5DCC52DC0(a1, 0xFFFFFFFF);
              *(_BYTE *)sub_1E5DCCCF610(v57, &v12) = v11;
              std::string::_string(v69);
              sub_1E5DCC55E80(a1, 1u);
            }
          }
        }
        else
        {
          if ( !sub_1E5DCC55B50(a1, 2u, 5) )
          {
            v52 = qword_1E5DD3EA218;
            qword_1E5DD3EA218(a1, "config.set: invalid value type for color config");
            v20 = 0;
            std::string::_string(v13);
            return v20;
          }
          v14 = (float *)sub_1E5DCCCF630(&dword_1E5DD3CE860, v13);
          v40 = qword_1E5DD3EA590;
          qword_1E5DD3EA590(a1);
          v41 = qword_1E5DD3EA478;
          qword_1E5DD3EA478(a1, 2);
          v42 = qword_1E5DD3EA108;
          v5 = qword_1E5DD3EA108(a1, 0xFFFFFFFFLL) / 255.0;
          *v14 = v5;
          sub_1E5DCC55E80(a1, 1u);
          v43 = qword_1E5DD3EA590;
          qword_1E5DD3EA590(a1);
          v44 = qword_1E5DD3EA478;
          qword_1E5DD3EA478(a1, 2);
          v45 = qword_1E5DD3EA108;
          v6 = qword_1E5DD3EA108(a1, 0xFFFFFFFFLL) / 255.0;
          v14[1] = v6;
          sub_1E5DCC55E80(a1, 1u);
          v46 = qword_1E5DD3EA590;
          qword_1E5DD3EA590(a1);
          v47 = qword_1E5DD3EA478;
          qword_1E5DD3EA478(a1, 2);
          v48 = qword_1E5DD3EA108;
          v7 = qword_1E5DD3EA108(a1, 0xFFFFFFFFLL) / 255.0;
          v14[2] = v7;
          sub_1E5DCC55E80(a1, 1u);
          v49 = qword_1E5DD3EA590;
          qword_1E5DD3EA590(a1);
          v50 = qword_1E5DD3EA478;
          qword_1E5DD3EA478(a1, 2);
          v51 = qword_1E5DD3EA108;
          v8 = qword_1E5DD3EA108(a1, 0xFFFFFFFFLL) / 255.0;
          v14[3] = v8;
          sub_1E5DCC55E80(a1, 1u);
        }
      }
      else
      {
        if ( !sub_1E5DCC55B50(a1, 2u, 3) )
        {
          v37 = qword_1E5DD3EA218;
          qword_1E5DD3EA218(a1, "config.set: invalid value type for integer config");
          v19 = 0;
          std::string::_string(v13);
          return v19;
        }
        v36 = qword_1E5DD3EA108;
        v18 = (int)qword_1E5DD3EA108(a1, 2);
        v4 = (_DWORD *)sub_1E5DCC0F260((__int64)&unk_1E5DD76CA70, (__int64)v13);
        *v4 = v18;
      }
    }
    else
    {
      if ( !sub_1E5DCC55B50(a1, 2u, 3) )
      {
        v33 = qword_1E5DD3EA218;
        qword_1E5DD3EA218(a1, "config.set: invalid value type for float config");
        v17 = 0;
        std::string::_string(v13);
        return v17;
      }
      v32 = qword_1E5DD3EA108;
      v2 = qword_1E5DD3EA108(a1, 2);
      v16 = v2;
      v3 = (float *)sub_1E5DCCCF650(&unk_1E5DD76CAF0, v13);
      *v3 = v16;
    }
  }
  else
  {
    if ( !sub_1E5DCC55B50(a1, 2u, 1) )
    {
      v29 = qword_1E5DD3EA218;
      qword_1E5DD3EA218(a1, "config.set: invalid value type for boolean config");
      v15 = 0;
      std::string::_string(v13);
      return v15;
    }
    v10 = sub_1E5DCC52DC0(a1, 2u);
    *(_BYTE *)sub_1E5DCC0F320((__int64)&unk_1E5DD76E200, (__int64)v13) = v10;
  }
  v27 = 0;
  std::string::_string(v13);
  return v27;
}

