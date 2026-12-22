// RVA 0x6c990  size 2909 B  kind function
// class -
// symbol sub_1E5DCC6C990  category unclassified
// body is Hex-Rays output, unmodified: 0006c990.c
// RVA 0x6C990  EA 0x1E5DCC6C990  size 2909
// name sub_1E5DCC6C990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC6C990(__int64 a1)
{
  const char *v2; // rax
  const char *v3; // rax
  unsigned int v4; // eax
  const char *v5; // rax
  unsigned __int8 i; // [rsp+20h] [rbp-498h]
  unsigned __int8 j; // [rsp+21h] [rbp-497h]
  __int64 v8; // [rsp+28h] [rbp-490h]
  unsigned int v9; // [rsp+30h] [rbp-488h]
  __int64 v10; // [rsp+38h] [rbp-480h]
  __int64 v11; // [rsp+40h] [rbp-478h]
  __int64 v12; // [rsp+48h] [rbp-470h]
  int v13; // [rsp+50h] [rbp-468h]
  unsigned int v14; // [rsp+54h] [rbp-464h]
  __int64 v15; // [rsp+58h] [rbp-460h]
  unsigned int (__fastcall *v16)(__int64, __int64); // [rsp+90h] [rbp-428h]
  void *v17; // [rsp+D0h] [rbp-3E8h]
  const void *v18; // [rsp+D8h] [rbp-3E0h]
  _QWORD *v19; // [rsp+F8h] [rbp-3C0h]
  _QWORD *v20; // [rsp+130h] [rbp-388h]
  __int64 v21; // [rsp+138h] [rbp-380h]
  void **v22; // [rsp+148h] [rbp-370h]
  _QWORD *v23; // [rsp+160h] [rbp-358h]
  __int64 v24; // [rsp+168h] [rbp-350h]
  void **v25; // [rsp+178h] [rbp-340h]
  _QWORD *v26; // [rsp+188h] [rbp-330h]
  __int64 (*v27)(__int64, const char *, ...); // [rsp+190h] [rbp-328h]
  _QWORD *v28; // [rsp+1B0h] [rbp-308h]
  _QWORD *v29; // [rsp+1E8h] [rbp-2D0h]
  __int64 v30; // [rsp+1F0h] [rbp-2C8h]
  void **v31; // [rsp+200h] [rbp-2B8h]
  _QWORD *v32; // [rsp+218h] [rbp-2A0h]
  __int64 v33; // [rsp+220h] [rbp-298h]
  void **v34; // [rsp+230h] [rbp-288h]
  _QWORD *v35; // [rsp+240h] [rbp-278h]
  __int64 (*v36)(__int64, const char *, ...); // [rsp+248h] [rbp-270h]
  __int64 (__fastcall *v37)(__int64, _QWORD); // [rsp+260h] [rbp-258h]
  _BYTE *v38; // [rsp+278h] [rbp-240h]
  void **v39; // [rsp+280h] [rbp-238h]
  _QWORD *v40; // [rsp+290h] [rbp-228h]
  __int64 (*v41)(__int64, const char *, ...); // [rsp+298h] [rbp-220h]
  _BYTE v42[32]; // [rsp+2A0h] [rbp-218h] BYREF
  _BYTE v43[32]; // [rsp+2C0h] [rbp-1F8h] BYREF
  _BYTE v44[32]; // [rsp+2E0h] [rbp-1D8h] BYREF
  _BYTE v45[32]; // [rsp+300h] [rbp-1B8h] BYREF
  _BYTE v46[32]; // [rsp+320h] [rbp-198h] BYREF
  _QWORD v47[4]; // [rsp+340h] [rbp-178h] BYREF
  _QWORD v48[4]; // [rsp+360h] [rbp-158h] BYREF
  _BYTE v49[32]; // [rsp+380h] [rbp-138h] BYREF
  _BYTE v50[32]; // [rsp+3A0h] [rbp-118h] BYREF
  _BYTE v51[32]; // [rsp+3C0h] [rbp-F8h] BYREF
  _BYTE v52[32]; // [rsp+3E0h] [rbp-D8h] BYREF
  _BYTE v53[32]; // [rsp+400h] [rbp-B8h] BYREF
  _QWORD v54[4]; // [rsp+420h] [rbp-98h] BYREF
  _QWORD v55[4]; // [rsp+440h] [rbp-78h] BYREF
  _BYTE v56[32]; // [rsp+460h] [rbp-58h] BYREF
  _BYTE v57[56]; // [rsp+480h] [rbp-38h] BYREF

  qword_1E5DD3EA268(a1, 1);
  qword_1E5DD3EA268(a1, 2);
  if ( sub_1E5DCC55BA0(a1, 1u) || sub_1E5DCC55BA0(a1, 2u) )
  {
    qword_1E5DD3EA218(a1, "expected a non-nil value");
    return 0;
  }
  v16 = (unsigned int (__fastcall *)(__int64, __int64))qword_1E5DD3EA548;
  v13 = qword_1E5DD3EA548(a1, 2);
  if ( v16(a1, 1) != v13 )
  {
    qword_1E5DD3EA218(a1, "expected same value datatype");
    return 0;
  }
  if ( sub_1E5DCC55B50(a1, 1u, 7) )
  {
    v15 = *(_QWORD *)sub_1E5DCC55920(a1, 1) & 0x7FFFFFFFFFFFLL;
    v14 = *(_DWORD *)(v15 + 0x18);
    v17 = (void *)qword_1E5DD3EA490(a1, 1);
    v9 = *(_DWORD *)((*(_QWORD *)sub_1E5DCC55920(a1, 2) & 0x7FFFFFFFFFFFLL) + 0x18);
    v18 = (const void *)qword_1E5DD3EA490(a1, 2);
    if ( v9 > v14 )
    {
      qword_1E5DD3EA218(a1, "userdata size exceeds target size");
      return 0;
    }
    qmemcpy(v17, v18, v9);
    *(_DWORD *)(v15 + 24) = v9;
    *(_BYTE *)(v15 + 10) = *(_BYTE *)(v15 + 10);
    return 0;
  }
  if ( sub_1E5DCC55B50(a1, 1u, 6) )
  {
    if ( (unsigned int)qword_1E5DD3EA3D0(a1, 1) )
    {
      if ( !sub_1E5DCC55D40(a1, 2u) )
      {
        v10 = *(_QWORD *)sub_1E5DCC55920(a1, 1) & 0x7FFFFFFFFFFFLL;
        v19 = (_QWORD *)sub_1E5DCC55920(a1, 2);
        v8 = *v19 & 0x7FFFFFFFFFFFLL;
        if ( *(unsigned __int8 *)(v10 + 11) != *(unsigned __int8 *)(v8 + 0xB) )
        {
          v27 = qword_1E5DD3EA218;
          v23 = sub_1E5DCC17160(v48, *(unsigned __int8 *)((*v19 & 0x7FFFFFFFFFFFLL) + 0xB));
          v20 = sub_1E5DCC17160(v47, *(unsigned __int8 *)(v10 + 11));
          v21 = sub_1E5DCC0CA20((__int64)v46, (__int64)"expected same function upvalue count (");
          v22 = (void **)sub_1E5DCC5FA60((__int64)v45, v21, (__int64)v20);
          v24 = sub_1E5DCC35A60((__int64)v44, v22, " != ");
          v25 = (void **)sub_1E5DCC5FA60((__int64)v43, v24, (__int64)v23);
          v26 = (_QWORD *)sub_1E5DCC35A60((__int64)v42, v25, ")");
          v2 = (const char *)sub_1E5DCC0F3C0(v26);
          v27(a1, v2);
          std::string::_string(v42);
          std::string::_string(v43);
          std::string::_string(v44);
          std::string::_string(v45);
          std::string::_string(v46);
          std::string::_string(v47);
          std::string::_string(v48);
          return 0;
        }
        *(_QWORD *)(v10 + 40) = *(_QWORD *)((*v19 & 0x7FFFFFFFFFFFLL) + 0x28);
        *(_QWORD *)(v10 + 16) = *(_QWORD *)(v8 + 16);
        *(_BYTE *)(v10 + 10) = *(_BYTE *)(v8 + 10);
        *(_BYTE *)(v10 + 11) = *(_BYTE *)(v8 + 11);
        for ( i = 0; i < (int)*(unsigned __int8 *)(v8 + 11); ++i )
          *(_QWORD *)(v10 + 8LL * i + 48) = *(_QWORD *)(v8 + 8LL * i + 48);
        return 0;
      }
LABEL_13:
      qword_1E5DD3EA218(a1, "expected same function datatype");
      return 0;
    }
    if ( (unsigned int)qword_1E5DD3EA3D0(a1, 2) )
      goto LABEL_13;
    v12 = *(_QWORD *)sub_1E5DCC55920(a1, 1) & 0x7FFFFFFFFFFFLL;
    v28 = (_QWORD *)sub_1E5DCC55920(a1, 2);
    v11 = *v28 & 0x7FFFFFFFFFFFLL;
    if ( *(unsigned __int8 *)(v12 + 11) != *(unsigned __int8 *)(v11 + 0xB) )
    {
      v36 = qword_1E5DD3EA218;
      v32 = sub_1E5DCC17160(v55, *(unsigned __int8 *)((*v28 & 0x7FFFFFFFFFFFLL) + 0xB));
      v29 = sub_1E5DCC17160(v54, *(unsigned __int8 *)(v12 + 11));
      v30 = sub_1E5DCC0CA20((__int64)v53, (__int64)"expected same function upvalue count (");
      v31 = (void **)sub_1E5DCC5FA60((__int64)v52, v30, (__int64)v29);
      v33 = sub_1E5DCC35A60((__int64)v51, v31, " != ");
      v34 = (void **)sub_1E5DCC5FA60((__int64)v50, v33, (__int64)v32);
      v35 = (_QWORD *)sub_1E5DCC35A60((__int64)v49, v34, ")");
      v3 = (const char *)sub_1E5DCC0F3C0(v35);
      v36(a1, v3);
      std::string::_string(v49);
      std::string::_string(v50);
      std::string::_string(v51);
      std::string::_string(v52);
      std::string::_string(v53);
      std::string::_string(v54);
      std::string::_string(v55);
      return 0;
    }
    *(_QWORD *)(v12 + 32) = *(_QWORD *)((*v28 & 0x7FFFFFFFFFFFLL) + 0x20);
    *(_QWORD *)(v12 + 16) = *(_QWORD *)(v11 + 16);
    *(_BYTE *)(v12 + 11) = *(_BYTE *)(v11 + 11);
    for ( j = 0; j < (int)*(unsigned __int8 *)(v11 + 11); ++j )
      *(_QWORD *)(v12 + 8LL * j + 40) = *(_QWORD *)(v11 + 8LL * j + 40);
  }
  else
  {
    v41 = qword_1E5DD3EA218;
    v37 = qword_1E5DD3EA328;
    v4 = qword_1E5DD3EA548(a1, 1);
    v38 = (_BYTE *)v37(a1, v4);
    v39 = (void **)sub_1E5DCC0CA20((__int64)v57, (__int64)"unsupported datatype: ");
    v40 = (_QWORD *)sub_1E5DCC35A60((__int64)v56, v39, v38);
    v5 = (const char *)sub_1E5DCC0F3C0(v40);
    v41(a1, v5);
    std::string::_string(v56);
    std::string::_string(v57);
  }
  return 0;
}

