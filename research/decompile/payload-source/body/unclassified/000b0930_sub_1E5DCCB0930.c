// RVA 0xb0930  size 963 B  kind function
// class -
// symbol sub_1E5DCCB0930  category unclassified
// body is Hex-Rays output, unmodified: 000b0930.c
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
  __int64 v6; // r8
  __int64 v7; // r9
  _OWORD *v8; // rax
  int v9; // eax
  float *v10; // rax
  int v11; // r8d
  int v12; // [rsp+30h] [rbp-308h]
  int v13; // [rsp+34h] [rbp-304h]
  float v14; // [rsp+38h] [rbp-300h]
  float v15; // [rsp+3Ch] [rbp-2FCh]
  float v16; // [rsp+40h] [rbp-2F8h]
  __int64 v17; // [rsp+44h] [rbp-2F4h]
  float v18; // [rsp+4Ch] [rbp-2ECh]
  int v19; // [rsp+54h] [rbp-2E4h]
  __int64 v20; // [rsp+A8h] [rbp-290h]
  float v21; // [rsp+B0h] [rbp-288h] BYREF
  float *v22; // [rsp+B8h] [rbp-280h]
  __int64 v23; // [rsp+C0h] [rbp-278h]
  float v24[4]; // [rsp+C8h] [rbp-270h] BYREF
  float v25; // [rsp+D8h] [rbp-260h] BYREF
  float v26; // [rsp+E0h] [rbp-258h] BYREF
  __int128 v27; // [rsp+E8h] [rbp-250h] BYREF
  _QWORD v28[8]; // [rsp+100h] [rbp-238h] BYREF
  char v29; // [rsp+140h] [rbp-1F8h]
  float v30; // [rsp+1A4h] [rbp-194h]
  float v31; // [rsp+1BCh] [rbp-17Ch]
  float v32; // [rsp+1C0h] [rbp-178h]
  __int64 v33; // [rsp+1C4h] [rbp-174h]
  _BYTE v34[16]; // [rsp+1CCh] [rbp-16Ch] BYREF
  _BYTE v35[296]; // [rsp+210h] [rbp-128h] BYREF

  sub_1E5DCCA54E0(a1);
  v1 = qword_1E5DD3EA108(a1, 1);
  v16 = v1;
  v2 = qword_1E5DD3EA108(a1, 2);
  v15 = v2;
  v3 = qword_1E5DD3EA108(a1, 3);
  v18 = v3;
  sub_1E5DCC19040((__int64)v24, 1.0, 1.0, 1.0, 1065353216);
  if ( sub_1E5DCCA3B60(a1, 4u, v24) )
  {
    if ( (unsigned int)qword_1E5DD3EA130(a1, 5) )
    {
      if ( (int)qword_1E5DD3EA128(a1, 5) >= 3 )
        v12 = (int)qword_1E5DD3EA128(a1, 5);
      else
        v12 = 3;
      v13 = v12;
    }
    else
    {
      v13 = 0;
    }
    HIDWORD(v17) = v13;
    if ( (unsigned int)qword_1E5DD3EA130(a1, 6) )
    {
      v5 = qword_1E5DD3EA128(a1, 6);
      v14 = v5;
    }
    else
    {
      v14 = 1.0;
    }
    *(float *)&v17 = v14;
    if ( byte_1E5DD43C64D )
    {
      sub_1E5DCCA8280((__int64)v28);
      sub_1E5DCC2A060(v28, qword_1E5DD2FA650, v6, v7);
      v29 = 31;
      v31 = v16;
      v32 = v15;
      v30 = v18;
      v33 = v17;
      qmemcpy(v34, v24, sizeof(v34));
      v20 = sub_1E5DCCA2320((__int64)v35, (__int64)v28);
      sub_1E5DCCA2260(v20);
      sub_1E5DCCA2070((__int64)v28);
    }
    else
    {
      v23 = sub_1E5DCDD3920();
      sub_1E5DCDD3590(&v21);
      v8 = sub_1E5DCC93480(&v27, v24);
      sub_1E5DCC93490(v8);
      v19 = v9;
      v10 = sub_1E5DCC3E330(&v25, v16, v15);
      v22 = sub_1E5DCC93450(&v26, &v21, v10);
      sub_1E5DCDFB950(v23, (_DWORD)v22, v11, v19, v13, LODWORD(v14));
    }
    return 0;
  }
  else
  {
    qword_1E5DD3EA218(a1, "expected color table for draw_circle");
    return 0;
  }
}

