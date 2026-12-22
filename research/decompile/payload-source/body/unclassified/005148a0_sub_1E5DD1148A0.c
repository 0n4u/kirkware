// RVA 0x5148a0  size 385 B  kind function
// class -
// symbol sub_1E5DD1148A0  category unclassified
// body is Hex-Rays output, unmodified: 005148a0.c
// RVA 0x5148A0  EA 0x1E5DD1148A0  size 385
// name sub_1E5DD1148A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1148A0(
        int a1,
        int a2,
        int a3,
        int a4,
        const void *a5,
        size_t a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9)
{
  unsigned int v9; // ebx
  int v10; // ecx
  int v12; // eax
  unsigned int v13; // eax
  int v14; // [rsp+30h] [rbp-1D8h] BYREF
  _DWORD v15[98]; // [rsp+38h] [rbp-1D0h] BYREF

  v14 = 0;
  memset(v15, 0, 384);
  v9 = sub_1E5DD115000((unsigned int)&v14, a1, a2, a3, a4);
  if ( !v9 )
  {
    if ( !a6 )
      goto LABEL_10;
    v10 = v14;
    if ( !v14 )
      return 4294967159LL;
    if ( (v14 & 0xFFC07FFF) == 0x3C00200 )
    {
      v12 = sub_1E5DD12E7D0(v15, a5);
      v13 = sub_1E5DD0F9D70(v12);
    }
    else
    {
      if ( (v14 & 0x7FC00000) != 0x3800000 )
      {
        v9 = -137;
        goto LABEL_13;
      }
      v13 = sub_1E5DD0FB4C0(&v15[2], a5, a6);
    }
    v9 = v13;
    if ( !v13 )
    {
LABEL_10:
      v9 = sub_1E5DD114F50(&v14, a7, a8);
      if ( !v9 )
        *a9 = a8;
    }
  }
  v10 = v14;
LABEL_13:
  if ( v10 )
  {
    if ( (v10 & 0xFFC07FFF) == 0x3C00200 )
    {
      sub_1E5DD12B610(v15);
    }
    else if ( (v10 & 0x7FC00000) == 0x3800000 )
    {
      sub_1E5DD1016B0(&v15[60], 0x90u);
      sub_1E5DD0FB130(&v15[2]);
    }
  }
  return v9;
}

