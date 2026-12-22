// RVA 0x5301e0  size 219 B  kind function
// class -
// symbol sub_1E5DD1301E0  category unclassified
// body is Hex-Rays output, unmodified: 005301e0.c
// RVA 0x5301E0  EA 0x1E5DD1301E0  size 219
// name sub_1E5DD1301E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1301E0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned int v10; // ebx
  _BYTE v12[24]; // [rsp+20h] [rbp-18h] BYREF

  v10 = 0;
  sub_1E5DD108220((__int64)v12);
  if ( (!a4 || (v10 = sub_1E5DD10B3C0((__int64)v12, a1, 1)) == 0 && (v10 = sub_1E5DD10A300(a4, a3, (__int64)v12)) == 0)
    && (!a5 || (v10 = sub_1E5DD10B3C0((__int64)v12, a2, 1)) == 0 && (v10 = sub_1E5DD10A300(a5, a3, (__int64)v12)) == 0) )
  {
    if ( a6 )
      v10 = sub_1E5DD108230(a6, a2, a1);
  }
  sub_1E5DD107710((__int64)v12);
  return v10;
}

