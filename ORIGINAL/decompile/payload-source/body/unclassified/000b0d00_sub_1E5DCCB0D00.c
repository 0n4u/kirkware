// RVA 0xb0d00  size 818 B  kind function
// class -
// symbol sub_1E5DCCB0D00  category unclassified
// body is Hex-Rays output, unmodified: 000b0d00.c
// RVA 0xB0D00  EA 0x1E5DCCB0D00  size 818
// name sub_1E5DCCB0D00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB0D00(__int64 a1)
{
  float v1; // xmm0_4
  float v2; // xmm0_4
  float v3; // xmm0_4
  __int64 v5; // r8
  __int64 v6; // r9
  _OWORD *v7; // rax
  int v8; // eax
  float *v9; // rax
  int v10; // r8d
  int v11; // [rsp+30h] [rbp-2E8h]
  int v12; // [rsp+34h] [rbp-2E4h]
  float v13; // [rsp+38h] [rbp-2E0h]
  float v14; // [rsp+3Ch] [rbp-2DCh]
  float v15; // [rsp+44h] [rbp-2D4h]
  int v16; // [rsp+4Ch] [rbp-2CCh]
  __int64 v17; // [rsp+90h] [rbp-288h]
  float v18; // [rsp+98h] [rbp-280h] BYREF
  float *v19; // [rsp+A0h] [rbp-278h]
  __int64 v20; // [rsp+A8h] [rbp-270h]
  __int128 v21; // [rsp+B0h] [rbp-268h] BYREF
  float v22; // [rsp+C0h] [rbp-258h] BYREF
  float v23; // [rsp+C8h] [rbp-250h] BYREF
  __int128 v24; // [rsp+D0h] [rbp-248h] BYREF
  _QWORD v25[8]; // [rsp+E0h] [rbp-238h] BYREF
  char v26; // [rsp+120h] [rbp-1F8h]
  float v27; // [rsp+184h] [rbp-194h]
  float v28; // [rsp+19Ch] [rbp-17Ch]
  float v29; // [rsp+1A0h] [rbp-178h]
  int v30; // [rsp+1A8h] [rbp-170h]
  _BYTE v31[16]; // [rsp+1ACh] [rbp-16Ch] BYREF
  char v32[296]; // [rsp+1F0h] [rbp-128h] BYREF

  sub_1E5DCCA54E0(a1);
  v1 = qword_1E5DD3EA108(a1, 1);
  v14 = v1;
  v2 = qword_1E5DD3EA108(a1, 2);
  v13 = v2;
  v3 = qword_1E5DD3EA108(a1, 3);
  v15 = v3;
  sub_1E5DCC19040((__int64)&v21, 1.0, 1.0, 1.0, 1065353216);
  if ( sub_1E5DCCA3B60(a1, 4u, (float *)&v21) )
  {
    if ( (unsigned int)qword_1E5DD3EA130(a1, 5) )
    {
      if ( (int)qword_1E5DD3EA128(a1, 5) >= 3 )
        v11 = (int)qword_1E5DD3EA128(a1, 5);
      else
        v11 = 3;
      v12 = v11;
    }
    else
    {
      v12 = 0;
    }
    if ( byte_1E5DD43C64D )
    {
      sub_1E5DCCA8280((__int64)v25);
      sub_1E5DCC2A060(v25, qword_1E5DD2FA650, v5, v6);
      v26 = 32;
      v28 = v14;
      v29 = v13;
      v27 = v15;
      v30 = v12;
      qmemcpy(v31, &v21, sizeof(v31));
      v17 = sub_1E5DCCA2320((__int64)v32, (__int64)v25);
      sub_1E5DCCA2260(v17);
      sub_1E5DCCA2070((__int64)v25);
    }
    else
    {
      v20 = sub_1E5DCDD3920();
      sub_1E5DCDD3590(&v18);
      v7 = sub_1E5DCC93480(&v24, &v21);
      sub_1E5DCC93490(v7);
      v16 = v8;
      v9 = sub_1E5DCC3E330(&v22, v14, v13);
      v19 = sub_1E5DCC93450(&v23, &v18, v9);
      sub_1E5DCDFBA30(v20, (_DWORD)v19, v10, v16, v12);
    }
    return 0;
  }
  else
  {
    qword_1E5DD3EA218(a1, "expected color table for draw_circle_filled");
    return 0;
  }
}

