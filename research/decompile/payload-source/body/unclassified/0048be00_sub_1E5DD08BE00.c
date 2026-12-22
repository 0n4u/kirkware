// RVA 0x48be00  size 127 B  kind function
// class -
// symbol sub_1E5DD08BE00  category unclassified
// body is Hex-Rays output, unmodified: 0048be00.c
// RVA 0x48BE00  EA 0x1E5DD08BE00  size 127
// name sub_1E5DD08BE00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD08BE00(_QWORD *a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  int v7; // eax
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  a1[1] += a3;
  *a1 += (a2 + 3) & 0xFFFFFFFFFFFFFFFCuLL;
  v6 = sub_1E5DD091390(a2);
  v7 = sub_1E5DD091390(a3);
  ++a1[2];
  v8[0] = a2;
  v8[1] = a3;
  a1[3] += (unsigned int)(v6 + v7);
  sub_1E5DD08B8A0((__int64)(a1 + 4), 10, (__int64)v8, 16);
}

