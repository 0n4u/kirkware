// RVA 0x4287a0  size 108 B  kind function
// class -
// symbol sub_1E5DD0287A0  category unclassified
// body is Hex-Rays output, unmodified: 004287a0.c
// RVA 0x4287A0  EA 0x1E5DD0287A0  size 108
// name sub_1E5DD0287A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0287A0(__int64 a1, __int64 a2, unsigned __int8 *a3, unsigned __int64 a4)
{
  __int64 v4; // rax
  __int64 v7; // r8
  unsigned int v8; // ebx

  v4 = *(_QWORD *)(a2 + 992);
  if ( (*(_DWORD *)(v4 + 148) & 0x40000) == 0 )
    return sub_1E5DD0286D0(a1, a3, a4);
  v7 = 5;
  v8 = 2;
  if ( a4 <= 5 )
    v7 = a4;
  if ( sub_1E5DCFE8420("RTSP/", a3, v7) )
    return a4 >= 5;
  return v8;
}

