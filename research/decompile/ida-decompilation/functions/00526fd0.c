// RVA 0x526FD0  EA 0x1E5DD126FD0  size 183
// name sub_1E5DD126FD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD126FD0(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v6; // ebx
  _BYTE v7[224]; // [rsp+20h] [rbp-108h] BYREF

  if ( a4 > 1 )
    return 4294967179LL;
  sub_1E5DD16B110(v7, 0, 216);
  v6 = sub_1E5DD127290(v7, a4);
  if ( !v6 )
  {
    v6 = sub_1E5DD1273A0(v7);
    if ( !v6 )
      v6 = sub_1E5DD127110(v7);
  }
  sub_1E5DD1016B0(v7, 0xD8u);
  return v6;
}

