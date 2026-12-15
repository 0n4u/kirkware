// RVA 0x98450  EA 0x1E5DCC98450  size 1124
// name sub_1E5DCC98450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC98450(__int64 a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // r9
  bool v8; // [rsp+20h] [rbp-228h]
  bool v9; // [rsp+21h] [rbp-227h]
  __int64 v10; // [rsp+28h] [rbp-220h]
  __int64 v11; // [rsp+40h] [rbp-208h]
  __int64 v12; // [rsp+50h] [rbp-1F8h]
  __int64 *v13; // [rsp+90h] [rbp-1B8h]
  _QWORD *v14; // [rsp+98h] [rbp-1B0h]
  _QWORD *v15; // [rsp+A0h] [rbp-1A8h]
  _QWORD *v16; // [rsp+C0h] [rbp-188h]
  _QWORD *v17; // [rsp+D0h] [rbp-178h]
  __int64 v18; // [rsp+D8h] [rbp-170h]
  _QWORD *v19; // [rsp+E0h] [rbp-168h]
  _QWORD *v20; // [rsp+100h] [rbp-148h]
  __int64 v21[4]; // [rsp+108h] [rbp-140h] BYREF
  __int64 v22[3]; // [rsp+128h] [rbp-120h] BYREF
  __int64 v23[4]; // [rsp+140h] [rbp-108h] BYREF
  _BYTE v24[32]; // [rsp+160h] [rbp-E8h] BYREF
  _BYTE v25[32]; // [rsp+180h] [rbp-C8h] BYREF
  _BYTE v26[32]; // [rsp+1A0h] [rbp-A8h] BYREF
  _BYTE v27[32]; // [rsp+1C0h] [rbp-88h] BYREF
  _BYTE v28[32]; // [rsp+1E0h] [rbp-68h] BYREF
  _BYTE v29[32]; // [rsp+200h] [rbp-48h] BYREF
  _BYTE v30[40]; // [rsp+220h] [rbp-28h] BYREF

  sub_1E5DCC52D50(v21, a1, 1u);
  if ( (unsigned int)qword_1E5DD3EA118(a1, 2) )
  {
    sub_1E5DCC52D50(v23, a1, 2u);
    v1 = sub_1E5DCC0F3C0(v23);
    v13 = (__int64 *)sub_1E5DCC0CA20((__int64)v26, (__int64)v1);
    v2 = sub_1E5DCC0F3C0(v21);
    v14 = (_QWORD *)sub_1E5DCC0CA20((__int64)v27, (__int64)v2);
    v11 = sub_1E5DCC93D30(v14, v13);
    if ( v11 )
    {
      v15 = (_QWORD *)sub_1E5DCC572C0((__int64)v24, a1);
      v8 = sub_1E5DCC29960(v15, (__int64)"client", v4, v5);
      sub_1E5DCC06530(v24);
      if ( v8 )
      {
        sub_1E5DCC55ED0(a1, v11);
      }
      else
      {
        qword_1E5DD3EA470(a1, v11);
        qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
      }
      sub_1E5DCC06530(v23);
      sub_1E5DCC06530(v21);
      return 1;
    }
    else
    {
      sub_1E5DCC06530(v23);
      sub_1E5DCC06530(v21);
      return 0;
    }
  }
  else
  {
    v16 = (_QWORD *)sub_1E5DCC0F400((__int64)v28, (__int64)v21);
    if ( (unsigned __int8)sub_1E5DCC94240(v16) )
    {
      sub_1E5DCC55E50(a1);
      v17 = (_QWORD *)sub_1E5DCC0F400((__int64)v29, (__int64)v21);
      sub_1E5DCC94010(v22, v17);
      v10 = sub_1E5DCC0EAB0((__int64)v22);
      v18 = sub_1E5DCC0EAA0((__int64)v22);
      while ( v10 != v18 )
      {
        v12 = *(_QWORD *)(v10 + 32);
        v19 = (_QWORD *)sub_1E5DCC572C0((__int64)v25, a1);
        v9 = sub_1E5DCC29960(v19, (__int64)"client", v6, v7);
        sub_1E5DCC06530(v25);
        if ( v9 )
        {
          sub_1E5DCC55ED0(a1, v12);
        }
        else
        {
          qword_1E5DD3EA470(a1, v12);
          qword_1E5DD3EA388(a1, sub_1E5DCC948D0, 1);
        }
        v20 = (_QWORD *)sub_1E5DCC0F400((__int64)v30, v10);
        sub_1E5DCC55A20(a1, -2, v20);
        v10 += 40;
      }
      sub_1E5DCC60050(v22);
      sub_1E5DCC06530(v21);
      return 1;
    }
    else
    {
      sub_1E5DCC06530(v21);
      return 0;
    }
  }
}

