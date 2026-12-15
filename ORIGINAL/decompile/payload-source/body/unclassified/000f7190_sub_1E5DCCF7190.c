// RVA 0xf7190  size 1052 B  kind function
// class -
// symbol sub_1E5DCCF7190  category unclassified
// body is Hex-Rays output, unmodified: 000f7190.c
// RVA 0xF7190  EA 0x1E5DCCF7190  size 1052
// name sub_1E5DCCF7190
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCF7190(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  char v7; // [rsp+20h] [rbp-238h]
  __int64 v8; // [rsp+28h] [rbp-230h]
  char v9[8]; // [rsp+30h] [rbp-228h] BYREF
  __int64 *v10; // [rsp+38h] [rbp-220h]
  _BYTE v11[16]; // [rsp+40h] [rbp-218h] BYREF
  __int64 v12; // [rsp+50h] [rbp-208h]
  __int64 v13; // [rsp+58h] [rbp-200h]
  _QWORD *v14; // [rsp+60h] [rbp-1F8h]
  __int64 v15; // [rsp+68h] [rbp-1F0h]
  _QWORD *v16; // [rsp+70h] [rbp-1E8h]
  _BYTE *v17; // [rsp+78h] [rbp-1E0h]
  __int64 *v18; // [rsp+80h] [rbp-1D8h]
  __int64 *v19; // [rsp+88h] [rbp-1D0h]
  __int64 *v20; // [rsp+90h] [rbp-1C8h]
  __int64 v21; // [rsp+98h] [rbp-1C0h]
  __int64 v22; // [rsp+A0h] [rbp-1B8h]
  __int64 v23; // [rsp+A8h] [rbp-1B0h]
  _QWORD *v24; // [rsp+B0h] [rbp-1A8h]
  _QWORD *v25; // [rsp+B8h] [rbp-1A0h]
  __int64 v26; // [rsp+C0h] [rbp-198h]
  __int64 v27; // [rsp+C8h] [rbp-190h]
  __int64 v28; // [rsp+D0h] [rbp-188h]
  __int64 v29; // [rsp+D8h] [rbp-180h]
  __int64 v30; // [rsp+E0h] [rbp-178h]
  __int64 v31; // [rsp+E8h] [rbp-170h] BYREF
  __int64 v32; // [rsp+F0h] [rbp-168h]
  _BYTE *v33; // [rsp+F8h] [rbp-160h]
  __int64 v34; // [rsp+100h] [rbp-158h]
  __int64 v35; // [rsp+108h] [rbp-150h]
  _BYTE *v36; // [rsp+110h] [rbp-148h]
  __int64 v37; // [rsp+118h] [rbp-140h]
  __int64 v38; // [rsp+120h] [rbp-138h]
  __int64 v39; // [rsp+128h] [rbp-130h]
  __int64 v40; // [rsp+130h] [rbp-128h]
  __m128 (__fastcall *v41)(_QWORD, _QWORD); // [rsp+138h] [rbp-120h]
  _BYTE *v42; // [rsp+140h] [rbp-118h]
  _QWORD v43[4]; // [rsp+148h] [rbp-110h] BYREF
  __int64 v44; // [rsp+168h] [rbp-F0h] BYREF
  __int64 v45; // [rsp+170h] [rbp-E8h] BYREF
  __int64 v46; // [rsp+178h] [rbp-E0h] BYREF
  char v47[16]; // [rsp+188h] [rbp-D0h] BYREF
  _BYTE v48[16]; // [rsp+198h] [rbp-C0h] BYREF
  char v49[8]; // [rsp+1A8h] [rbp-B0h] BYREF
  char v50[16]; // [rsp+1B0h] [rbp-A8h] BYREF
  char v51[40]; // [rsp+1C0h] [rbp-98h] BYREF
  _BYTE v52[32]; // [rsp+1E8h] [rbp-70h] BYREF
  _BYTE v53[32]; // [rsp+208h] [rbp-50h] BYREF
  __int64 v54; // [rsp+228h] [rbp-30h] BYREF
  _BYTE v55[40]; // [rsp+230h] [rbp-28h] BYREF

  v42 = v52;
  v12 = sub_1E5DCC0CA20((__int64)v52, (__int64)"serve");
  v8 = sub_1E5DCC580A0(a1, 1u, v12);
  v13 = v8;
  v7 = sub_1E5DCD04850(v8 + 192);
  if ( !v7 )
    return 0;
  v2 = sub_1E5DCC0EAB0(v8);
  v3 = sub_1E5DCCE3190(v2);
  if ( (unsigned __int8)sub_1E5DCCDDDF0(v3) == 2 )
  {
    v15 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14((__int64)v9);
    v4 = sub_1E5DCC0EAB0(v8);
    v14 = (_QWORD *)sub_1E5DCCE3190(v4);
    v16 = sub_1E5DCCDE140(v14, &v46);
    sub_1E5DCCFE220(v43, v16, v15);
    v10 = &v54;
    v54 = v8;
    v17 = v55;
    sub_1E5DCC0F400((__int64)v55, (__int64)v43);
    v18 = v10;
    v19 = v10;
    v20 = v10;
    v21 = sub_1E5DCC0EAB0(v8);
    sub_1E5DCCF76D0(v11, v21, 0, v20, v7);
    v22 = v8 + 16;
    v25 = sub_1E5DCC0EDE0(v8 + 16, &v45, v43);
    v23 = v8 + 16;
    v24 = sub_1E5DCC0E870(v8 + 16, &v44);
    if ( sub_1E5DCC0E860(v25, v24) )
    {
      v26 = sub_1E5DCD01500(v49);
      v27 = v26;
      v29 = v26;
      v28 = v8 + 16;
      v5 = sub_1E5DCD012B0(v8 + 16, v43);
      sub_1E5DCD01460(v5, v29);
      sub_1E5DCC0E9C0((__int64)v51);
      sub_1E5DCD01090(v50);
    }
    v30 = v8 + 16;
    v32 = sub_1E5DCD012B0(v8 + 16, v43);
    v6 = sub_1E5DCC0EAB0((__int64)v11);
    v31 = sub_1E5DCCE6380(v6);
    sub_1E5DCD009E0(v32, v47, &v31, v11);
    v33 = v48;
    v34 = sub_1E5DCD03480(v48, v11);
    v35 = v34;
    v38 = v34;
    v39 = v8;
    v36 = v53;
    v37 = sub_1E5DCC0F400((__int64)v53, (__int64)v43);
    v40 = v37;
    sub_1E5DCCF5C80(a1, v37, v39, v38);
    sub_1E5DCC7C950((__int64)v11);
    std::string::_string(v43);
  }
  else
  {
    v41 = qword_1E5DD3EA598;
    qword_1E5DD3EA598(a1, 0);
  }
  return 1;
}

