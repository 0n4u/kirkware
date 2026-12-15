// RVA 0xf47d0  size 704 B  kind function
// class -
// symbol sub_1E5DCCF47D0  category unclassified
// body is Hex-Rays output, unmodified: 000f47d0.c
// RVA 0xF47D0  EA 0x1E5DCCF47D0  size 704
// name sub_1E5DCCF47D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCF47D0(__int64 a1)
{
  __int64 v2; // rax
  _QWORD *v3; // [rsp+20h] [rbp-1D8h]
  _QWORD *v4; // [rsp+30h] [rbp-1C8h]
  __int64 v5; // [rsp+40h] [rbp-1B8h]
  _QWORD *v6; // [rsp+58h] [rbp-1A0h]
  _QWORD *v7; // [rsp+60h] [rbp-198h]
  __int64 v8; // [rsp+70h] [rbp-188h] BYREF
  _QWORD *v9; // [rsp+78h] [rbp-180h]
  _QWORD *v10; // [rsp+80h] [rbp-178h]
  _QWORD *v11; // [rsp+88h] [rbp-170h]
  _QWORD *v12; // [rsp+90h] [rbp-168h]
  _BYTE *v13; // [rsp+98h] [rbp-160h]
  __int64 v14; // [rsp+A0h] [rbp-158h]
  __int64 v15; // [rsp+A8h] [rbp-150h]
  _BYTE *v16; // [rsp+B0h] [rbp-148h]
  __int64 v17; // [rsp+B8h] [rbp-140h]
  __int64 v18; // [rsp+C0h] [rbp-138h]
  __int64 v19; // [rsp+C8h] [rbp-130h]
  __int64 v20; // [rsp+D0h] [rbp-128h]
  _QWORD v21[2]; // [rsp+D8h] [rbp-120h] BYREF
  char v22; // [rsp+E8h] [rbp-110h]
  char v23; // [rsp+E9h] [rbp-10Fh]
  _BYTE v24[32]; // [rsp+F0h] [rbp-108h] BYREF
  __int64 v25; // [rsp+110h] [rbp-E8h] BYREF
  __int64 v26; // [rsp+118h] [rbp-E0h] BYREF
  __int64 v27; // [rsp+120h] [rbp-D8h] BYREF
  __int64 v28; // [rsp+128h] [rbp-D0h] BYREF
  _BYTE v29[32]; // [rsp+130h] [rbp-C8h] BYREF
  _QWORD v30[4]; // [rsp+150h] [rbp-A8h] BYREF
  _BYTE v31[56]; // [rsp+170h] [rbp-88h] BYREF
  _BYTE v32[80]; // [rsp+1A8h] [rbp-50h] BYREF

  v5 = sub_1E5DCC0CA20((__int64)v29, (__int64)"serve.socket");
  v3 = (_QWORD *)sub_1E5DCC580A0(a1, 1u, v5);
  v7 = sub_1E5DCC0EDE0(v3[4] + 16LL, &v25, v3);
  v6 = sub_1E5DCC0E870(v3[4] + 16LL, &v26);
  if ( sub_1E5DCC0E860(v7, v6) )
    return 0;
  v4 = (_QWORD *)sub_1E5DCD012B0(v3[4] + 16LL, v3);
  v2 = sub_1E5DCC0EAB0((__int64)(v3 + 5));
  v8 = sub_1E5DCCE6380(v2);
  v10 = sub_1E5DCC60C00(v4, &v27, (unsigned __int8 *)&v8);
  v9 = sub_1E5DCC0E870((__int64)v4, &v28);
  if ( !sub_1E5DCC0E860(v10, v9) )
  {
    sub_1E5DCC190C0(v21);
    v22 = 0;
    v23 = 0;
    sub_1E5DCC0F4C0((__int64)v24);
    sub_1E5DCCE3180((__int64)v21, 2);
    v11 = v30;
    v12 = sub_1E5DCC52D50(v30, a1, 2u);
    sub_1E5DCCE31A0((__int64)v21, (__int64)v12);
    v20 = sub_1E5DCC0EAB0((__int64)(v3 + 5));
    v13 = v32;
    v14 = sub_1E5DCCCF550((__int64)v32);
    v15 = v14;
    v18 = v14;
    v16 = v31;
    v17 = sub_1E5DCCF3FF0((__int64)v31, (__int64)v21);
    v19 = v17;
    sub_1E5DCCE69A0(v20, v17, v18);
    sub_1E5DCCE6A90((__int64)v21);
  }
  return 0;
}

