// RVA 0xf4d80  size 743 B  kind function
// class -
// symbol sub_1E5DCCF4D80  category unclassified
// body is Hex-Rays output, unmodified: 000f4d80.c
// RVA 0xF4D80  EA 0x1E5DCCF4D80  size 743
// name sub_1E5DCCF4D80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCF4D80(__int64 a1)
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
  __int64 (__fastcall *v11)(_QWORD, _QWORD); // [rsp+88h] [rbp-170h]
  _QWORD *v12; // [rsp+90h] [rbp-168h]
  _QWORD *v13; // [rsp+98h] [rbp-160h]
  _BYTE *v14; // [rsp+A0h] [rbp-158h]
  __int64 v15; // [rsp+A8h] [rbp-150h]
  __int64 v16; // [rsp+B0h] [rbp-148h]
  _BYTE *v17; // [rsp+B8h] [rbp-140h]
  __int64 v18; // [rsp+C0h] [rbp-138h]
  __int64 v19; // [rsp+C8h] [rbp-130h]
  __int64 v20; // [rsp+D0h] [rbp-128h]
  __int64 v21; // [rsp+D8h] [rbp-120h]
  _QWORD v22[2]; // [rsp+E0h] [rbp-118h] BYREF
  char v23; // [rsp+F0h] [rbp-108h]
  char v24; // [rsp+F1h] [rbp-107h]
  _BYTE v25[32]; // [rsp+F8h] [rbp-100h] BYREF
  __int64 v26; // [rsp+118h] [rbp-E0h] BYREF
  __int64 v27; // [rsp+120h] [rbp-D8h] BYREF
  __int64 v28; // [rsp+128h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+130h] [rbp-C8h] BYREF
  _BYTE v30[32]; // [rsp+138h] [rbp-C0h] BYREF
  _QWORD v31[4]; // [rsp+158h] [rbp-A0h] BYREF
  _BYTE v32[56]; // [rsp+178h] [rbp-80h] BYREF
  _BYTE v33[72]; // [rsp+1B0h] [rbp-48h] BYREF

  v5 = sub_1E5DCC0CA20((__int64)v30, (__int64)"serve.socket");
  v3 = (_QWORD *)sub_1E5DCC580A0(a1, 1u, v5);
  v7 = sub_1E5DCC0EDE0(v3[4] + 16LL, &v26, v3);
  v6 = sub_1E5DCC0E870(v3[4] + 16LL, &v27);
  if ( sub_1E5DCC0E860(v7, v6) )
    return 0;
  v4 = (_QWORD *)sub_1E5DCD012B0(v3[4] + 16LL, v3);
  v2 = sub_1E5DCC0EAB0((__int64)(v3 + 5));
  v8 = sub_1E5DCCE6380(v2);
  v10 = sub_1E5DCC60C00(v4, &v28, (unsigned __int8 *)&v8);
  v9 = sub_1E5DCC0E870((__int64)v4, &v29);
  if ( sub_1E5DCC0E860(v10, v9) )
    return 0;
  sub_1E5DCC190C0(v22);
  v23 = 0;
  v24 = 0;
  sub_1E5DCC0F4C0((__int64)v25);
  sub_1E5DCCE3180((__int64)v22, 10);
  v11 = qword_1E5DD3EA118;
  if ( (unsigned int)qword_1E5DD3EA118(a1, 2) )
  {
    v12 = v31;
    v13 = sub_1E5DCC557E0(v31, a1, 2u);
    sub_1E5DCCE31A0((__int64)v22, (__int64)v13);
  }
  v21 = sub_1E5DCC0EAB0((__int64)(v3 + 5));
  v14 = v33;
  v15 = sub_1E5DCCCF550((__int64)v33);
  v16 = v15;
  v19 = v15;
  v17 = v32;
  v18 = sub_1E5DCCF3FF0((__int64)v32, (__int64)v22);
  v20 = v18;
  sub_1E5DCCE69A0(v21, v18, v19);
  sub_1E5DCCE6A90((__int64)v22);
  return 0;
}

