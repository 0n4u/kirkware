// RVA 0xfcda0  size 4124 B  kind function
// class -
// symbol sub_1E5DCCFCDA0  category unclassified
// body is Hex-Rays output, unmodified: 000fcda0.c
// RVA 0xFCDA0  EA 0x1E5DCCFCDA0  size 4124
// name sub_1E5DCCFCDA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCCFCDA0(__int64 a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rax
  unsigned __int16 *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  unsigned __int16 i; // [rsp+20h] [rbp-428h]
  __int64 v7; // [rsp+28h] [rbp-420h]
  __int64 v8; // [rsp+30h] [rbp-418h]
  _WORD v9[2]; // [rsp+38h] [rbp-410h] BYREF
  int v10; // [rsp+3Ch] [rbp-40Ch] BYREF
  int v11; // [rsp+40h] [rbp-408h] BYREF
  __int64 *v12; // [rsp+48h] [rbp-400h]
  __int64 v13; // [rsp+50h] [rbp-3F8h]
  __int64 *v14; // [rsp+58h] [rbp-3F0h]
  __int64 v15; // [rsp+60h] [rbp-3E8h]
  __int64 v16[38]; // [rsp+68h] [rbp-3E0h] BYREF
  __int64 v17; // [rsp+198h] [rbp-2B0h]
  __int64 v18; // [rsp+1A0h] [rbp-2A8h]
  __int64 v19; // [rsp+1A8h] [rbp-2A0h]
  __int64 v20; // [rsp+1B0h] [rbp-298h]
  double (__fastcall *v21)(_QWORD); // [rsp+1B8h] [rbp-290h]
  _QWORD *v22; // [rsp+1C0h] [rbp-288h]
  void (__fastcall *v23)(__int64, _QWORD *); // [rsp+1C8h] [rbp-280h]
  double (__fastcall *v24)(_QWORD, _QWORD); // [rsp+1D0h] [rbp-278h]
  double (__fastcall *v25)(_QWORD, _QWORD, _QWORD); // [rsp+1D8h] [rbp-270h]
  double (__fastcall *v26)(_QWORD); // [rsp+1E0h] [rbp-268h]
  double (__fastcall *v27)(_QWORD, _QWORD, _QWORD); // [rsp+1E8h] [rbp-260h]
  double (__fastcall *v28)(_QWORD); // [rsp+1F0h] [rbp-258h]
  double (__fastcall *v29)(_QWORD, _QWORD, _QWORD); // [rsp+1F8h] [rbp-250h]
  double (__fastcall *v30)(_QWORD); // [rsp+200h] [rbp-248h]
  double (__fastcall *v31)(_QWORD, _QWORD, _QWORD); // [rsp+208h] [rbp-240h]
  double (__fastcall *v32)(_QWORD); // [rsp+210h] [rbp-238h]
  double (__fastcall *v33)(_QWORD, _QWORD, _QWORD); // [rsp+218h] [rbp-230h]
  double (__fastcall *v34)(_QWORD); // [rsp+220h] [rbp-228h]
  double (__fastcall *v35)(_QWORD, _QWORD, _QWORD); // [rsp+228h] [rbp-220h]
  double (__fastcall *v36)(_QWORD); // [rsp+230h] [rbp-218h]
  double (__fastcall *v37)(_QWORD, _QWORD, _QWORD); // [rsp+238h] [rbp-210h]
  double (__fastcall *v38)(_QWORD); // [rsp+240h] [rbp-208h]
  double (__fastcall *v39)(_QWORD, _QWORD, _QWORD); // [rsp+248h] [rbp-200h]
  double (__fastcall *v40)(_QWORD); // [rsp+250h] [rbp-1F8h]
  double (__fastcall *v41)(_QWORD, _QWORD, _QWORD); // [rsp+258h] [rbp-1F0h]
  double (__fastcall *v42)(_QWORD); // [rsp+260h] [rbp-1E8h]
  double (__fastcall *v43)(_QWORD, _QWORD, _QWORD); // [rsp+268h] [rbp-1E0h]
  double (__fastcall *v44)(_QWORD); // [rsp+270h] [rbp-1D8h]
  double (__fastcall *v45)(_QWORD, _QWORD, _QWORD); // [rsp+278h] [rbp-1D0h]
  double (__fastcall *v46)(_QWORD); // [rsp+280h] [rbp-1C8h]
  double (__fastcall *v47)(_QWORD, _QWORD, _QWORD); // [rsp+288h] [rbp-1C0h]
  __int64 (__fastcall *v48)(_QWORD); // [rsp+290h] [rbp-1B8h]
  __int64 (__fastcall *v49)(_QWORD, _QWORD); // [rsp+298h] [rbp-1B0h]
  __int64 (__fastcall *v50)(_QWORD, _QWORD); // [rsp+2A0h] [rbp-1A8h]
  __int64 (__fastcall *v51)(_QWORD, _QWORD); // [rsp+2A8h] [rbp-1A0h]
  double (__fastcall *v52)(_QWORD, _QWORD); // [rsp+2B0h] [rbp-198h]
  __int64 v53; // [rsp+2B8h] [rbp-190h]
  __int64 v54; // [rsp+2C0h] [rbp-188h]
  __int64 v55; // [rsp+2C8h] [rbp-180h]
  __int64 v56; // [rsp+2D0h] [rbp-178h]
  double (__fastcall *v57)(_QWORD); // [rsp+2D8h] [rbp-170h]
  _QWORD *v58; // [rsp+2E0h] [rbp-168h]
  void (__fastcall *v59)(__int64, _QWORD *); // [rsp+2E8h] [rbp-160h]
  double (__fastcall *v60)(_QWORD, _QWORD); // [rsp+2F0h] [rbp-158h]
  double (__fastcall *v61)(_QWORD, _QWORD, _QWORD); // [rsp+2F8h] [rbp-150h]
  double (__fastcall *v62)(_QWORD); // [rsp+300h] [rbp-148h]
  char *v63; // [rsp+308h] [rbp-140h]
  _QWORD *v64; // [rsp+310h] [rbp-138h]
  double (__fastcall *v65)(_QWORD, _QWORD); // [rsp+318h] [rbp-130h]
  char *v66; // [rsp+320h] [rbp-128h]
  _QWORD *v67; // [rsp+328h] [rbp-120h]
  double (__fastcall *v68)(_QWORD); // [rsp+330h] [rbp-118h]
  double (__fastcall *v69)(_QWORD, _QWORD); // [rsp+338h] [rbp-110h]
  double (__fastcall *v70)(_QWORD, _QWORD, _QWORD); // [rsp+340h] [rbp-108h]
  double (__fastcall *v71)(_QWORD, _QWORD, _QWORD); // [rsp+348h] [rbp-100h]
  _WORD v72[20]; // [rsp+350h] [rbp-F8h] BYREF
  _QWORD v73[4]; // [rsp+378h] [rbp-D0h] BYREF
  _QWORD v74[4]; // [rsp+398h] [rbp-B0h] BYREF
  _BYTE v75[32]; // [rsp+3B8h] [rbp-90h] BYREF
  _BYTE v76[32]; // [rsp+3D8h] [rbp-70h] BYREF
  char v77; // [rsp+3F8h] [rbp-50h] BYREF
  char v78; // [rsp+418h] [rbp-30h] BYREF

  sub_1E5DCC29BD0(v16);
  sub_1E5DCC55E50(a1);
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCEA1E0);
  v71 = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "http");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCEBA30);
  v16[3] = (__int64)qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "stream");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCEDE60);
  v16[4] = (__int64)qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "socket");
  sub_1E5DCC55ED0(a1, (__int64)sub_1E5DCCFA4F0);
  v16[5] = (__int64)qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "serve");
  sub_1E5DCC55E50(a1);
  v16[6] = (__int64)qword_1E5DD3EA3C8;
  qword_1E5DD3EA3C8(a1, "GET");
  v16[7] = (__int64)qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "get");
  v16[8] = (__int64)qword_1E5DD3EA3C8;
  qword_1E5DD3EA3C8(a1, "HEAD");
  v16[9] = (__int64)qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "head");
  v16[10] = (__int64)qword_1E5DD3EA3C8;
  qword_1E5DD3EA3C8(a1, "POST");
  v16[11] = (__int64)qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "post");
  v16[12] = (__int64)qword_1E5DD3EA3C8;
  qword_1E5DD3EA3C8(a1, "PUT");
  v16[13] = (__int64)qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "put");
  v16[14] = (__int64)qword_1E5DD3EA3C8;
  qword_1E5DD3EA3C8(a1, "DELETE");
  v16[15] = (__int64)qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "delete");
  v16[16] = (__int64)qword_1E5DD3EA3C8;
  qword_1E5DD3EA3C8(a1, "OPTION");
  v16[17] = (__int64)qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "option");
  v16[18] = (__int64)qword_1E5DD3EA3C8;
  qword_1E5DD3EA3C8(a1, "PATCH");
  v16[19] = (__int64)qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "patch");
  v16[20] = (__int64)qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "method");
  sub_1E5DCC55E50(a1);
  v16[21] = (__int64)qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v16[22] = (__int64)qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "continuation");
  v16[23] = (__int64)qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v16[24] = (__int64)qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "text");
  v16[25] = (__int64)qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v16[26] = (__int64)qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "binary");
  v16[27] = (__int64)qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v16[28] = (__int64)qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "close");
  v16[29] = (__int64)qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v16[30] = (__int64)qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "ping");
  v16[31] = (__int64)qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v16[32] = (__int64)qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, &qword_1E5DD243FA0);
  sub_1E5DCC29A40(v16);
  v16[33] = (__int64)qword_1E5DD3EA458;
  qword_1E5DD3EA458(a1);
  while ( 1 )
  {
    v16[34] = (__int64)qword_1E5DD3EA3C0;
    if ( !(unsigned int)qword_1E5DD3EA3C0(a1, 4294967294LL) )
      break;
    v16[35] = (__int64)qword_1E5DD3EA118;
    if ( (unsigned int)qword_1E5DD3EA118(a1, 4294967294LL) )
    {
      v16[36] = (__int64)qword_1E5DD3EA130;
      if ( (unsigned int)qword_1E5DD3EA130(a1, 0xFFFFFFFFLL) )
      {
        sub_1E5DCC557E0(v73, a1, 0xFFFFFFFE);
        v16[37] = (__int64)qword_1E5DD3EA128;
        v10 = (int)qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
        v17 = sub_1E5DCC0F400((__int64)v75, (__int64)v73);
        v18 = v17;
        sub_1E5DCD00DB0(v16, &v10, v17);
        std::string::_string(v75);
        std::string::_string(v73);
      }
    }
    sub_1E5DCC55E80(a1, 1u);
  }
  v12 = v16;
  v7 = sub_1E5DCC0EAB0((__int64)v16);
  v19 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v12);
  while ( v7 != v19 )
  {
    v13 = v7;
    v20 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14(v7);
    v22 = (_QWORD *)std::_Func_impl_no_alloc_class__lambda_102bbc888cbe18f8e486c5e91e99acbd__void_unsigned_short_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const___unsigned___int64_bool_::vfunc5(v13);
    v21 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v23 = (void (__fastcall *)(__int64, _QWORD *))qword_1E5DD3EA3C8;
    v1 = sub_1E5DCC0F3C0(v22);
    v23(a1, v1);
    v24 = qword_1E5DD3EA468;
    qword_1E5DD3EA468(a1, 4294967293LL);
    v7 += 40;
  }
  v25 = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "opcode");
  sub_1E5DCC55E50(a1);
  v26 = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v27 = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "normal");
  v28 = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v29 = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "going_away");
  v30 = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v31 = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "protocol_error");
  v32 = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v33 = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "cant_accept_data");
  v34 = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v35 = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "no_status_provided");
  v36 = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v37 = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "connection_lost");
  v38 = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v39 = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "invalid_message_data");
  v40 = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v41 = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "policy_violation");
  v42 = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v43 = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "too_big_message");
  v44 = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v45 = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "more_extensions_expected");
  v46 = qword_1E5DD3EA590;
  qword_1E5DD3EA590(a1);
  v47 = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "unexpected_condition");
  sub_1E5DCC29A40(v16);
  v48 = qword_1E5DD3EA458;
  qword_1E5DD3EA458(a1);
  while ( 1 )
  {
    v49 = qword_1E5DD3EA3C0;
    if ( !(unsigned int)qword_1E5DD3EA3C0(a1, 4294967294LL) )
      break;
    v50 = qword_1E5DD3EA118;
    if ( (unsigned int)qword_1E5DD3EA118(a1, 4294967294LL) )
    {
      v51 = qword_1E5DD3EA130;
      if ( (unsigned int)qword_1E5DD3EA130(a1, 0xFFFFFFFFLL) )
      {
        sub_1E5DCC557E0(v74, a1, 0xFFFFFFFE);
        v52 = qword_1E5DD3EA128;
        v11 = (int)qword_1E5DD3EA128(a1, 0xFFFFFFFFLL);
        v53 = sub_1E5DCC0F400((__int64)v76, (__int64)v74);
        v54 = v53;
        sub_1E5DCD00DB0(v16, &v11, v53);
        std::string::_string(v76);
        std::string::_string(v74);
      }
    }
    sub_1E5DCC55E80(a1, 1u);
  }
  v14 = v16;
  v8 = sub_1E5DCC0EAB0((__int64)v16);
  v55 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v14);
  while ( v8 != v55 )
  {
    v15 = v8;
    v56 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14(v8);
    v58 = (_QWORD *)std::_Func_impl_no_alloc_class__lambda_102bbc888cbe18f8e486c5e91e99acbd__void_unsigned_short_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const___unsigned___int64_bool_::vfunc5(v15);
    v57 = qword_1E5DD3EA590;
    qword_1E5DD3EA590(a1);
    v59 = (void (__fastcall *)(__int64, _QWORD *))qword_1E5DD3EA3C8;
    v2 = sub_1E5DCC0F3C0(v58);
    v59(a1, v2);
    v60 = qword_1E5DD3EA468;
    qword_1E5DD3EA468(a1, 4294967293LL);
    v8 += 40;
  }
  v61 = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "closure");
  sub_1E5DCC55E50(a1);
  for ( i = 100; i < 0x258u; ++i )
  {
    sub_1E5DCCEEB50((__int64)v72, i);
    if ( i == 200 || (v3 = sub_1E5DCCDE290(v72, v9), (unsigned __int16)sub_1E5DCCDE280(v3) != 200) )
    {
      v62 = qword_1E5DD3EA590;
      qword_1E5DD3EA590(a1);
      v63 = &v77;
      v4 = std::_Func_impl_no_alloc_class__lambda_102bbc888cbe18f8e486c5e91e99acbd__void_unsigned_short_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const___unsigned___int64_bool_::vfunc5((__int64)v72);
      v64 = (_QWORD *)sub_1E5DCC0F400((__int64)v63, v4);
      sub_1E5DCC55850(a1, v64);
      v65 = qword_1E5DD3EA468;
      qword_1E5DD3EA468(a1, 4294967293LL);
      v66 = &v78;
      v5 = std::_Func_impl_no_alloc_class__lambda_102bbc888cbe18f8e486c5e91e99acbd__void_unsigned_short_class_std::basic_string_char_struct_std::char_traits_char__class_std::allocator_char___const___unsigned___int64_bool_::vfunc5((__int64)v72);
      v67 = (_QWORD *)sub_1E5DCC0F400((__int64)v66, v5);
      sub_1E5DCC55850(a1, v67);
      v68 = qword_1E5DD3EA590;
      qword_1E5DD3EA590(a1);
      v69 = qword_1E5DD3EA468;
      qword_1E5DD3EA468(a1, 4294967293LL);
      sub_1E5DCC07670((__int64)v72);
    }
    else
    {
      sub_1E5DCC07670((__int64)v72);
    }
  }
  v70 = qword_1E5DD3EA158;
  qword_1E5DD3EA158(a1, 4294967294LL, "status");
  sub_1E5DCC0E8B0(v16);
}

