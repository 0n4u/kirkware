// RVA 0x988c0  size 1108 B  kind function
// class -
// symbol sub_1E5DCC988C0  category unclassified
// body is Hex-Rays output, unmodified: 000988c0.c
// RVA 0x988C0  EA 0x1E5DCC988C0  size 1108
// name sub_1E5DCC988C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC988C0(__int64 a1)
{
  bool v2; // [rsp+20h] [rbp-228h]
  bool v3; // [rsp+21h] [rbp-227h]
  __int64 v4; // [rsp+28h] [rbp-220h]
  __int64 v5; // [rsp+40h] [rbp-208h]
  __int64 v6; // [rsp+50h] [rbp-1F8h]
  __int64 *v7; // [rsp+90h] [rbp-1B8h]
  _QWORD *v8; // [rsp+98h] [rbp-1B0h]
  _QWORD *v9; // [rsp+A0h] [rbp-1A8h]
  _QWORD *v10; // [rsp+C0h] [rbp-188h]
  _QWORD *v11; // [rsp+D0h] [rbp-178h]
  __int64 v12; // [rsp+D8h] [rbp-170h]
  _QWORD *v13; // [rsp+E0h] [rbp-168h]
  _QWORD *v14; // [rsp+100h] [rbp-148h]
  _QWORD v15[4]; // [rsp+108h] [rbp-140h] BYREF
  __int64 v16[3]; // [rsp+128h] [rbp-120h] BYREF
  _QWORD v17[4]; // [rsp+140h] [rbp-108h] BYREF
  _BYTE v18[32]; // [rsp+160h] [rbp-E8h] BYREF
  _BYTE v19[32]; // [rsp+180h] [rbp-C8h] BYREF
  _BYTE v20[32]; // [rsp+1A0h] [rbp-A8h] BYREF
  _BYTE v21[32]; // [rsp+1C0h] [rbp-88h] BYREF
  _BYTE v22[32]; // [rsp+1E0h] [rbp-68h] BYREF
  _BYTE v23[32]; // [rsp+200h] [rbp-48h] BYREF
  _BYTE v24[40]; // [rsp+220h] [rbp-28h] BYREF

  sub_1E5DCC52D50(v15, a1, 1u);
  if ( (unsigned int)qword_1E5DD3EA118(a1, 2) )
  {
    sub_1E5DCC52D50(v17, a1, 2u);
    v7 = (__int64 *)sub_1E5DCC0F400((__int64)v20, (__int64)v17);
    v8 = (_QWORD *)sub_1E5DCC0F400((__int64)v21, (__int64)v15);
    v5 = sub_1E5DCC93C00(v8, v7);
    if ( v5 )
    {
      v9 = (_QWORD *)sub_1E5DCC572C0((__int64)v18, a1);
      v2 = sub_1E5DCC29960(v9, "client");
      std::string::_string(v18);
      if ( v2 )
      {
        sub_1E5DCC55ED0(a1, v5);
      }
      else
      {
        qword_1E5DD3EA470(a1, v5);
        qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
      }
      std::string::_string(v17);
      std::string::_string(v15);
      return 1;
    }
    else
    {
      std::string::_string(v17);
      std::string::_string(v15);
      return 0;
    }
  }
  else
  {
    v10 = (_QWORD *)sub_1E5DCC0F400((__int64)v22, (__int64)v15);
    if ( (unsigned __int8)sub_1E5DCC941C0(v10) )
    {
      sub_1E5DCC55E50(a1);
      v11 = (_QWORD *)sub_1E5DCC0F400((__int64)v23, (__int64)v15);
      sub_1E5DCC93E60(v16, v11);
      v4 = sub_1E5DCC0EAB0((__int64)v16);
      v12 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)v16);
      while ( v4 != v12 )
      {
        v6 = *(_QWORD *)(v4 + 32);
        v13 = (_QWORD *)sub_1E5DCC572C0((__int64)v19, a1);
        v3 = sub_1E5DCC29960(v13, "client");
        std::string::_string(v19);
        if ( v3 )
        {
          sub_1E5DCC55ED0(a1, v6);
        }
        else
        {
          qword_1E5DD3EA470(a1, v6);
          qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
        }
        v14 = (_QWORD *)sub_1E5DCC0F400((__int64)v24, v4);
        sub_1E5DCC55A20(a1, -2, v14);
        v4 += 40;
      }
      sub_1E5DCC60050(v16);
      std::string::_string(v15);
      return 1;
    }
    else
    {
      std::string::_string(v15);
      return 0;
    }
  }
}

