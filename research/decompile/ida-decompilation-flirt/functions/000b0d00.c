// RVA 0xB0D00  EA 0x1E5DCCB0D00  size 818
// name sub_1E5DCCB0D00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB0D00(__int64 a1)
{
  float v1; // xmm0_4
  float v2; // xmm0_4
  float v3; // xmm0_4
  _OWORD *v5; // rax
  int v6; // eax
  float *v7; // rax
  int v8; // r8d
  int v9; // [rsp+30h] [rbp-2E8h]
  int v10; // [rsp+34h] [rbp-2E4h]
  float v11; // [rsp+38h] [rbp-2E0h]
  float v12; // [rsp+3Ch] [rbp-2DCh]
  float v13; // [rsp+44h] [rbp-2D4h]
  int v14; // [rsp+4Ch] [rbp-2CCh]
  __int64 v15; // [rsp+90h] [rbp-288h]
  float v16; // [rsp+98h] [rbp-280h] BYREF
  float *v17; // [rsp+A0h] [rbp-278h]
  __int64 v18; // [rsp+A8h] [rbp-270h]
  __int128 v19; // [rsp+B0h] [rbp-268h] BYREF
  float v20; // [rsp+C0h] [rbp-258h] BYREF
  float v21; // [rsp+C8h] [rbp-250h] BYREF
  __int128 v22; // [rsp+D0h] [rbp-248h] BYREF
  _QWORD v23[8]; // [rsp+E0h] [rbp-238h] BYREF
  char v24; // [rsp+120h] [rbp-1F8h]
  float v25; // [rsp+184h] [rbp-194h]
  float v26; // [rsp+19Ch] [rbp-17Ch]
  float v27; // [rsp+1A0h] [rbp-178h]
  int v28; // [rsp+1A8h] [rbp-170h]
  _BYTE v29[16]; // [rsp+1ACh] [rbp-16Ch] BYREF
  char v30[296]; // [rsp+1F0h] [rbp-128h] BYREF

  sub_1E5DCCA54E0(a1);
  v1 = qword_1E5DD3EA108(a1, 1);
  v12 = v1;
  v2 = qword_1E5DD3EA108(a1, 2);
  v11 = v2;
  v3 = qword_1E5DD3EA108(a1, 3);
  v13 = v3;
  sub_1E5DCC19040((__int64)&v19, 1.0, 1.0, 1.0, 1065353216);
  if ( sub_1E5DCCA3B60(a1, 4u, (float *)&v19) )
  {
    if ( (unsigned int)qword_1E5DD3EA130(a1, 5) )
    {
      if ( (int)qword_1E5DD3EA128(a1, 5) >= 3 )
        v9 = (int)qword_1E5DD3EA128(a1, 5);
      else
        v9 = 3;
      v10 = v9;
    }
    else
    {
      v10 = 0;
    }
    if ( byte_1E5DD43C64D )
    {
      sub_1E5DCCA8280((__int64)v23);
      sub_1E5DCC2A060(v23, qword_1E5DD2FA650);
      v24 = 32;
      v26 = v12;
      v27 = v11;
      v25 = v13;
      v28 = v10;
      qmemcpy(v29, &v19, sizeof(v29));
      v15 = sub_1E5DCCA2320((__int64)v30, (__int64)v23);
      sub_1E5DCCA2260(v15);
      sub_1E5DCCA2070((__int64)v23);
    }
    else
    {
      v18 = sub_1E5DCDD3920();
      sub_1E5DCDD3590(&v16);
      v5 = sub_1E5DCC93480(&v22, &v19);
      sub_1E5DCC93490(v5);
      v14 = v6;
      v7 = sub_1E5DCC3E330(&v20, v12, v11);
      v17 = sub_1E5DCC93450(&v21, &v16, v7);
      sub_1E5DCDFBA30(v18, (_DWORD)v17, v8, v14, v10);
    }
    return 0;
  }
  else
  {
    qword_1E5DD3EA218(a1, "expected color table for draw_circle_filled");
    return 0;
  }
}

