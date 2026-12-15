// RVA 0x4e34e0  size 421 B  kind function
// class -
// symbol sub_1E5DD0E34E0  category unclassified
// body is Hex-Rays output, unmodified: 004e34e0.c
// RVA 0x4E34E0  EA 0x1E5DD0E34E0  size 421
// name sub_1E5DD0E34E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DD0E34E0(__int64 a1, int a2, double a3, double a4, double a5, __int64 a6)
{
  __int64 v6; // rsi
  int v8; // edi
  int v9; // ebx
  int v10; // r8d
  int v11; // r9d
  double result; // xmm0_8
  int v13; // ebx
  double v14[2]; // [rsp+40h] [rbp-C8h] BYREF
  _OWORD v15[4]; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v16; // [rsp+90h] [rbp-78h]
  __int128 v17; // [rsp+A0h] [rbp-68h]
  __int128 v18; // [rsp+B0h] [rbp-58h]

  v6 = a6;
  v14[0] = a3;
  v8 = a1;
  v9 = 3;
  if ( !(unsigned int)sub_1E5DD0E3760(a1, &a5, a6) )
  {
    v16 = 0;
    LODWORD(v16) = 3;
    v15[3] = *(unsigned __int64 *)&a4;
    memset(v15, 0, 48);
    v17 = 0;
    v18 = 0;
    sub_1E5DD0E3B20((unsigned int)v15, (unsigned int)&a6, v8, a2, (__int64)v14, (__int64)&a5, 0);
    v6 = a6;
  }
  if ( (v8 & 0x20) != 0 )
  {
    v9 = 5;
  }
  else if ( (v8 & 8) != 0 )
  {
    v9 = 1;
  }
  else if ( (v8 & 4) != 0 )
  {
    v9 = 2;
  }
  else if ( (v8 & 1) == 0 )
  {
    v9 = 2 * (v8 & 2);
  }
  if ( (unsigned __int8)sub_1E5DD0E9E40() )
  {
    if ( v9 )
    {
      result = a5;
      sub_1E5DD0E3EA0(v9, a2, v10, v11, *(__int64 *)&a5, v6);
      return result;
    }
  }
  else
  {
    v13 = v9 - 1;
    if ( v13 )
    {
      if ( (unsigned int)(v13 - 1) <= 1 )
        *(_DWORD *)sub_1E5DD0C5C70() = 34;
    }
    else
    {
      *(_DWORD *)sub_1E5DD0C5C70() = 33;
    }
  }
  sub_1E5DD0E43F0(v6, 65472);
  return a5;
}

