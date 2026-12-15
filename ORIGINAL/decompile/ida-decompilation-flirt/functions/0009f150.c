// RVA 0x9F150  EA 0x1E5DCC9F150  size 1469
// name sub_1E5DCC9F150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC9F150(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v3; // rax
  float v4; // xmm0_4
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  float v8; // xmm0_4
  __int64 v9; // rax
  __int64 v10; // [rsp+20h] [rbp-1F8h] BYREF
  int v11; // [rsp+28h] [rbp-1F0h] BYREF
  int v12; // [rsp+2Ch] [rbp-1ECh] BYREF
  float v13; // [rsp+30h] [rbp-1E8h] BYREF
  int v14; // [rsp+34h] [rbp-1E4h]
  unsigned int v15; // [rsp+38h] [rbp-1E0h]
  int v16; // [rsp+3Ch] [rbp-1DCh] BYREF
  float v17; // [rsp+40h] [rbp-1D8h] BYREF
  int v18; // [rsp+44h] [rbp-1D4h]
  unsigned int v19; // [rsp+48h] [rbp-1D0h]
  int v20; // [rsp+4Ch] [rbp-1CCh] BYREF
  _Mtx_t v21[2]; // [rsp+50h] [rbp-1C8h] BYREF
  __int64 v22; // [rsp+60h] [rbp-1B8h]
  __int64 v23; // [rsp+68h] [rbp-1B0h]
  __int64 v24; // [rsp+70h] [rbp-1A8h]
  __int64 v25; // [rsp+78h] [rbp-1A0h]
  __int64 (__fastcall *v26)(_QWORD, _QWORD); // [rsp+80h] [rbp-198h]
  _QWORD *v27; // [rsp+88h] [rbp-190h]
  _QWORD *v28; // [rsp+90h] [rbp-188h]
  __int64 (__fastcall *v29)(_QWORD, _QWORD); // [rsp+98h] [rbp-180h]
  double (__fastcall *v30)(_QWORD, _QWORD); // [rsp+A0h] [rbp-178h]
  __int64 (__fastcall *v31)(_QWORD, _QWORD, _QWORD); // [rsp+A8h] [rbp-170h]
  __int64 (__fastcall *v32)(_QWORD, _QWORD); // [rsp+B0h] [rbp-168h]
  _QWORD *v33; // [rsp+B8h] [rbp-160h]
  _QWORD *v34; // [rsp+C0h] [rbp-158h]
  __int64 (__fastcall *v35)(_QWORD, _QWORD, _QWORD); // [rsp+C8h] [rbp-150h]
  __int64 (__fastcall *v36)(_QWORD, _QWORD); // [rsp+D0h] [rbp-148h]
  _QWORD *v37; // [rsp+D8h] [rbp-140h]
  _QWORD *v38; // [rsp+E0h] [rbp-138h]
  __int64 (__fastcall *v39)(_QWORD, _QWORD, _QWORD); // [rsp+E8h] [rbp-130h]
  __int64 (__fastcall *v40)(_QWORD, _QWORD); // [rsp+F0h] [rbp-128h]
  double (__fastcall *v41)(_QWORD, _QWORD); // [rsp+F8h] [rbp-120h]
  __int64 (*v42)(_QWORD, const char *, ...); // [rsp+100h] [rbp-118h]
  _QWORD v43[2]; // [rsp+108h] [rbp-110h] BYREF
  __int64 v44; // [rsp+118h] [rbp-100h] BYREF
  __int64 v45; // [rsp+120h] [rbp-F8h] BYREF
  __int64 v46; // [rsp+128h] [rbp-F0h] BYREF
  _BYTE v47[16]; // [rsp+130h] [rbp-E8h] BYREF
  _BYTE v48[16]; // [rsp+140h] [rbp-D8h] BYREF
  _BYTE v49[16]; // [rsp+150h] [rbp-C8h] BYREF
  _QWORD v50[4]; // [rsp+160h] [rbp-B8h] BYREF
  _QWORD v51[4]; // [rsp+180h] [rbp-98h] BYREF
  _QWORD v52[4]; // [rsp+1A0h] [rbp-78h] BYREF
  _QWORD v53[4]; // [rsp+1C0h] [rbp-58h] BYREF
  _QWORD v54[7]; // [rsp+1E0h] [rbp-38h] BYREF

  sub_1E5DCC52D50(v51, a1, 1u);
  sub_1E5DCC52D50(v50, a1, 2u);
  std::lock_guard<std::mutex>::lock_guard<std::mutex>(v21, dword_1E5DD2FAA80);
  v43[0] = v51;
  v43[1] = v50;
  v21[1] = (_Mtx_t)v43;
  qmemcpy(v47, v43, sizeof(v47));
  qmemcpy(v48, v47, sizeof(v48));
  v22 = *sub_1E5DCC0E870((__int64)&qword_1E5DD3D5F88, &v44);
  v24 = v22;
  v23 = *std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
           &qword_1E5DD3D5F88,
           &v45);
  v25 = v23;
  qmemcpy(v49, v48, sizeof(v49));
  sub_1E5DCCCCD70(&v10, v23, v24, v49);
  v1 = sub_1E5DCC0E870((__int64)&qword_1E5DD3D5F88, &v46);
  if ( unknown_libname_63(&v10, v1) )
  {
    v15 = 0;
    std::lock_guard<std::mutex>::~lock_guard<std::mutex>(v21);
    sub_1E5DCC06530(v50);
    sub_1E5DCC06530(v51);
    return v15;
  }
  else
  {
    v26 = qword_1E5DD3EA118;
    if ( (unsigned int)qword_1E5DD3EA118(a1, 3) )
    {
      v27 = sub_1E5DCC557E0(v52, a1, 3u);
      v28 = v27;
      v3 = sub_1E5DCC0EAB0((__int64)&v10);
      sub_1E5DCC1EB30(v3 + 32, (__int64)v28);
      sub_1E5DCC06530(v52);
    }
    else
    {
      v29 = qword_1E5DD3EA130;
      if ( (unsigned int)qword_1E5DD3EA130(a1, 3) )
      {
        v30 = qword_1E5DD3EA128;
        v4 = qword_1E5DD3EA128(a1, 3);
        v13 = v4;
        v11 = 1157234688;
        v12 = 1101004800;
        v14 = *(_DWORD *)sub_1E5DCC0E540(&v13, (float *)&v12, (float *)&v11);
        v5 = sub_1E5DCC0EAB0((__int64)&v10);
        *(_DWORD *)(v5 + 96) = v14;
      }
      else if ( sub_1E5DCC55CA0(a1, 3u) )
      {
        v31 = qword_1E5DD3EA120;
        qword_1E5DD3EA120(a1, 3, "name");
        v32 = qword_1E5DD3EA118;
        if ( (unsigned int)qword_1E5DD3EA118(a1, 0xFFFFFFFFLL) )
        {
          v33 = sub_1E5DCC557E0(v53, a1, 0xFFFFFFFF);
          v34 = v33;
          v6 = sub_1E5DCC0EAB0((__int64)&v10);
          sub_1E5DCC1EB30(v6 + 32, (__int64)v34);
          sub_1E5DCC06530(v53);
        }
        sub_1E5DCC55E80(a1, 1u);
        v35 = qword_1E5DD3EA120;
        qword_1E5DD3EA120(a1, 3, "side");
        v36 = qword_1E5DD3EA118;
        if ( (unsigned int)qword_1E5DD3EA118(a1, 0xFFFFFFFFLL) )
        {
          v37 = sub_1E5DCC557E0(v54, a1, 0xFFFFFFFF);
          v38 = v37;
          v7 = sub_1E5DCC0EAB0((__int64)&v10);
          sub_1E5DCC1EB30(v7 + 64, (__int64)v38);
          sub_1E5DCC06530(v54);
        }
        sub_1E5DCC55E80(a1, 1u);
        v39 = qword_1E5DD3EA120;
        qword_1E5DD3EA120(a1, 3, "height");
        v40 = qword_1E5DD3EA130;
        if ( (unsigned int)qword_1E5DD3EA130(a1, 0xFFFFFFFFLL) )
        {
          v41 = qword_1E5DD3EA128;
          v8 = qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
          v17 = v8;
          v20 = 1157234688;
          v16 = 1101004800;
          v18 = *(_DWORD *)sub_1E5DCC0E540(&v17, (float *)&v16, (float *)&v20);
          v9 = sub_1E5DCC0EAB0((__int64)&v10);
          *(_DWORD *)(v9 + 96) = v18;
        }
        sub_1E5DCC55E80(a1, 1u);
      }
      else
      {
        v42 = qword_1E5DD3EA218;
        qword_1E5DD3EA218(a1, "expected string, table or number as 3rd argument");
      }
    }
    v19 = 0;
    std::lock_guard<std::mutex>::~lock_guard<std::mutex>(v21);
    sub_1E5DCC06530(v50);
    sub_1E5DCC06530(v51);
    return v19;
  }
}

