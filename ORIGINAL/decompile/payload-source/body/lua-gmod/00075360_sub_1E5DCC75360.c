// RVA 0x75360  size 2276 B  kind function
// class -
// symbol sub_1E5DCC75360  category lua-gmod
// body is Hex-Rays output, unmodified: 00075360.c
// RVA 0x75360  EA 0x1E5DCC75360  size 2276
// name sub_1E5DCC75360
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC75360(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 (__fastcall *a3)(_QWORD, _QWORD),
        unsigned __int64 a4)
{
  __int64 v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rax
  _QWORD *v11; // rax
  __int64 v12; // rax
  _QWORD *v13; // rax
  char v14; // [rsp+20h] [rbp-298h]
  char v15; // [rsp+21h] [rbp-297h]
  char v16; // [rsp+22h] [rbp-296h]
  __int64 v17; // [rsp+28h] [rbp-290h] BYREF
  unsigned int v18; // [rsp+30h] [rbp-288h]
  unsigned int v19; // [rsp+34h] [rbp-284h]
  unsigned __int64 i; // [rsp+38h] [rbp-280h]
  __int64 v21; // [rsp+40h] [rbp-278h] BYREF
  __int64 v22; // [rsp+48h] [rbp-270h] BYREF
  __int64 v23; // [rsp+50h] [rbp-268h]
  unsigned __int64 v24; // [rsp+58h] [rbp-260h]
  __int64 *v25; // [rsp+60h] [rbp-258h]
  _QWORD v26[3]; // [rsp+68h] [rbp-250h] BYREF
  __int64 v27; // [rsp+80h] [rbp-238h] BYREF
  __int64 v28; // [rsp+88h] [rbp-230h] BYREF
  int v29; // [rsp+90h] [rbp-228h]
  _QWORD *v30; // [rsp+98h] [rbp-220h]
  _QWORD *v31; // [rsp+A0h] [rbp-218h]
  _QWORD *v32; // [rsp+A8h] [rbp-210h]
  __int64 v33; // [rsp+B0h] [rbp-208h]
  unsigned __int8 (__fastcall *v34)(_QWORD, _QWORD); // [rsp+B8h] [rbp-200h]
  _QWORD *v35; // [rsp+C0h] [rbp-1F8h]
  _QWORD *v36; // [rsp+C8h] [rbp-1F0h]
  __int64 v37; // [rsp+D0h] [rbp-1E8h]
  __int64 (__fastcall *v38)(_QWORD, _QWORD); // [rsp+D8h] [rbp-1E0h]
  __int64 (__fastcall *v39)(_QWORD, _QWORD); // [rsp+E0h] [rbp-1D8h]
  __int64 (__fastcall *v40)(_QWORD, _QWORD); // [rsp+E8h] [rbp-1D0h]
  __int64 (__fastcall *v41)(_QWORD, _QWORD, _QWORD); // [rsp+F0h] [rbp-1C8h]
  const void **v43; // [rsp+100h] [rbp-1B8h]
  const void **v44; // [rsp+108h] [rbp-1B0h]
  __int64 v45; // [rsp+110h] [rbp-1A8h]
  __int64 v46; // [rsp+118h] [rbp-1A0h]
  const void **v47; // [rsp+120h] [rbp-198h]
  const void **v48; // [rsp+128h] [rbp-190h]
  __int64 v49; // [rsp+130h] [rbp-188h]
  __int64 v50; // [rsp+138h] [rbp-180h]
  __int64 v51; // [rsp+140h] [rbp-178h]
  int v52; // [rsp+148h] [rbp-170h]
  __int64 v53; // [rsp+150h] [rbp-168h] BYREF
  _BYTE v54[16]; // [rsp+158h] [rbp-160h] BYREF
  _BYTE v55[40]; // [rsp+168h] [rbp-150h] BYREF
  _QWORD v56[3]; // [rsp+190h] [rbp-128h] BYREF
  _QWORD v57[3]; // [rsp+1A8h] [rbp-110h] BYREF
  _QWORD v58[3]; // [rsp+1C0h] [rbp-F8h] BYREF
  __int64 v59; // [rsp+1D8h] [rbp-E0h] BYREF
  __int64 v60; // [rsp+1E0h] [rbp-D8h] BYREF
  __int64 v61; // [rsp+1E8h] [rbp-D0h] BYREF
  __int64 v62; // [rsp+1F0h] [rbp-C8h] BYREF
  _BYTE v63[32]; // [rsp+1F8h] [rbp-C0h] BYREF
  _QWORD v64[3]; // [rsp+218h] [rbp-A0h] BYREF
  _BYTE v65[32]; // [rsp+230h] [rbp-88h] BYREF
  _QWORD v66[4]; // [rsp+250h] [rbp-68h] BYREF
  _BYTE v67[32]; // [rsp+270h] [rbp-48h] BYREF
  _QWORD v68[5]; // [rsp+290h] [rbp-28h] BYREF

  v52 = 0;
  if ( sub_1E5DCC55CA0(a1, 0xFFFFFFFF) )
  {
    v27 = *(_QWORD *)sub_1E5DCC55920(a1, -1) & 0x7FFFFFFFFFFFLL;
    sub_1E5DCC55E80(a1, 1u);
    sub_1E5DCC29BD0(v26);
    sub_1E5DCC1E8B0((__int64)v26, &v27);
    sub_1E5DCC78F70(&v53);
    v30 = sub_1E5DCC29BD0(v64);
    v31 = v30;
    v32 = v30;
    v5 = sub_1E5DCC78F50(&v53, &v27);
    sub_1E5DCC79380(v5, v32);
    sub_1E5DCC29BC0(v64);
    v24 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !sub_1E5DCC79490(v26) || v24 >= a4 )
        {
          v51 = 0;
          sub_1E5DCC0E9C0((__int64)v55);
          sub_1E5DCC78EE0(v54);
          sub_1E5DCC0E9C0((__int64)v26);
          return v51;
        }
        ++v24;
        v33 = *sub_1E5DCC0E880(v26, &v61);
        v6 = sub_1E5DCC60FB0((__int64)v26, &v59, v33);
        v17 = *(_QWORD *)sub_1E5DCC0EAB0((__int64)v6);
        v14 = *(_BYTE *)(v17 + 9);
        if ( v14 == 11 )
          break;
        if ( v14 == 8 && !*(_BYTE *)(v17 + 10) )
        {
          sub_1E5DCC558B0(a1, v17, 0);
          for ( i = 1; i <= *(unsigned __int8 *)(v17 + 11); ++i )
          {
            v41 = qword_1E5DD3EA500;
            if ( !qword_1E5DD3EA500(a1, 0xFFFFFFFFLL, (unsigned int)i) )
              break;
            v21 = *(_QWORD *)sub_1E5DCC55920(a1, -1) & 0x7FFFFFFFFFFFLL;
            if ( !v21 )
            {
              sub_1E5DCC55E80(a1, 1u);
              break;
            }
            v15 = *(_BYTE *)(v21 + 9);
            if ( v15 == 11 || v15 == 8 && !*(_BYTE *)(v21 + 10) )
            {
              sub_1E5DCC1E8B0((__int64)v26, &v21);
              v10 = sub_1E5DCC78F50(&v53, &v17);
              sub_1E5DCC793D0(v57, v10);
              v43 = (const void **)sub_1E5DCC28FC0(v66, i);
              v44 = v43;
              v45 = sub_1E5DCC6ABC0((__int64)v65, "U.", v43);
              v46 = v45;
              sub_1E5DCC36AD0((__int64)v57, v45);
              std::string::_string(v65);
              std::string::_string(v66);
              v11 = (_QWORD *)sub_1E5DCC78F50(&v53, &v21);
              sub_1E5DCC36AA0(v11, v57);
              sub_1E5DCC29BC0(v57);
            }
            sub_1E5DCC55E80(a1, 1u);
          }
          sub_1E5DCC55E80(a1, 1u);
          v23 = *(_QWORD *)(v17 + 32) - 104LL;
          v29 = *(_DWORD *)(v23 + 52);
          v19 = *(_DWORD *)(v23 + 48);
          v25 = (__int64 *)(*(_QWORD *)(v23 + 32) - 8LL * v19);
          v18 = 0;
          while ( v18 < v19 )
          {
            v22 = *v25;
            if ( v22 )
            {
              v16 = *(_BYTE *)(v22 + 9);
              if ( v16 == 11 || v16 == 8 && !*(_BYTE *)(v22 + 10) )
              {
                sub_1E5DCC1E8B0((__int64)v26, &v22);
                v12 = sub_1E5DCC78F50(&v53, &v17);
                sub_1E5DCC793D0(v58, v12);
                v47 = (const void **)sub_1E5DCC6BC60(v68, v18 + 1);
                v48 = v47;
                v49 = sub_1E5DCC6ABC0((__int64)v67, "C.", v47);
                v50 = v49;
                sub_1E5DCC36AD0((__int64)v58, v49);
                std::string::_string(v67);
                std::string::_string(v68);
                v13 = (_QWORD *)sub_1E5DCC78F50(&v53, &v22);
                sub_1E5DCC36AA0(v13, v58);
                sub_1E5DCC29BC0(v58);
              }
            }
            ++v18;
            ++v25;
          }
        }
      }
      v34 = a3;
      if ( a3(a1, v17) )
        break;
      sub_1E5DCC558B0(a1, v17, 0);
      v38 = qword_1E5DD3EA338;
      if ( (unsigned int)qword_1E5DD3EA338(a1, 0xFFFFFFFFLL)
        && ((v39 = qword_1E5DD3EA138,
             qword_1E5DD3EA138(a1, 4294967294LL),
             sub_1E5DCC559B0(a1, -1, (__int64)"__index"),
             v40 = qword_1E5DD3EA138,
             qword_1E5DD3EA138(a1, 4294967294LL),
             sub_1E5DCC55CA0(a1, 0xFFFFFFFF))
         || sub_1E5DCC55D40(a1, 0xFFFFFFFF)) )
      {
        v28 = *(_QWORD *)sub_1E5DCC55920(a1, -1) & 0x7FFFFFFFFFFFLL;
        sub_1E5DCC1E8B0((__int64)v26, &v28);
        v8 = sub_1E5DCC78F50(&v53, &v17);
        sub_1E5DCC793D0(v56, v8);
        sub_1E5DCC0CA20((__int64)v63, (__int64)"M");
        sub_1E5DCC36AD0((__int64)v56, (__int64)v63);
        std::string::_string(v63);
        v9 = (_QWORD *)sub_1E5DCC78F50(&v53, &v28);
        sub_1E5DCC36AA0(v9, v56);
        sub_1E5DCC55E80(a1, 1u);
        sub_1E5DCC29BC0(v56);
      }
      else
      {
        sub_1E5DCC55E80(a1, 1u);
      }
    }
    v36 = sub_1E5DCC60C00(&v53, &v62, (unsigned __int8 *)&v17);
    v35 = sub_1E5DCC0E870((__int64)&v53, &v60);
    if ( !sub_1E5DCC0E860(v36, v35) )
    {
      v7 = (_QWORD *)sub_1E5DCC78F50(&v53, &v17);
      sub_1E5DCC36AA0(a2, v7);
    }
    v37 = v17;
    sub_1E5DCC0E9C0((__int64)v55);
    sub_1E5DCC78EE0(v54);
    sub_1E5DCC0E9C0((__int64)v26);
    return v37;
  }
  else
  {
    sub_1E5DCC55E80(a1, 1u);
    return 0;
  }
}

