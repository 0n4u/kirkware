// RVA 0xB0930  EA 0x1E5DCCB0930  size 963
// name sub_1E5DCCB0930
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB0930(__int64 a1)
{
  float v1; // xmm0_4
  float v2; // xmm0_4
  float v3; // xmm0_4
  float v5; // xmm0_4
  _OWORD *v6; // rax
  int v7; // eax
  float *v8; // rax
  int v9; // r8d
  int v10; // [rsp+30h] [rbp-308h]
  int v11; // [rsp+34h] [rbp-304h]
  float v12; // [rsp+38h] [rbp-300h]
  float v13; // [rsp+3Ch] [rbp-2FCh]
  float v14; // [rsp+40h] [rbp-2F8h]
  __int64 v15; // [rsp+44h] [rbp-2F4h]
  float v16; // [rsp+4Ch] [rbp-2ECh]
  int v17; // [rsp+54h] [rbp-2E4h]
  __int64 v18; // [rsp+A8h] [rbp-290h]
  float v19; // [rsp+B0h] [rbp-288h] BYREF
  float *v20; // [rsp+B8h] [rbp-280h]
  __int64 v21; // [rsp+C0h] [rbp-278h]
  float v22[4]; // [rsp+C8h] [rbp-270h] BYREF
  float v23; // [rsp+D8h] [rbp-260h] BYREF
  float v24; // [rsp+E0h] [rbp-258h] BYREF
  __int128 v25; // [rsp+E8h] [rbp-250h] BYREF
  _QWORD v26[8]; // [rsp+100h] [rbp-238h] BYREF
  char v27; // [rsp+140h] [rbp-1F8h]
  float v28; // [rsp+1A4h] [rbp-194h]
  float v29; // [rsp+1BCh] [rbp-17Ch]
  float v30; // [rsp+1C0h] [rbp-178h]
  __int64 v31; // [rsp+1C4h] [rbp-174h]
  _BYTE v32[16]; // [rsp+1CCh] [rbp-16Ch] BYREF
  _BYTE v33[296]; // [rsp+210h] [rbp-128h] BYREF

  sub_1E5DCCA54E0(a1);
  v1 = qword_1E5DD3EA108(a1, 1);
  v14 = v1;
  v2 = qword_1E5DD3EA108(a1, 2);
  v13 = v2;
  v3 = qword_1E5DD3EA108(a1, 3);
  v16 = v3;
  sub_1E5DCC19040((__int64)v22, 1.0, 1.0, 1.0, 1065353216);
  if ( sub_1E5DCCA3B60(a1, 4u, v22) )
  {
    if ( (unsigned int)qword_1E5DD3EA130(a1, 5) )
    {
      if ( (int)qword_1E5DD3EA128(a1, 5) >= 3 )
        v10 = (int)qword_1E5DD3EA128(a1, 5);
      else
        v10 = 3;
      v11 = v10;
    }
    else
    {
      v11 = 0;
    }
    HIDWORD(v15) = v11;
    if ( (unsigned int)qword_1E5DD3EA130(a1, 6) )
    {
      v5 = qword_1E5DD3EA128(a1, 6);
      v12 = v5;
    }
    else
    {
      v12 = 1.0;
    }
    *(float *)&v15 = v12;
    if ( byte_1E5DD43C64D )
    {
      sub_1E5DCCA8280((__int64)v26);
      sub_1E5DCC2A060(v26, qword_1E5DD2FA650);
      v27 = 31;
      v29 = v14;
      v30 = v13;
      v28 = v16;
      v31 = v15;
      qmemcpy(v32, v22, sizeof(v32));
      v18 = sub_1E5DCCA2320((__int64)v33, (__int64)v26);
      sub_1E5DCCA2260(v18);
      sub_1E5DCCA2070((__int64)v26);
    }
    else
    {
      v21 = sub_1E5DCDD3920();
      sub_1E5DCDD3590(&v19);
      v6 = sub_1E5DCC93480(&v25, v22);
      sub_1E5DCC93490(v6);
      v17 = v7;
      v8 = sub_1E5DCC3E330(&v23, v14, v13);
      v20 = sub_1E5DCC93450(&v24, &v19, v8);
      sub_1E5DCDFB950(v21, (_DWORD)v20, v9, v17, v11, LODWORD(v12));
    }
    return 0;
  }
  else
  {
    qword_1E5DD3EA218(a1, "expected color table for draw_circle");
    return 0;
  }
}

