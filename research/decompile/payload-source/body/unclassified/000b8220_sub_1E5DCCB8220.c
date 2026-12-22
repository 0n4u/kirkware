// RVA 0xb8220  size 1170 B  kind function
// class -
// symbol sub_1E5DCCB8220  category unclassified
// body is Hex-Rays output, unmodified: 000b8220.c
// RVA 0xB8220  EA 0x1E5DCCB8220  size 1170
// name sub_1E5DCCB8220
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB8220(__int64 a1)
{
  _QWORD v2[4]; // [rsp+40h] [rbp-218h] BYREF
  _QWORD *v3; // [rsp+60h] [rbp-1F8h]
  _BYTE *v4; // [rsp+68h] [rbp-1F0h]
  _QWORD *v5; // [rsp+70h] [rbp-1E8h]
  _QWORD *v6; // [rsp+78h] [rbp-1E0h]
  _QWORD *v7; // [rsp+80h] [rbp-1D8h]
  _BYTE *v8; // [rsp+88h] [rbp-1D0h]
  _QWORD *v9; // [rsp+90h] [rbp-1C8h]
  _QWORD *v10; // [rsp+98h] [rbp-1C0h]
  _QWORD *v11; // [rsp+A0h] [rbp-1B8h]
  _BYTE *v12; // [rsp+A8h] [rbp-1B0h]
  _QWORD *v13; // [rsp+B0h] [rbp-1A8h]
  _QWORD *v14; // [rsp+B8h] [rbp-1A0h]
  _QWORD *v15; // [rsp+C0h] [rbp-198h]
  _BYTE *v16; // [rsp+C8h] [rbp-190h]
  _QWORD *v17; // [rsp+D0h] [rbp-188h]
  _QWORD *v18; // [rsp+D8h] [rbp-180h]
  _QWORD *v19; // [rsp+E0h] [rbp-178h]
  _BYTE *v20; // [rsp+E8h] [rbp-170h]
  _QWORD *v21; // [rsp+F0h] [rbp-168h]
  _QWORD *v22; // [rsp+F8h] [rbp-160h]
  _QWORD *v23; // [rsp+100h] [rbp-158h]
  _BYTE *v24; // [rsp+108h] [rbp-150h]
  _QWORD *v25; // [rsp+110h] [rbp-148h]
  __int64 (*v26)(_QWORD, const char *, ...); // [rsp+118h] [rbp-140h]
  _QWORD *v27; // [rsp+120h] [rbp-138h]
  __int64 v28; // [rsp+128h] [rbp-130h] BYREF
  __int64 v29; // [rsp+130h] [rbp-128h] BYREF
  __int64 v30; // [rsp+138h] [rbp-120h] BYREF
  __int64 v31; // [rsp+140h] [rbp-118h] BYREF
  __int64 v32; // [rsp+148h] [rbp-110h] BYREF
  __int64 v33; // [rsp+150h] [rbp-108h] BYREF
  __int64 v34; // [rsp+158h] [rbp-100h] BYREF
  __int64 v35; // [rsp+160h] [rbp-F8h] BYREF
  __int64 v36; // [rsp+168h] [rbp-F0h] BYREF
  __int64 v37; // [rsp+170h] [rbp-E8h] BYREF
  __int64 v38; // [rsp+178h] [rbp-E0h] BYREF
  __int64 v39; // [rsp+180h] [rbp-D8h] BYREF
  _BYTE v40[32]; // [rsp+188h] [rbp-D0h] BYREF
  _BYTE v41[32]; // [rsp+1A8h] [rbp-B0h] BYREF
  _BYTE v42[32]; // [rsp+1C8h] [rbp-90h] BYREF
  _BYTE v43[32]; // [rsp+1E8h] [rbp-70h] BYREF
  _BYTE v44[32]; // [rsp+208h] [rbp-50h] BYREF
  _BYTE v45[48]; // [rsp+228h] [rbp-30h] BYREF

  sub_1E5DCC52D50(v2, a1, 1u);
  v3 = sub_1E5DCC0EDE0((__int64)&unk_1E5DD76E200, &v33, v2);
  v27 = sub_1E5DCC0E870((__int64)&unk_1E5DD76E200, &v28);
  if ( sub_1E5DCC0E860(v3, v27) )
  {
    v7 = sub_1E5DCC0EDE0((__int64)&unk_1E5DD76CA70, &v29, v2);
    v6 = sub_1E5DCC0E870((__int64)&unk_1E5DD76CA70, &v30);
    if ( sub_1E5DCC0E860(v7, v6) )
    {
      v11 = sub_1E5DCC0EDE0((__int64)&unk_1E5DD76CAF0, &v31, v2);
      v10 = sub_1E5DCC0E870((__int64)&unk_1E5DD76CAF0, &v32);
      if ( sub_1E5DCC0E860(v11, v10) )
      {
        v15 = sub_1E5DCC0EDE0((__int64)&dword_1E5DD3CE860, &v39, v2);
        v14 = sub_1E5DCC0E870((__int64)&dword_1E5DD3CE860, &v34);
        if ( sub_1E5DCC0E860(v15, v14) )
        {
          v19 = sub_1E5DCC0EDE0((__int64)&dword_1E5DD3CE940, &v35, v2);
          v18 = sub_1E5DCC0E870((__int64)&dword_1E5DD3CE940, &v36);
          if ( sub_1E5DCC0E860(v19, v18) )
          {
            v23 = sub_1E5DCC0EDE0((__int64)&unk_1E5DD76E260, &v37, v2);
            v22 = sub_1E5DCC0E870((__int64)&unk_1E5DD76E260, &v38);
            if ( sub_1E5DCC0E860(v23, v22) )
            {
              v26 = qword_1E5DD3EA218;
              qword_1E5DD3EA218(a1, "config.type: invalid config name");
              std::string::_string(v2);
              return 0;
            }
            else
            {
              v24 = v45;
              v25 = (_QWORD *)sub_1E5DCC0CA20((__int64)v45, (__int64)"string");
              sub_1E5DCC55850(a1, v25);
              std::string::_string(v2);
              return 1;
            }
          }
          else
          {
            v20 = v44;
            v21 = (_QWORD *)sub_1E5DCC0CA20((__int64)v44, (__int64)"multi");
            sub_1E5DCC55850(a1, v21);
            std::string::_string(v2);
            return 1;
          }
        }
        else
        {
          v16 = v43;
          v17 = (_QWORD *)sub_1E5DCC0CA20((__int64)v43, (__int64)"color");
          sub_1E5DCC55850(a1, v17);
          std::string::_string(v2);
          return 1;
        }
      }
      else
      {
        v12 = v42;
        v13 = (_QWORD *)sub_1E5DCC0CA20((__int64)v42, (__int64)"float");
        sub_1E5DCC55850(a1, v13);
        std::string::_string(v2);
        return 1;
      }
    }
    else
    {
      v8 = v41;
      v9 = (_QWORD *)sub_1E5DCC0CA20((__int64)v41, (__int64)"int");
      sub_1E5DCC55850(a1, v9);
      std::string::_string(v2);
      return 1;
    }
  }
  else
  {
    v4 = v40;
    v5 = (_QWORD *)sub_1E5DCC0CA20((__int64)v40, (__int64)"bool");
    sub_1E5DCC55850(a1, v5);
    std::string::_string(v2);
    return 1;
  }
}

