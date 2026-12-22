// RVA 0xb1040  size 689 B  kind function
// class -
// symbol sub_1E5DCCB1040  category unclassified
// body is Hex-Rays output, unmodified: 000b1040.c
// RVA 0xB1040  EA 0x1E5DCCB1040  size 689
// name sub_1E5DCCB1040
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB1040(__int64 a1)
{
  float v1; // xmm0_4
  float v2; // xmm0_4
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // r9
  _OWORD *v8; // rax
  int v9; // eax
  float *v10; // rax
  float v11; // [rsp+30h] [rbp-2E8h]
  float v12; // [rsp+34h] [rbp-2E4h]
  int v13; // [rsp+3Ch] [rbp-2DCh]
  __int64 v14; // [rsp+68h] [rbp-2B0h]
  float v15; // [rsp+70h] [rbp-2A8h] BYREF
  _QWORD *v16; // [rsp+78h] [rbp-2A0h]
  float *v17; // [rsp+80h] [rbp-298h]
  __int64 v18; // [rsp+88h] [rbp-290h]
  float v19[4]; // [rsp+90h] [rbp-288h] BYREF
  _QWORD v20[4]; // [rsp+A0h] [rbp-278h] BYREF
  float v21; // [rsp+C0h] [rbp-258h] BYREF
  float v22; // [rsp+C8h] [rbp-250h] BYREF
  __int128 v23; // [rsp+D0h] [rbp-248h] BYREF
  _QWORD v24[8]; // [rsp+E0h] [rbp-238h] BYREF
  char v25; // [rsp+120h] [rbp-1F8h]
  _QWORD v26[14]; // [rsp+128h] [rbp-1F0h] BYREF
  float v27; // [rsp+19Ch] [rbp-17Ch]
  float v28; // [rsp+1A0h] [rbp-178h]
  _BYTE v29[16]; // [rsp+1ACh] [rbp-16Ch] BYREF
  _BYTE v30[296]; // [rsp+1F0h] [rbp-128h] BYREF

  sub_1E5DCCA54E0(a1);
  v1 = qword_1E5DD3EA108(a1, 1);
  v12 = v1;
  v2 = qword_1E5DD3EA108(a1, 2);
  v11 = v2;
  sub_1E5DCC19040((__int64)v19, 1.0, 1.0, 1.0, 1065353216);
  if ( sub_1E5DCCA3B60(a1, 3u, v19) )
  {
    sub_1E5DCC52D50(v20, a1, 4u);
    if ( byte_1E5DD43C64D )
    {
      sub_1E5DCCA8280((__int64)v24);
      sub_1E5DCC2A060(v24, qword_1E5DD2FA650, v4, v5);
      v25 = 14;
      sub_1E5DCC2A060(v26, v20, v6, v7);
      v27 = v12;
      v28 = v2;
      qmemcpy(v29, v19, sizeof(v29));
      v14 = sub_1E5DCCA2320((__int64)v30, (__int64)v24);
      sub_1E5DCCA2260(v14);
      sub_1E5DCCA2070((__int64)v24);
      std::string::_string(v20);
    }
    else
    {
      v18 = sub_1E5DCDD3920();
      sub_1E5DCDD3590(&v15);
      v16 = sub_1E5DCC0F3C0(v20);
      v8 = sub_1E5DCC93480(&v23, v19);
      sub_1E5DCC93490(v8);
      v13 = v9;
      v10 = sub_1E5DCC3E330(&v21, v12, v11);
      v17 = sub_1E5DCC93450(&v22, &v15, v10);
      sub_1E5DCDFBD20(v18, (_DWORD)v17, v13, (_DWORD)v16, 0);
      std::string::_string(v20);
    }
    return 0;
  }
  else
  {
    qword_1E5DD3EA218(a1, "expected color table for draw_text");
    return 0;
  }
}

