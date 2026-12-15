// RVA 0xb6880  size 1549 B  kind function
// class -
// symbol sub_1E5DCCB6880  category unclassified
// body is Hex-Rays output, unmodified: 000b6880.c
// RVA 0xB6880  EA 0x1E5DCCB6880  size 1549
// name sub_1E5DCCB6880
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB6880(__int64 a1)
{
  unsigned __int8 *v1; // rax
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  int i; // [rsp+20h] [rbp-1E8h]
  _QWORD v6[4]; // [rsp+28h] [rbp-1E0h] BYREF
  unsigned int v7; // [rsp+48h] [rbp-1C0h]
  unsigned int v8; // [rsp+4Ch] [rbp-1BCh]
  unsigned int v9; // [rsp+50h] [rbp-1B8h]
  unsigned int v10; // [rsp+54h] [rbp-1B4h]
  unsigned int v11; // [rsp+58h] [rbp-1B0h]
  unsigned int v12; // [rsp+5Ch] [rbp-1ACh]
  unsigned int v13; // [rsp+60h] [rbp-1A8h]
  _QWORD *v14; // [rsp+68h] [rbp-1A0h] BYREF
  __int64 v15; // [rsp+70h] [rbp-198h]
  __int64 v16; // [rsp+78h] [rbp-190h]
  _QWORD *v17; // [rsp+80h] [rbp-188h]
  _QWORD *v18; // [rsp+88h] [rbp-180h]
  __m128 (__fastcall *v19)(__int64, _QWORD); // [rsp+90h] [rbp-178h]
  _QWORD *v20; // [rsp+98h] [rbp-170h]
  _QWORD *v21; // [rsp+A0h] [rbp-168h]
  __int64 v22; // [rsp+A8h] [rbp-160h]
  double (__fastcall *v23)(_QWORD); // [rsp+B0h] [rbp-158h]
  _QWORD *v24; // [rsp+B8h] [rbp-150h]
  _QWORD *v25; // [rsp+C0h] [rbp-148h]
  double (__fastcall *v26)(__int64); // [rsp+C8h] [rbp-140h]
  _QWORD *v27; // [rsp+D0h] [rbp-138h]
  _QWORD *v28; // [rsp+D8h] [rbp-130h]
  double (__fastcall *v29)(__int64); // [rsp+E0h] [rbp-128h]
  _QWORD *v30; // [rsp+E8h] [rbp-120h]
  _QWORD *v31; // [rsp+F0h] [rbp-118h]
  __int64 v32; // [rsp+F8h] [rbp-110h]
  _QWORD v33[2]; // [rsp+100h] [rbp-108h] BYREF
  _QWORD *v34; // [rsp+110h] [rbp-F8h]
  _QWORD *v35; // [rsp+118h] [rbp-F0h]
  double (__fastcall *v36)(__int64, __int64, _QWORD *); // [rsp+120h] [rbp-E8h]
  _QWORD *v37; // [rsp+128h] [rbp-E0h]
  _QWORD *v38; // [rsp+130h] [rbp-D8h]
  _QWORD *v39; // [rsp+138h] [rbp-D0h]
  char *v40; // [rsp+140h] [rbp-C8h]
  _QWORD *v41; // [rsp+148h] [rbp-C0h]
  __int64 (*v42)(_QWORD, const char *, ...); // [rsp+150h] [rbp-B8h]
  int v43; // [rsp+158h] [rbp-B0h]
  __int64 v44; // [rsp+160h] [rbp-A8h] BYREF
  __int64 v45; // [rsp+168h] [rbp-A0h] BYREF
  __int64 v46; // [rsp+170h] [rbp-98h] BYREF
  __int64 v47; // [rsp+178h] [rbp-90h] BYREF
  __int64 v48; // [rsp+180h] [rbp-88h] BYREF
  __int64 v49; // [rsp+188h] [rbp-80h] BYREF
  __int64 v50; // [rsp+190h] [rbp-78h] BYREF
  __int64 v51; // [rsp+198h] [rbp-70h] BYREF
  __int64 v52; // [rsp+1A0h] [rbp-68h] BYREF
  __int64 v53; // [rsp+1A8h] [rbp-60h] BYREF
  __int64 v54; // [rsp+1B0h] [rbp-58h] BYREF
  __int64 v55; // [rsp+1B8h] [rbp-50h] BYREF
  _QWORD v56[4]; // [rsp+1C0h] [rbp-48h] BYREF
  char v57; // [rsp+1E0h] [rbp-28h] BYREF

  v43 = 0;
  sub_1E5DCC52D50(v6, a1, 1u);
  v18 = sub_1E5DCC0EDE0((__int64)&unk_1E5DD76E200, &v55, v6);
  v17 = sub_1E5DCC0E870((__int64)&unk_1E5DD76E200, &v44);
  if ( sub_1E5DCC0E860(v18, v17) )
  {
    v21 = sub_1E5DCC0EDE0((__int64)&dword_1E5DD3CE860, &v45, v6);
    v20 = sub_1E5DCC0E870((__int64)&dword_1E5DD3CE860, &v46);
    if ( sub_1E5DCC0E860(v21, v20) )
    {
      v25 = sub_1E5DCC0EDE0((__int64)&unk_1E5DD76CAF0, &v47, v6);
      v24 = sub_1E5DCC0E870((__int64)&unk_1E5DD76CAF0, &v48);
      if ( sub_1E5DCC0E860(v25, v24) )
      {
        v28 = sub_1E5DCC0EDE0((__int64)&unk_1E5DD76CA70, &v49, v6);
        v27 = sub_1E5DCC0E870((__int64)&unk_1E5DD76CA70, &v50);
        if ( sub_1E5DCC0E860(v28, v27) )
        {
          v31 = sub_1E5DCC0EDE0((__int64)&dword_1E5DD3CE940, &v51, v6);
          v30 = sub_1E5DCC0E870((__int64)&dword_1E5DD3CE940, &v52);
          if ( sub_1E5DCC0E860(v31, v30) )
          {
            v38 = sub_1E5DCC0EDE0((__int64)&unk_1E5DD76E260, &v53, v6);
            v37 = sub_1E5DCC0E870((__int64)&unk_1E5DD76E260, &v54);
            if ( sub_1E5DCC0E860(v38, v37) )
            {
              v42 = qword_1E5DD3EA218;
              qword_1E5DD3EA218(a1, "config.get: invalid config name");
              v13 = 0;
              std::string::_string(v6);
              return v13;
            }
            else
            {
              v39 = (_QWORD *)sub_1E5DCCCF560(&unk_1E5DD76E260, v6);
              v40 = &v57;
              v4 = sub_1E5DCC0F3C0(v39);
              v41 = (_QWORD *)sub_1E5DCC0CA20((__int64)v40, (__int64)v4);
              sub_1E5DCC55850(a1, v41);
              v12 = 1;
              std::string::_string(v6);
              return v12;
            }
          }
          else
          {
            v32 = sub_1E5DCCCF5F0(&dword_1E5DD3CE940, v6);
            sub_1E5DCC55E50(a1);
            v16 = v32;
            sub_1E5DCC0F250(v32, &v14);
            sub_1E5DCC0E870(v16, v33);
            while ( !sub_1E5DCC0E860(&v14, v33) )
            {
              v15 = sub_1E5DCC0F240(&v14);
              v33[1] = qword_1E5DD3EA598;
              qword_1E5DD3EA598(a1, *(unsigned __int8 *)(v15 + 4));
              v36 = (double (__fastcall *)(__int64, __int64, _QWORD *))qword_1E5DD3EA158;
              v34 = sub_1E5DCC17160(v56, *(_DWORD *)v15);
              v35 = v34;
              v3 = sub_1E5DCC0F3C0(v34);
              v36(a1, 4294967294LL, v3);
              std::string::_string(v56);
              sub_1E5DCC0F230(&v14);
            }
            v11 = 1;
            std::string::_string(v6);
            return v11;
          }
        }
        else
        {
          v29 = qword_1E5DD3EA590;
          sub_1E5DCC0F260((__int64)&unk_1E5DD76CA70, (__int64)v6);
          v29(a1);
          v10 = 1;
          std::string::_string(v6);
          return v10;
        }
      }
      else
      {
        v26 = qword_1E5DD3EA590;
        sub_1E5DCCCF650(&unk_1E5DD76CAF0, v6);
        v26(a1);
        v9 = 1;
        std::string::_string(v6);
        return v9;
      }
    }
    else
    {
      v22 = sub_1E5DCCCF630(&dword_1E5DD3CE860, v6);
      for ( i = 0; i < 4; ++i )
      {
        v23 = qword_1E5DD3EA590;
        qword_1E5DD3EA590(a1);
      }
      v8 = 4;
      std::string::_string(v6);
      return v8;
    }
  }
  else
  {
    v19 = qword_1E5DD3EA598;
    v1 = (unsigned __int8 *)sub_1E5DCC0F320((__int64)&unk_1E5DD76E200, (__int64)v6);
    v19(a1, *v1);
    v7 = 1;
    std::string::_string(v6);
    return v7;
  }
}

