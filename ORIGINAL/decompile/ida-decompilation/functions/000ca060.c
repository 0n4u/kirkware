// RVA 0xCA060  EA 0x1E5DCCCA060  size 625
// name sub_1E5DCCCA060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCCA060(__int64 a1)
{
  _QWORD *v1; // rax
  signed __int64 v2; // rcx
  unsigned __int8 v3; // dl
  int v4; // eax
  char v6; // [rsp+20h] [rbp-158h]
  _QWORD *v7; // [rsp+28h] [rbp-150h]
  __int64 *v8; // [rsp+50h] [rbp-128h]
  __int64 v9; // [rsp+58h] [rbp-120h]
  char *v10; // [rsp+60h] [rbp-118h]
  unsigned __int64 *v11; // [rsp+78h] [rbp-100h]
  unsigned __int64 *v12; // [rsp+88h] [rbp-F0h]
  __int64 v13; // [rsp+90h] [rbp-E8h]
  _BYTE v14[24]; // [rsp+98h] [rbp-E0h] BYREF
  _BYTE v15[32]; // [rsp+B0h] [rbp-C8h] BYREF
  __int64 v16[4]; // [rsp+D0h] [rbp-A8h] BYREF
  __int64 v17[4]; // [rsp+F0h] [rbp-88h] BYREF
  _BYTE v18[32]; // [rsp+110h] [rbp-68h] BYREF
  _BYTE v19[32]; // [rsp+130h] [rbp-48h] BYREF
  _BYTE v20[40]; // [rsp+150h] [rbp-28h] BYREF

  sub_1E5DCC52D50(v16, a1, 1u);
  sub_1E5DCC0F4C0((__int64)v15);
  if ( sub_1E5DCC55B50(a1, 2u, 4) )
  {
    v8 = sub_1E5DCC52D50(v17, a1, 2u);
    sub_1E5DCC1EB30((__int64)v15, (__int64)v8);
    sub_1E5DCC06530(v17);
  }
  v6 = 0;
  sub_1E5DCE81850(v14);
  v7 = (_QWORD *)sub_1E5DCC0EAB0((__int64)v14);
  v9 = sub_1E5DCC0EAA0((__int64)v14);
  while ( v7 != (_QWORD *)v9 )
  {
    v10 = (char *)sub_1E5DCC0F3C0(v7);
    v1 = sub_1E5DCC0F3C0(v16);
    v2 = v10 - (char *)v1;
    while ( 1 )
    {
      v3 = *(_BYTE *)v1;
      if ( *(_BYTE *)v1 != *((_BYTE *)v1 + v2) )
        break;
      v1 = (_QWORD *)((char *)v1 + 1);
      if ( !v3 )
      {
        v4 = 0;
        goto LABEL_10;
      }
    }
    v4 = v3 < *((_BYTE *)v1 + v2) ? -1 : 1;
LABEL_10:
    if ( !v4 )
    {
      sub_1E5DCCCEA60(v7 + 8, v15);
      v6 = 1;
      break;
    }
    v7 += 17;
  }
  sub_1E5DCCCEA50(v14);
  if ( !v6 )
  {
    v11 = (unsigned __int64 *)sub_1E5DCC0F400((__int64)v20, (__int64)v16);
    v12 = (unsigned __int64 *)sub_1E5DCC6ABC0((__int64)v19, (unsigned __int64)"command '", v11);
    v13 = sub_1E5DCC35A60((__int64)v18, v12, (__int64)"' not found.");
    sub_1E5DCE80D20(v13, 2);
    sub_1E5DCC06530(v18);
    sub_1E5DCC06530(v19);
    sub_1E5DCC06530(v20);
  }
  sub_1E5DCC06530(v15);
  sub_1E5DCC06530(v16);
  return 0;
}

