// RVA 0xb7d90  size 755 B  kind function
// class -
// symbol sub_1E5DCCB7D90  category unclassified
// body is Hex-Rays output, unmodified: 000b7d90.c
// RVA 0xB7D90  EA 0x1E5DCCB7D90  size 755
// name sub_1E5DCCB7D90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB7D90(__int64 a1)
{
  const CHAR *v2; // rax
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  const void *v6[4]; // [rsp+30h] [rbp-178h] BYREF
  int v7; // [rsp+50h] [rbp-158h]
  __int64 (*v8)(_QWORD, const char *, ...); // [rsp+58h] [rbp-150h]
  __int64 (*v9)(_QWORD, const char *, ...); // [rsp+60h] [rbp-148h]
  _BYTE *v10; // [rsp+68h] [rbp-140h]
  __int64 v11; // [rsp+70h] [rbp-138h]
  _BYTE *v12; // [rsp+78h] [rbp-130h]
  _QWORD *v13; // [rsp+80h] [rbp-128h]
  _QWORD *v14; // [rsp+88h] [rbp-120h]
  _BYTE *v15; // [rsp+90h] [rbp-118h]
  _QWORD *v16; // [rsp+98h] [rbp-110h]
  _QWORD *v17; // [rsp+A0h] [rbp-108h]
  _QWORD *v18; // [rsp+A8h] [rbp-100h]
  __int64 (*v19)(_QWORD, const char *, ...); // [rsp+B0h] [rbp-F8h]
  _QWORD *v20; // [rsp+B8h] [rbp-F0h]
  _QWORD v21[4]; // [rsp+C0h] [rbp-E8h] BYREF
  _QWORD v22[4]; // [rsp+E0h] [rbp-C8h] BYREF
  _BYTE v23[32]; // [rsp+100h] [rbp-A8h] BYREF
  _BYTE v24[32]; // [rsp+120h] [rbp-88h] BYREF
  _BYTE v25[32]; // [rsp+140h] [rbp-68h] BYREF
  _BYTE v26[32]; // [rsp+160h] [rbp-48h] BYREF
  _BYTE v27[40]; // [rsp+180h] [rbp-28h] BYREF

  v7 = 0;
  sub_1E5DCC52D50(v6, a1, 1u);
  if ( asio::detail::timer_queue_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vfunc1((__int64)v6) )
  {
    v8 = qword_1E5DD3EA218;
    qword_1E5DD3EA218(a1, "config.save: invalid config name");
    std::string::_string(v6);
    return 0;
  }
  else if ( sub_1E5DCC934C0(v6) )
  {
    v9 = qword_1E5DD3EA218;
    qword_1E5DD3EA218(a1, "config.save: attempt to escape directory");
    std::string::_string(v6);
    return 0;
  }
  else
  {
    v10 = v25;
    v11 = sub_1E5DCC0F400((__int64)v25, (__int64)v6);
    sub_1E5DCC93520((__int64)v21, v11);
    v12 = v26;
    v13 = (_QWORD *)sub_1E5DCC0F400((__int64)v26, (__int64)v21);
    v14 = v13;
    v17 = v13;
    v15 = v27;
    v16 = (_QWORD *)sub_1E5DCC8E6F0((__int64)v27);
    v18 = v16;
    sub_1E5DCC7E8B0((__int64)v23, v16, v17);
    if ( NetMessageWriteable::vfunc10((__int64)v23) )
    {
      CreateDirectoryA("C:/secretservice", nullptr);
      v20 = (_QWORD *)sub_1E5DCC8E6F0((__int64)v24);
      v2 = (const CHAR *)sub_1E5DCC0F3C0(v20);
      CreateDirectoryA(v2, nullptr);
      std::string::_string(v24);
      v3 = sub_1E5DCC0F3C0(v21);
      sub_1E5DCC8FAF0((__int64)v3);
      sub_1E5DCC5F910((char *)v22, "saved config: ", v6);
      v4 = sub_1E5DCC0F3C0(v22);
      sub_1E5DCE826E0(v4, 0);
      v5 = sub_1E5DCC0F3C0(v22);
      sub_1E5DCE7CD20(v5, 0);
      std::string::_string(v22);
    }
    else
    {
      v19 = qword_1E5DD3EA218;
      qword_1E5DD3EA218(a1, "config.save: attempt to escape directory");
    }
    std::string::_string(v23);
    std::string::_string(v21);
    std::string::_string(v6);
    return 0;
  }
}

