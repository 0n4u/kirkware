// RVA 0x988C0  EA 0x1E5DCC988C0  size 1108
// name sub_1E5DCC988C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC988C0(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // r9
  bool v6; // [rsp+20h] [rbp-228h]
  bool v7; // [rsp+21h] [rbp-227h]
  __int64 v8; // [rsp+28h] [rbp-220h]
  __int64 v9; // [rsp+40h] [rbp-208h]
  __int64 v10; // [rsp+50h] [rbp-1F8h]
  __int64 *v11; // [rsp+90h] [rbp-1B8h]
  _QWORD *v12; // [rsp+98h] [rbp-1B0h]
  _QWORD *v13; // [rsp+A0h] [rbp-1A8h]
  _QWORD *v14; // [rsp+C0h] [rbp-188h]
  _QWORD *v15; // [rsp+D0h] [rbp-178h]
  __int64 v16; // [rsp+D8h] [rbp-170h]
  _QWORD *v17; // [rsp+E0h] [rbp-168h]
  _QWORD *v18; // [rsp+100h] [rbp-148h]
  __int64 v19[4]; // [rsp+108h] [rbp-140h] BYREF
  __int64 v20[3]; // [rsp+128h] [rbp-120h] BYREF
  __int64 v21[4]; // [rsp+140h] [rbp-108h] BYREF
  _BYTE v22[32]; // [rsp+160h] [rbp-E8h] BYREF
  _BYTE v23[32]; // [rsp+180h] [rbp-C8h] BYREF
  _BYTE v24[32]; // [rsp+1A0h] [rbp-A8h] BYREF
  _BYTE v25[32]; // [rsp+1C0h] [rbp-88h] BYREF
  _BYTE v26[32]; // [rsp+1E0h] [rbp-68h] BYREF
  _BYTE v27[32]; // [rsp+200h] [rbp-48h] BYREF
  _BYTE v28[40]; // [rsp+220h] [rbp-28h] BYREF

  sub_1E5DCC52D50(v19, a1, 1u);
  if ( (unsigned int)qword_1E5DD3EA118(a1, 2) )
  {
    sub_1E5DCC52D50(v21, a1, 2u);
    v11 = (__int64 *)sub_1E5DCC0F400((__int64)v24, (__int64)v21);
    v12 = (_QWORD *)sub_1E5DCC0F400((__int64)v25, (__int64)v19);
    v9 = sub_1E5DCC93C00(v12, v11);
    if ( v9 )
    {
      v13 = (_QWORD *)sub_1E5DCC572C0((__int64)v22, a1);
      v6 = sub_1E5DCC29960(v13, (__int64)"client", v2, v3);
      sub_1E5DCC06530(v22);
      if ( v6 )
      {
        sub_1E5DCC55ED0(a1, v9);
      }
      else
      {
        qword_1E5DD3EA470(a1, v9);
        qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
      }
      sub_1E5DCC06530(v21);
      sub_1E5DCC06530(v19);
      return 1;
    }
    else
    {
      sub_1E5DCC06530(v21);
      sub_1E5DCC06530(v19);
      return 0;
    }
  }
  else
  {
    v14 = (_QWORD *)sub_1E5DCC0F400((__int64)v26, (__int64)v19);
    if ( (unsigned __int8)sub_1E5DCC941C0(v14) )
    {
      sub_1E5DCC55E50(a1);
      v15 = (_QWORD *)sub_1E5DCC0F400((__int64)v27, (__int64)v19);
      sub_1E5DCC93E60(v20, v15);
      v8 = sub_1E5DCC0EAB0((__int64)v20);
      v16 = sub_1E5DCC0EAA0((__int64)v20);
      while ( v8 != v16 )
      {
        v10 = *(_QWORD *)(v8 + 32);
        v17 = (_QWORD *)sub_1E5DCC572C0((__int64)v23, a1);
        v7 = sub_1E5DCC29960(v17, (__int64)"client", v4, v5);
        sub_1E5DCC06530(v23);
        if ( v7 )
        {
          sub_1E5DCC55ED0(a1, v10);
        }
        else
        {
          qword_1E5DD3EA470(a1, v10);
          qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
        }
        v18 = (_QWORD *)sub_1E5DCC0F400((__int64)v28, v8);
        sub_1E5DCC55A20(a1, -2, v18);
        v8 += 40;
      }
      sub_1E5DCC60050(v20);
      sub_1E5DCC06530(v19);
      return 1;
    }
    else
    {
      sub_1E5DCC06530(v19);
      return 0;
    }
  }
}

