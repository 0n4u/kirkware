// RVA 0x4e0430  size 307 B  kind function
// class -
// symbol sub_1E5DD0E0430  category crt-stl
// body is Hex-Rays output, unmodified: 004e0430.c
// RVA 0x4E0430  EA 0x1E5DD0E0430  size 307
// name sub_1E5DD0E0430
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DD0E0430(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        int a9)
{
  int v12; // eax
  __int64 v13; // xmm6_8
  double v15; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v17[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h]
  __int64 v19; // [rsp+50h] [rbp-B0h]
  __int64 v20; // [rsp+58h] [rbp-A8h]
  double v21; // [rsp+60h] [rbp-A0h]
  _OWORD v22[3]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v23; // [rsp+A0h] [rbp-60h]
  __int128 v24; // [rsp+B0h] [rbp-50h]
  __int128 v25; // [rsp+C0h] [rbp-40h]
  __int128 v26; // [rsp+D0h] [rbp-30h]

  v16 = 0;
  v15 = *(double *)&a3;
  v12 = sub_1E5DD0E0320(a5, &v16);
  v13 = a8;
  if ( v12 )
  {
    memset(v22, 0, sizeof(v22));
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    if ( a9 == 2 )
    {
      *(_QWORD *)&v23 = a8;
      LODWORD(v24) = 3;
    }
    sub_1E5DD0E3AF0((unsigned int)v22, (unsigned int)&v16, a5, a2, (__int64)&a7, (__int64)&v15);
  }
  if ( (unsigned __int8)sub_1E5DD0E9E40() && a4 )
  {
    v19 = a7;
    v21 = v15;
    v17[1] = 0;
    v20 = v13;
    v17[0] = a4;
    v18 = a1;
    if ( !(unsigned int)sub_1E5DD0E9E70(v17) )
      sub_1E5DD0E3E60(a4);
    return v21;
  }
  else
  {
    sub_1E5DD0E3E60(a4);
    return v15;
  }
}

