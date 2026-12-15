// RVA 0x52f2d0  size 463 B  kind function
// class -
// symbol sub_1E5DD12F2D0  category unclassified
// body is Hex-Rays output, unmodified: 0052f2d0.c
// RVA 0x52F2D0  EA 0x1E5DD12F2D0  size 463
// name sub_1E5DD12F2D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12F2D0(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned __int64 a4,
        void *a5,
        unsigned __int64 a6,
        size_t *a7,
        __int64 a8,
        char *a9)
{
  unsigned int v14; // ebx
  int v15; // eax
  __int64 v16; // rdi
  int v17; // eax
  __int64 v18; // rdi
  int v19; // eax
  __int64 v20; // r8
  __int64 v21; // rdi
  int v22; // eax
  size_t v23; // rdi
  char *v24; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v25[16]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v26[24]; // [rsp+68h] [rbp-98h] BYREF
  _OWORD v27[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v28; // [rsp+100h] [rbp+0h]
  __int16 v29; // [rsp+108h] [rbp+8h]
  char v30; // [rsp+10Ah] [rbp+Ah]
  char v31; // [rsp+10Bh] [rbp+Bh] BYREF

  v24 = a9;
  if ( !a8 )
    return 4294946944LL;
  sub_1E5DD108220((__int64)v25);
  sub_1E5DD108220((__int64)v26);
  v14 = sub_1E5DD12EA90(a1, (__int64)v25, (__int64)v26, a1 + 192, a3, a4, a2, a8, (__int64)v24);
  if ( !v14 )
  {
    v28 = 0;
    v29 = 0;
    v30 = 0;
    v24 = &v31;
    memset(v27, 0, sizeof(v27));
    v15 = sub_1E5DD130100(&v24, v27, v26);
    v14 = v15;
    if ( v15 >= 0 )
    {
      v16 = v15;
      v17 = sub_1E5DD130100(&v24, v27, v25);
      v14 = v17;
      if ( v17 >= 0 )
      {
        v18 = v17 + v16;
        v19 = sub_1E5DD12FFB0(&v24, v27, v18);
        v14 = v19;
        if ( v19 >= 0 )
        {
          LOBYTE(v20) = 48;
          v21 = v19 + v18;
          v22 = sub_1E5DD1301B0(&v24, v27, v20);
          v14 = v22;
          if ( v22 >= 0 )
          {
            v23 = v22 + v21;
            if ( v23 <= a6 )
            {
              memmove(a5, v24, v23);
              v14 = 0;
              *a7 = v23;
            }
            else
            {
              v14 = -20224;
            }
          }
        }
      }
    }
  }
  sub_1E5DD107710((__int64)v25);
  sub_1E5DD107710((__int64)v26);
  return v14;
}

