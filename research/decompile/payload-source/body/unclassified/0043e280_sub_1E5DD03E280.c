// RVA 0x43e280  size 70 B  kind function
// class -
// symbol sub_1E5DD03E280  category unclassified
// body is Hex-Rays output, unmodified: 0043e280.c
// RVA 0x43E280  EA 0x1E5DD03E280  size 70
// name sub_1E5DD03E280
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD03E280(__int64 a1)
{
  __int128 v2; // xmm0
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)a1 = 0;
  v2 = *(_OWORD *)sub_1E5DD010AE0((__int64)v4);
  *(_BYTE *)(a1 + 8) = 1;
  *(_OWORD *)(a1 + 40) = v2;
  sub_1E5DCFE85A0((_QWORD *)(a1 + 64), 0x10000);
  return sub_1E5DCFE85A0((_QWORD *)(a1 + 96), 0x10000);
}

