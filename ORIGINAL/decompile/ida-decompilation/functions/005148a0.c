// RVA 0x5148A0  EA 0x1E5DD1148A0  size 385
// name sub_1E5DD1148A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1148A0(
        int a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9)
{
  unsigned int v13; // ebx
  int v14; // ecx
  int v16; // eax
  unsigned int v17; // eax
  int v18; // [rsp+30h] [rbp-1D8h] BYREF
  int v19; // [rsp+38h] [rbp-1D0h] BYREF
  _BYTE v20[4]; // [rsp+3Ch] [rbp-1CCh] BYREF
  _DWORD v21[58]; // [rsp+40h] [rbp-1C8h] BYREF
  _BYTE v22[152]; // [rsp+128h] [rbp-E0h] BYREF

  v18 = 0;
  v19 = 0;
  sub_1E5DD16B110(v20, 0, 380);
  v13 = sub_1E5DD115000((unsigned int)&v18, a1, a2, a3, a4);
  if ( !v13 )
  {
    if ( !a6 )
      goto LABEL_10;
    v14 = v18;
    if ( !v18 )
      return 4294967159LL;
    if ( (v18 & 0xFFC07FFF) == 0x3C00200 )
    {
      v16 = sub_1E5DD12E7D0(&v19, a5);
      v17 = sub_1E5DD0F9D70(v16);
    }
    else
    {
      if ( (v18 & 0x7FC00000) != 0x3800000 )
      {
        v13 = -137;
        goto LABEL_13;
      }
      v17 = sub_1E5DD0FB4C0(v21, a5, a6);
    }
    v13 = v17;
    if ( !v17 )
    {
LABEL_10:
      v13 = sub_1E5DD114F50(&v18, a7, a8);
      if ( !v13 )
        *a9 = a8;
    }
  }
  v14 = v18;
LABEL_13:
  if ( v14 )
  {
    if ( (v14 & 0xFFC07FFF) == 0x3C00200 )
    {
      sub_1E5DD12B610(&v19);
    }
    else if ( (v14 & 0x7FC00000) == 0x3800000 )
    {
      sub_1E5DD1016B0(v22, 0x90u);
      sub_1E5DD0FB130(v21);
    }
  }
  return v13;
}

