// RVA 0xB1040  EA 0x1E5DCCB1040  size 689
// name sub_1E5DCCB1040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB1040(__int64 a1)
{
  float v1; // xmm0_4
  float v2; // xmm0_4
  _OWORD *v4; // rax
  int v5; // eax
  float *v6; // rax
  float v7; // [rsp+30h] [rbp-2E8h]
  float v8; // [rsp+34h] [rbp-2E4h]
  int v9; // [rsp+3Ch] [rbp-2DCh]
  __int64 v10; // [rsp+68h] [rbp-2B0h]
  float v11; // [rsp+70h] [rbp-2A8h] BYREF
  _QWORD *v12; // [rsp+78h] [rbp-2A0h]
  float *v13; // [rsp+80h] [rbp-298h]
  __int64 v14; // [rsp+88h] [rbp-290h]
  float v15[4]; // [rsp+90h] [rbp-288h] BYREF
  _QWORD v16[4]; // [rsp+A0h] [rbp-278h] BYREF
  float v17; // [rsp+C0h] [rbp-258h] BYREF
  float v18; // [rsp+C8h] [rbp-250h] BYREF
  __int128 v19; // [rsp+D0h] [rbp-248h] BYREF
  _QWORD v20[8]; // [rsp+E0h] [rbp-238h] BYREF
  char v21; // [rsp+120h] [rbp-1F8h]
  _QWORD v22[14]; // [rsp+128h] [rbp-1F0h] BYREF
  float v23; // [rsp+19Ch] [rbp-17Ch]
  float v24; // [rsp+1A0h] [rbp-178h]
  _BYTE v25[16]; // [rsp+1ACh] [rbp-16Ch] BYREF
  _BYTE v26[296]; // [rsp+1F0h] [rbp-128h] BYREF

  sub_1E5DCCA54E0(a1);
  v1 = qword_1E5DD3EA108(a1, 1);
  v8 = v1;
  v2 = qword_1E5DD3EA108(a1, 2);
  v7 = v2;
  sub_1E5DCC19040((__int64)v15, 1.0, 1.0, 1.0, 1065353216);
  if ( sub_1E5DCCA3B60(a1, 3u, v15) )
  {
    sub_1E5DCC52D50(v16, a1, 4u);
    if ( byte_1E5DD43C64D )
    {
      sub_1E5DCCA8280((__int64)v20);
      sub_1E5DCC2A060(v20, qword_1E5DD2FA650);
      v21 = 14;
      sub_1E5DCC2A060(v22, v16);
      v23 = v8;
      v24 = v2;
      qmemcpy(v25, v15, sizeof(v25));
      v10 = sub_1E5DCCA2320((__int64)v26, (__int64)v20);
      sub_1E5DCCA2260(v10);
      sub_1E5DCCA2070((__int64)v20);
      sub_1E5DCC06530(v16);
    }
    else
    {
      v14 = sub_1E5DCDD3920();
      sub_1E5DCDD3590(&v11);
      v12 = sub_1E5DCC0F3C0(v16);
      v4 = sub_1E5DCC93480(&v19, v15);
      sub_1E5DCC93490(v4);
      v9 = v5;
      v6 = sub_1E5DCC3E330(&v17, v8, v7);
      v13 = sub_1E5DCC93450(&v18, &v11, v6);
      sub_1E5DCDFBD20(v14, (_DWORD)v13, v9, (_DWORD)v12, 0);
      sub_1E5DCC06530(v16);
    }
    return 0;
  }
  else
  {
    qword_1E5DD3EA218(a1, "expected color table for draw_text");
    return 0;
  }
}

