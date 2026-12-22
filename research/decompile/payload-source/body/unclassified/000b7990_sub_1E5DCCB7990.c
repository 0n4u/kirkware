// RVA 0xb7990  size 1009 B  kind function
// class -
// symbol sub_1E5DCCB7990  category unclassified
// body is Hex-Rays output, unmodified: 000b7990.c
// RVA 0xB7990  EA 0x1E5DCCB7990  size 1009
// name sub_1E5DCCB7990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB7990(__int64 a1)
{
  _QWORD *v2; // rax
  int *v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  int v6; // [rsp+30h] [rbp-1D8h] BYREF
  int v7; // [rsp+34h] [rbp-1D4h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-1D0h]
  const void *v9[7]; // [rsp+40h] [rbp-1C8h] BYREF
  __int64 v10; // [rsp+78h] [rbp-190h]
  _BYTE *v11; // [rsp+80h] [rbp-188h]
  _QWORD *v12; // [rsp+88h] [rbp-180h]
  _QWORD *v13; // [rsp+90h] [rbp-178h]
  _BYTE *v14; // [rsp+98h] [rbp-170h]
  _QWORD *v15; // [rsp+A0h] [rbp-168h]
  _QWORD *v16; // [rsp+A8h] [rbp-160h]
  _QWORD *v17; // [rsp+B0h] [rbp-158h]
  __int64 (*v18)(_QWORD, const char *, ...); // [rsp+B8h] [rbp-150h]
  _BYTE *v19; // [rsp+C0h] [rbp-148h]
  _QWORD *v20; // [rsp+C8h] [rbp-140h]
  __int64 (*v21)(_QWORD, const char *, ...); // [rsp+D0h] [rbp-138h]
  int v22; // [rsp+D8h] [rbp-130h]
  _BYTE v23[32]; // [rsp+E0h] [rbp-128h] BYREF
  _QWORD v24[4]; // [rsp+100h] [rbp-108h] BYREF
  _QWORD v25[4]; // [rsp+120h] [rbp-E8h] BYREF
  _BYTE v26[32]; // [rsp+140h] [rbp-C8h] BYREF
  _BYTE v27[32]; // [rsp+160h] [rbp-A8h] BYREF
  _BYTE v28[32]; // [rsp+180h] [rbp-88h] BYREF
  _BYTE v29[32]; // [rsp+1A0h] [rbp-68h] BYREF
  _BYTE v30[32]; // [rsp+1C0h] [rbp-48h] BYREF
  _BYTE v31[40]; // [rsp+1E0h] [rbp-28h] BYREF

  v22 = 0;
  sub_1E5DCC52D50(v9, a1, 1u);
  if ( asio::detail::timer_queue_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vfunc1((__int64)v9) )
  {
    v9[4] = qword_1E5DD3EA218;
    qword_1E5DD3EA218(a1, "config.load: invalid config name");
    std::string::_string(v9);
    return 0;
  }
  else if ( sub_1E5DCC934C0(v9) )
  {
    v9[5] = qword_1E5DD3EA218;
    qword_1E5DD3EA218(a1, "config.load: attempt to escape directory");
    std::string::_string(v9);
    return 0;
  }
  else
  {
    v9[6] = v28;
    v10 = sub_1E5DCC0F400((__int64)v28, (__int64)v9);
    sub_1E5DCC93520((__int64)v24, v10);
    v11 = v29;
    v12 = (_QWORD *)sub_1E5DCC0F400((__int64)v29, (__int64)v24);
    v13 = v12;
    v16 = v12;
    v14 = v30;
    v15 = (_QWORD *)sub_1E5DCC8E6F0((__int64)v30);
    v17 = v15;
    sub_1E5DCC7E8B0((__int64)v23, v15, v16);
    if ( NetMessageWriteable::vfunc10((__int64)v23) )
    {
      v19 = v31;
      v20 = (_QWORD *)sub_1E5DCC0F400((__int64)v31, (__int64)v23);
      if ( sub_1E5DCC81E10(v20) )
      {
        v2 = sub_1E5DCC0F3C0(v24);
        sub_1E5DCC90F90((__int64)v2);
        v6 = 999;
        v7 = 1;
        sub_1E5DCC0CA20((__int64)v26, (__int64)"exploits_script_dump_duplicates");
        v3 = (int *)sub_1E5DCC0F280((__int64)&unk_1E5DD76CA70, (__int64)v26);
        dword_1E5DD2FA180 = *sub_1E5DCC14FF0(v3, &v7, &v6);
        std::string::_string(v26);
        sub_1E5DCC0CA20((__int64)v27, (__int64)"exploits_script_dump_immediate");
        byte_1E5DD2F9E5C = *(_BYTE *)sub_1E5DCC0F340((__int64)&unk_1E5DD76E200, (__int64)v27);
        std::string::_string(v27);
        sub_1E5DCC5F910((char *)v25, "loaded config: ", v9);
        v4 = sub_1E5DCC0F3C0(v25);
        sub_1E5DCE826E0(v4, 0);
        v5 = sub_1E5DCC0F3C0(v25);
        sub_1E5DCE7CD20(v5, 0);
        v8 = 0;
        std::string::_string(v25);
        std::string::_string(v23);
        std::string::_string(v24);
        std::string::_string(v9);
        return v8;
      }
      else
      {
        v21 = qword_1E5DD3EA218;
        qword_1E5DD3EA218(a1, "config.load: config does not exist");
        std::string::_string(v23);
        std::string::_string(v24);
        std::string::_string(v9);
        return 0;
      }
    }
    else
    {
      v18 = qword_1E5DD3EA218;
      qword_1E5DD3EA218(a1, "config.load: attempt to escape directory");
      std::string::_string(v23);
      std::string::_string(v24);
      std::string::_string(v9);
      return 0;
    }
  }
}

