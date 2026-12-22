// RVA 0x4e3360  size 378 B  kind function
// class -
// symbol sub_1E5DD0E3360  category unclassified
// body is Hex-Rays output, unmodified: 004e3360.c
// RVA 0x4E3360  EA 0x1E5DD0E3360  size 378
// name sub_1E5DD0E3360
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DD0E3360(__int64 a1, int a2, double a3, double a4, __int64 a5)
{
  __int64 v5; // rdi
  int v7; // ebx
  int v8; // ebx
  int v9; // r8d
  int v10; // r9d
  double result; // xmm0_8
  int v12; // ebx
  double v13; // [rsp+40h] [rbp-B8h] BYREF
  double v14; // [rsp+48h] [rbp-B0h] BYREF
  _OWORD v15[7]; // [rsp+50h] [rbp-A8h] BYREF

  v5 = a5;
  v14 = a3;
  v13 = a4;
  v7 = a1;
  if ( !(unsigned int)sub_1E5DD0E3760(a1, &v13, a5) )
  {
    memset(v15, 0, sizeof(v15));
    sub_1E5DD0E3B20((unsigned int)v15, (unsigned int)&a5, v7, a2, (__int64)&v14, (__int64)&v13, 0);
    v5 = a5;
  }
  if ( (v7 & 0x20) != 0 )
  {
    v8 = 5;
  }
  else if ( (v7 & 8) != 0 )
  {
    v8 = 1;
  }
  else if ( (v7 & 4) != 0 )
  {
    v8 = 2;
  }
  else if ( (v7 & 1) != 0 )
  {
    v8 = 3;
  }
  else
  {
    v8 = 2 * (v7 & 2);
  }
  if ( (unsigned __int8)sub_1E5DD0E9E40() )
  {
    if ( v8 )
    {
      result = v13;
      sub_1E5DD0E3EA0(v8, a2, v9, v10, *(__int64 *)&v13, v5);
      return result;
    }
  }
  else
  {
    v12 = v8 - 1;
    if ( v12 )
    {
      if ( (unsigned int)(v12 - 1) <= 1 )
        *(_DWORD *)sub_1E5DD0C5C70() = 34;
    }
    else
    {
      *(_DWORD *)sub_1E5DD0C5C70() = 33;
    }
  }
  sub_1E5DD0E43F0(v5, 65472);
  return v13;
}

