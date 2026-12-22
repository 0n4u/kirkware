// RVA 0x6db90  size 1420 B  kind function
// class -
// symbol sub_1E5DCC6DB90  category unclassified
// body is Hex-Rays output, unmodified: 0006db90.c
// RVA 0x6DB90  EA 0x1E5DCC6DB90  size 1420
// name sub_1E5DCC6DB90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC6DB90(__int64 a1)
{
  char v2; // [rsp+20h] [rbp-118h] BYREF
  char v3; // [rsp+21h] [rbp-117h] BYREF
  char v4; // [rsp+22h] [rbp-116h] BYREF
  char v5; // [rsp+23h] [rbp-115h] BYREF
  char v6; // [rsp+24h] [rbp-114h] BYREF
  char v7; // [rsp+25h] [rbp-113h] BYREF
  char v8; // [rsp+26h] [rbp-112h] BYREF
  char v9; // [rsp+27h] [rbp-111h] BYREF
  char v10; // [rsp+28h] [rbp-110h] BYREF
  _BYTE v11[7]; // [rsp+29h] [rbp-10Fh] BYREF
  __int64 v12; // [rsp+30h] [rbp-108h] BYREF
  __int64 v13; // [rsp+38h] [rbp-100h] BYREF
  __int64 v14; // [rsp+40h] [rbp-F8h] BYREF
  __int64 v15; // [rsp+48h] [rbp-F0h] BYREF
  __int64 v16; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v17; // [rsp+58h] [rbp-E0h] BYREF
  __int64 v18; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v19; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+80h] [rbp-B8h] BYREF
  void *v23; // [rsp+88h] [rbp-B0h]
  __int64 v24; // [rsp+90h] [rbp-A8h]
  void *v25; // [rsp+98h] [rbp-A0h]
  __int64 v26; // [rsp+A0h] [rbp-98h]
  void *v27; // [rsp+A8h] [rbp-90h]
  __int64 v28; // [rsp+B0h] [rbp-88h]
  void *v29; // [rsp+B8h] [rbp-80h]
  __int64 v30; // [rsp+C0h] [rbp-78h]
  __int64 v31; // [rsp+C8h] [rbp-70h]
  void *v32; // [rsp+D0h] [rbp-68h]
  __int64 v33; // [rsp+D8h] [rbp-60h]
  __int64 v34; // [rsp+E0h] [rbp-58h]
  __int64 v35; // [rsp+E8h] [rbp-50h]
  __int64 v36; // [rsp+F0h] [rbp-48h]
  __int64 v37; // [rsp+F8h] [rbp-40h]
  __int64 v38; // [rsp+100h] [rbp-38h]
  __int64 v39; // [rsp+108h] [rbp-30h]
  __int64 v40; // [rsp+110h] [rbp-28h]
  __int64 v41; // [rsp+118h] [rbp-20h]
  __int64 v42; // [rsp+120h] [rbp-18h]

  v12 = sub_1E5DCC57130(a1);
  v23 = &unk_1E5DD769540;
  sub_1E5DCC616F0((_QWORD **)&unk_1E5DD769540, &v13);
  sub_1E5DCC616E0((__int64)v23, &v2);
  while ( !sub_1E5DCC616D0((__int64)&v13) )
  {
    v34 = sub_1E5DCC603C0(&v13);
    v24 = v34 + 8;
    sub_1E5DCC616F0((_QWORD **)(v34 + 8), &v14);
    sub_1E5DCC616E0(v24, &v3);
    while ( !sub_1E5DCC616D0((__int64)&v14) )
    {
      v35 = sub_1E5DCC603C0(&v14);
      sub_1E5DCC530D0(a1, *(_DWORD *)(v35 + 8));
      sub_1E5DCC616B0();
    }
    sub_1E5DCC616B0();
  }
  sub_1E5DCC79080(&unk_1E5DD769540, &v12);
  v25 = &unk_1E5DD769520;
  sub_1E5DCC616F0((_QWORD **)&unk_1E5DD769520, &v15);
  sub_1E5DCC616E0((__int64)v25, &v4);
  while ( !sub_1E5DCC616D0((__int64)&v15) )
  {
    v36 = sub_1E5DCC603C0(&v15);
    v26 = v36 + 8;
    sub_1E5DCC616F0((_QWORD **)(v36 + 8), &v16);
    sub_1E5DCC616E0(v26, &v5);
    while ( !sub_1E5DCC616D0((__int64)&v16) )
    {
      v37 = sub_1E5DCC603C0(&v16);
      sub_1E5DCC530D0(a1, *(_DWORD *)(v37 + 8));
      sub_1E5DCC616B0();
    }
    sub_1E5DCC616B0();
  }
  sub_1E5DCC79080(&unk_1E5DD769520, &v12);
  v27 = &unk_1E5DD769550;
  sub_1E5DCC616F0((_QWORD **)&unk_1E5DD769550, &v17);
  sub_1E5DCC616E0((__int64)v27, &v6);
  while ( !sub_1E5DCC616D0((__int64)&v17) )
  {
    v38 = sub_1E5DCC603C0(&v17);
    v28 = v38 + 8;
    sub_1E5DCC616F0((_QWORD **)(v38 + 8), &v18);
    sub_1E5DCC616E0(v28, &v7);
    while ( !sub_1E5DCC616D0((__int64)&v18) )
    {
      v39 = sub_1E5DCC603C0(&v18);
      sub_1E5DCC530D0(a1, *(_DWORD *)(v39 + 8));
      sub_1E5DCC616B0();
    }
    sub_1E5DCC616B0();
  }
  sub_1E5DCC79080(&unk_1E5DD769550, &v12);
  sub_1E5DCC79080(&unk_1E5DD769580, &v12);
  v29 = &unk_1E5DD769560;
  sub_1E5DCC616F0((_QWORD **)&unk_1E5DD769560, &v19);
  sub_1E5DCC616E0((__int64)v29, &v8);
  while ( !sub_1E5DCC616D0((__int64)&v19) )
  {
    v40 = sub_1E5DCC603C0(&v19);
    v30 = v40 + 8;
    sub_1E5DCC616F0((_QWORD **)(v40 + 8), &v20);
    sub_1E5DCC616E0(v30, &v9);
    while ( !sub_1E5DCC616D0((__int64)&v20) )
    {
      v31 = sub_1E5DCC603C0(&v20);
      sub_1E5DCF006D0(*(_QWORD *)v31);
      sub_1E5DCC530D0(a1, *(_DWORD *)(v31 + 8));
      sub_1E5DCC616B0();
    }
    sub_1E5DCC616B0();
  }
  sub_1E5DCC79080(&unk_1E5DD769560, &v12);
  v32 = &unk_1E5DD769530;
  sub_1E5DCC616F0((_QWORD **)&unk_1E5DD769530, &v21);
  sub_1E5DCC616E0((__int64)v32, &v10);
  while ( !sub_1E5DCC616D0((__int64)&v21) )
  {
    v41 = sub_1E5DCC603C0(&v21);
    v33 = v41 + 8;
    sub_1E5DCC616F0((_QWORD **)(v41 + 8), &v22);
    sub_1E5DCC616E0(v33, v11);
    while ( !sub_1E5DCC616D0((__int64)&v22) )
    {
      v42 = sub_1E5DCC603C0(&v22);
      sub_1E5DCC616B0();
    }
    sub_1E5DCC616B0();
  }
  sub_1E5DCC79080(&unk_1E5DD769530, &v12);
  return sub_1E5DCC79080(&unk_1E5DD769570, &v12);
}

