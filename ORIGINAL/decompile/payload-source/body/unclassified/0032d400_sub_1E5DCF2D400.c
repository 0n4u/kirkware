// RVA 0x32d400  size 2443 B  kind function
// class -
// symbol sub_1E5DCF2D400  category unclassified
// body is Hex-Rays output, unmodified: 0032d400.c
// RVA 0x32D400  EA 0x1E5DCF2D400  size 2443
// name sub_1E5DCF2D400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF2D400(__int64 a1, const void *a2, size_t a3)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  __int64 v6; // rax
  __int64 v7; // [rsp+28h] [rbp-320h] BYREF
  int v8; // [rsp+30h] [rbp-318h]
  char *v9; // [rsp+38h] [rbp-310h] BYREF
  __int64 v10; // [rsp+40h] [rbp-308h] BYREF
  BOOL v11; // [rsp+48h] [rbp-300h]
  unsigned int v12; // [rsp+4Ch] [rbp-2FCh]
  char *v13; // [rsp+50h] [rbp-2F8h]
  unsigned __int64 *v14; // [rsp+58h] [rbp-2F0h] BYREF
  unsigned __int64 v15; // [rsp+60h] [rbp-2E8h]
  size_t v16; // [rsp+68h] [rbp-2E0h]
  char *v17; // [rsp+70h] [rbp-2D8h]
  char *v18; // [rsp+78h] [rbp-2D0h]
  __int64 v19; // [rsp+80h] [rbp-2C8h]
  __int64 v20; // [rsp+88h] [rbp-2C0h] BYREF
  _DWORD *v21; // [rsp+90h] [rbp-2B8h]
  _QWORD v22[2]; // [rsp+98h] [rbp-2B0h] BYREF
  _QWORD *v23; // [rsp+A8h] [rbp-2A0h]
  __int64 (__fastcall *v24)(_QWORD, _QWORD, _QWORD); // [rsp+B0h] [rbp-298h]
  __int64 v25[2]; // [rsp+B8h] [rbp-290h] BYREF
  __int64 v26; // [rsp+C8h] [rbp-280h]
  __int64 (__fastcall *v27)(_QWORD, _QWORD, _QWORD); // [rsp+D0h] [rbp-278h]
  __int64 v28; // [rsp+D8h] [rbp-270h]
  __int64 (__fastcall *v29)(_QWORD, _QWORD, _QWORD); // [rsp+E0h] [rbp-268h]
  __int64 v30; // [rsp+E8h] [rbp-260h]
  __int64 (__fastcall *v31)(_QWORD, _QWORD, _QWORD); // [rsp+F0h] [rbp-258h]
  __int64 v32; // [rsp+F8h] [rbp-250h]
  _QWORD *v33; // [rsp+100h] [rbp-248h]
  _QWORD *v34; // [rsp+108h] [rbp-240h]
  _QWORD v35[3]; // [rsp+110h] [rbp-238h] BYREF
  __int64 v36; // [rsp+128h] [rbp-220h]
  __int64 v37; // [rsp+130h] [rbp-218h]
  _BYTE *v38; // [rsp+138h] [rbp-210h]
  __int64 v39; // [rsp+140h] [rbp-208h]
  __int64 v40; // [rsp+148h] [rbp-200h]
  __int64 (__fastcall *v41)(_QWORD, _QWORD, _QWORD); // [rsp+150h] [rbp-1F8h]
  __int64 v42; // [rsp+158h] [rbp-1F0h]
  _QWORD *v43; // [rsp+160h] [rbp-1E8h]
  _QWORD *v44; // [rsp+168h] [rbp-1E0h]
  __int64 v45; // [rsp+170h] [rbp-1D8h]
  __int64 v46; // [rsp+178h] [rbp-1D0h]
  _QWORD *v47; // [rsp+180h] [rbp-1C8h]
  __int64 v48; // [rsp+188h] [rbp-1C0h]
  __int64 v49; // [rsp+190h] [rbp-1B8h]
  __int64 v50; // [rsp+198h] [rbp-1B0h]
  __int64 v51; // [rsp+1A0h] [rbp-1A8h]
  __int64 v52; // [rsp+1A8h] [rbp-1A0h]
  __int64 (__fastcall *v53)(_QWORD, _QWORD, _QWORD); // [rsp+1B0h] [rbp-198h]
  __int64 v54; // [rsp+1B8h] [rbp-190h]
  _QWORD v55[2]; // [rsp+1C0h] [rbp-188h] BYREF
  _BYTE v56[32]; // [rsp+1D0h] [rbp-178h] BYREF
  _BYTE v57[32]; // [rsp+1F0h] [rbp-158h] BYREF
  __int64 v58; // [rsp+210h] [rbp-138h] BYREF
  __int64 v59; // [rsp+218h] [rbp-130h] BYREF
  __int64 v60; // [rsp+220h] [rbp-128h] BYREF
  __int64 v61; // [rsp+228h] [rbp-120h] BYREF
  _BYTE v62[8]; // [rsp+230h] [rbp-118h] BYREF
  __int64 v63; // [rsp+238h] [rbp-110h] BYREF
  __int64 v64; // [rsp+240h] [rbp-108h] BYREF
  __int64 v65; // [rsp+248h] [rbp-100h] BYREF
  _BYTE v66[16]; // [rsp+250h] [rbp-F8h] BYREF
  _BYTE v67[16]; // [rsp+260h] [rbp-E8h] BYREF
  _BYTE v68[16]; // [rsp+270h] [rbp-D8h] BYREF
  _BYTE v69[32]; // [rsp+280h] [rbp-C8h] BYREF
  int v70; // [rsp+2A0h] [rbp-A8h]
  int v71; // [rsp+2A4h] [rbp-A4h]
  _BYTE v72[32]; // [rsp+2A8h] [rbp-A0h] BYREF
  _QWORD v73[3]; // [rsp+2C8h] [rbp-80h] BYREF
  char v74; // [rsp+2E0h] [rbp-68h]
  _BYTE v75[32]; // [rsp+2E8h] [rbp-60h] BYREF
  _QWORD v76[8]; // [rsp+308h] [rbp-40h] BYREF

  if ( !byte_1E5DD3EA0BF || byte_1E5DD76970E || a3 <= 2 || !a1 || !a2 )
  {
    v22[1] = qword_1E5DD40AA20;
    return qword_1E5DD40AA20(a1, a2, a3);
  }
  v23 = (_QWORD *)sub_1E5DCC572C0((__int64)v75, a1);
  v11 = !sub_1E5DCC29960(v23, "client");
  std::string::_string(v75);
  if ( v11 )
  {
    v24 = qword_1E5DD40AA20;
    return qword_1E5DD40AA20(a1, a2, a3);
  }
  sub_1E5DCF2CC10(&v10, &byte_1E5DD76970E);
  v14 = nullptr;
  v25[0] = 0;
  v9 = nullptr;
  if ( !sub_1E5DCF2CEC0(a1, (__int64 **)&v14, v25, &v9) )
  {
    v25[1] = (__int64)qword_1E5DD40AA20;
    v26 = qword_1E5DD40AA20(a1, a2, a3);
    sub_1E5DCF2CC20(&v10);
    return v26;
  }
  v13 = *((char **)v9 + 8);
  if ( !v13 || !sub_1E5DCF2CCE0(v13, 24) )
  {
    v27 = qword_1E5DD40AA20;
    v28 = qword_1E5DD40AA20(a1, a2, a3);
    sub_1E5DCF2CC20(&v10);
    return v28;
  }
  v17 = v13 + 24;
  v16 = *((unsigned int *)v13 + 4);
  if ( v13 == (char *)-24LL || (!v16 ? (v19 = 1) : (v19 = v16), !sub_1E5DCF2CCE0(v17, v19)) )
  {
    v29 = qword_1E5DD40AA20;
    v30 = qword_1E5DD40AA20(a1, a2, a3);
    sub_1E5DCF2CC20(&v10);
    return v30;
  }
  if ( v16 == 3 && !(unsigned int)sub_1E5DD16BE50(v17, "[C]", 3) )
  {
    v31 = qword_1E5DD40AA20;
    v32 = qword_1E5DD40AA20(a1, a2, a3);
    sub_1E5DCF2CC20(&v10);
    return v32;
  }
  v8 = 0;
  if ( v14 )
  {
    if ( (*v14 & 3) == 0 )
    {
      v15 = *v14;
      if ( v15 )
      {
        if ( sub_1E5DCF2CCE0((char *)(v15 - 4), 4) )
        {
          v18 = v9 + 104;
          if ( v9 != (char *)-104LL && v15 > (unsigned __int64)v18 && sub_1E5DCF2CCE0(v18, 4) )
          {
            v12 = (__int64)(v15 - 4 - (_QWORD)(v9 + 104)) >> 2;
            if ( v12 <= *((_DWORD *)v9 + 3) )
              v8 = sub_1E5DCF2CDC0((__int64)v9, v12);
          }
        }
      }
    }
  }
  sub_1E5DCF2D1D0((__int64)v57, (unsigned __int8 *)v17, v16);
  v33 = sub_1E5DCC36C90(v76, a2, a3);
  v34 = v33;
  sub_1E5DCF2CC30((__int64)v56, (__int64)v33);
  std::string::_string(v76);
  sub_1E5DCC29AA0(v22, (__int64)&unk_1E5DD2FA280);
  v35[0] = v57;
  v35[1] = v35;
  v35[2] = v57;
  v38 = v57;
  v36 = *sub_1E5DCC0E870((__int64)&qword_1E5DD76B578, &v58);
  v39 = v36;
  v37 = *sub_1E5DCC0E880(&qword_1E5DD76B578, &v59);
  v40 = v37;
  sub_1E5DCF3C0C0(&v7, v37, v39, v38);
  v4 = sub_1E5DCC0E870((__int64)&qword_1E5DD76B578, &v60);
  if ( sub_1E5DCC0E860(&v7, v4) )
  {
    if ( (unsigned __int64)sub_1E5DCF3D710(&qword_1E5DD76B578) >= 0x200 )
    {
      v41 = qword_1E5DD40AA20;
      v42 = qword_1E5DD40AA20(a1, a2, a3);
      sub_1E5DCC29A90(v22);
      std::string::_string(v56);
      std::string::_string(v57);
      sub_1E5DCF2CC20(&v10);
      return v42;
    }
    sub_1E5DCC0F400((__int64)v72, (__int64)v57);
    sub_1E5DCC29BD0(v73);
    v74 = 0;
    sub_1E5DCF3D720(&qword_1E5DD76B578, v72);
    sub_1E5DCD91780((__int64)v72);
    v43 = sub_1E5DCC0E870((__int64)&qword_1E5DD76B578, &v61);
    v7 = *(_QWORD *)sub_1E5DCF3D6F0(v43, v62, 1);
  }
  if ( *(_BYTE *)(sub_1E5DCC0EAB0((__int64)&v7) + 56)
    && !asio::detail::timer_queue_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vfunc1((__int64)v56) )
  {
    v55[0] = v56;
    LODWORD(v55[1]) = v8;
    v44 = v55;
    qmemcpy(v66, v55, sizeof(v66));
    qmemcpy(v67, v66, sizeof(v67));
    v45 = sub_1E5DCC0EAB0((__int64)&v7) + 32;
    v46 = *sub_1E5DCC0E870(v45, &v63);
    v49 = v46;
    v47 = (_QWORD *)(sub_1E5DCC0EAB0((__int64)&v7) + 32);
    v48 = *sub_1E5DCC0E880(v47, &v64);
    v50 = v48;
    qmemcpy(v68, v67, sizeof(v68));
    sub_1E5DCF3C130(&v20, v48, v49, v68);
    v51 = sub_1E5DCC0EAB0((__int64)&v7) + 32;
    v5 = sub_1E5DCC0E870(v51, &v65);
    if ( sub_1E5DCC0E860(&v20, v5) )
    {
      v6 = sub_1E5DCC0EAB0((__int64)&v7);
      if ( sub_1E5DCEE4540((_QWORD *)(v6 + 32)) < 0x1F40 )
      {
        v52 = sub_1E5DCC0EAB0((__int64)&v7) + 32;
        sub_1E5DCC0F400((__int64)v69, (__int64)v56);
        v70 = v8;
        v71 = 1;
        sub_1E5DCD913E0(v52, (__int64)v69);
        std::string::_string(v69);
      }
    }
    else
    {
      v21 = (_DWORD *)(sub_1E5DCC0EAB0((__int64)&v20) + 36);
      ++*v21;
    }
  }
  sub_1E5DCC29A90(v22);
  v53 = qword_1E5DD40AA20;
  v54 = qword_1E5DD40AA20(a1, a2, a3);
  std::string::_string(v56);
  std::string::_string(v57);
  sub_1E5DCF2CC20(&v10);
  return v54;
}

