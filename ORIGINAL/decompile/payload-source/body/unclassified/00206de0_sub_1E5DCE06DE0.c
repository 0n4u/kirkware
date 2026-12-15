// RVA 0x206de0  size 155 B  kind function
// class -
// symbol sub_1E5DCE06DE0  category unclassified
// body is Hex-Rays output, unmodified: 00206de0.c
// RVA 0x206DE0  EA 0x1E5DCE06DE0  size 155
// name sub_1E5DCE06DE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE06DE0(__int64 a1, __int64 a2, int a3)
{
  _DWORD *v4; // rax
  int v5; // r11d
  _DWORD *v6; // rbx
  int v7; // r9d
  int v8[4]; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+58h] [rbp+20h] BYREF

  v9 = 0;
  v8[0] = 0;
  if ( (int)sub_1E5DCDC44E0(a3, (int)"0x%08X,%d", &v9, v8) < 2 )
    return 0;
  v4 = sub_1E5DCE06C90(v9);
  v6 = v4;
  if ( v4 )
  {
    v7 = *((__int16 *)v4 + 7);
    if ( v7 >= v8[0] )
    {
      sub_1E5DCE06AD0((__int64)v4, v5, v8[0], v7);
      return (__int64)v6;
    }
    *v4 = 0;
    v5 = v9;
  }
  return sub_1E5DCE06C30(v5, v8[0]);
}

