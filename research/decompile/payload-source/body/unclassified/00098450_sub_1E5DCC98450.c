// RVA 0x98450  size 1124 B  kind function
// class -
// symbol sub_1E5DCC98450  category unclassified
// body is Hex-Rays output, unmodified: 00098450.c
// RVA 0x98450  EA 0x1E5DCC98450  size 1124
// name sub_1E5DCC98450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC98450(__int64 a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rax
  bool v4; // [rsp+20h] [rbp-228h]
  bool v5; // [rsp+21h] [rbp-227h]
  __int64 v6; // [rsp+28h] [rbp-220h]
  __int64 v7; // [rsp+40h] [rbp-208h]
  __int64 v8; // [rsp+50h] [rbp-1F8h]
  __int64 *v9; // [rsp+90h] [rbp-1B8h]
  _QWORD *v10; // [rsp+98h] [rbp-1B0h]
  _QWORD *v11; // [rsp+A0h] [rbp-1A8h]
  _QWORD *v12; // [rsp+C0h] [rbp-188h]
  _QWORD *v13; // [rsp+D0h] [rbp-178h]
  __int64 v14; // [rsp+D8h] [rbp-170h]
  _QWORD *v15; // [rsp+E0h] [rbp-168h]
  _QWORD *v16; // [rsp+100h] [rbp-148h]
  _QWORD v17[4]; // [rsp+108h] [rbp-140h] BYREF
  __int64 v18[3]; // [rsp+128h] [rbp-120h] BYREF
  _QWORD v19[4]; // [rsp+140h] [rbp-108h] BYREF
  _BYTE v20[32]; // [rsp+160h] [rbp-E8h] BYREF
  _BYTE v21[32]; // [rsp+180h] [rbp-C8h] BYREF
  _BYTE v22[32]; // [rsp+1A0h] [rbp-A8h] BYREF
  _BYTE v23[32]; // [rsp+1C0h] [rbp-88h] BYREF
  _BYTE v24[32]; // [rsp+1E0h] [rbp-68h] BYREF
  _BYTE v25[32]; // [rsp+200h] [rbp-48h] BYREF
  _BYTE v26[40]; // [rsp+220h] [rbp-28h] BYREF

  sub_1E5DCC52D50(v17, a1, 1u);
  if ( (unsigned int)qword_1E5DD3EA118(a1, 2) )
  {
    sub_1E5DCC52D50(v19, a1, 2u);
    v1 = sub_1E5DCC0F3C0(v19);
    v9 = (__int64 *)sub_1E5DCC0CA20((__int64)v22, (__int64)v1);
    v2 = sub_1E5DCC0F3C0(v17);
    v10 = (_QWORD *)sub_1E5DCC0CA20((__int64)v23, (__int64)v2);
    v7 = sub_1E5DCC93D30(v10, v9);
    if ( v7 )
    {
      v11 = (_QWORD *)sub_1E5DCC572C0((__int64)v20, a1);
      v4 = sub_1E5DCC29960(v11, "client");
      std::string::_string(v20);
      if ( v4 )
      {
        sub_1E5DCC55ED0(a1, v7);
      }
      else
      {
        qword_1E5DD3EA470(a1, v7);
        qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
      }
      std::string::_string(v19);
      std::string::_string(v17);
      return 1;
    }
    else
    {
      std::string::_string(v19);
      std::string::_string(v17);
      return 0;
    }
  }
  else
  {
    v12 = (_QWORD *)sub_1E5DCC0F400((__int64)v24, (__int64)v17);
    if ( (unsigned __int8)sub_1E5DCC94240(v12) )
    {
      sub_1E5DCC55E50(a1);
      v13 = (_QWORD *)sub_1E5DCC0F400((__int64)v25, (__int64)v17);
      sub_1E5DCC94010(v18, v13);
      v6 = sub_1E5DCC0EAB0((__int64)v18);
      v14 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v18);
      while ( v6 != v14 )
      {
        v8 = *(_QWORD *)(v6 + 32);
        v15 = (_QWORD *)sub_1E5DCC572C0((__int64)v21, a1);
        v5 = sub_1E5DCC29960(v15, "client");
        std::string::_string(v21);
        if ( v5 )
        {
          sub_1E5DCC55ED0(a1, v8);
        }
        else
        {
          qword_1E5DD3EA470(a1, v8);
          qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
        }
        v16 = (_QWORD *)sub_1E5DCC0F400((__int64)v26, v6);
        sub_1E5DCC55A20(a1, -2, v16);
        v6 += 40;
      }
      sub_1E5DCC60050(v18);
      std::string::_string(v17);
      return 1;
    }
    else
    {
      std::string::_string(v17);
      return 0;
    }
  }
}

