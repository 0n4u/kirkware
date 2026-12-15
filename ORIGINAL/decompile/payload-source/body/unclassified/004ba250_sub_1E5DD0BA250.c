// RVA 0x4ba250  size 244 B  kind function
// class -
// symbol sub_1E5DD0BA250  category unclassified
// body is Hex-Rays output, unmodified: 004ba250.c
// RVA 0x4BA250  EA 0x1E5DD0BA250  size 244
// name sub_1E5DD0BA250
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0BA250(__int64 a1, _BYTE *a2, int a3)
{
  sub_1E5DD0B1C60(a1, a3);
  *(_QWORD *)a1 = &ix::SocketMbedTLS::vtable;
  *(_DWORD *)(a1 + 3744) = 0;
  *(_QWORD *)(a1 + 3752) = 0;
  *(_QWORD *)(a1 + 3760) = 0;
  *(_OWORD *)(a1 + 3768) = 0;
  *(_OWORD *)(a1 + 3784) = 0;
  *(_OWORD *)(a1 + 3800) = 0;
  *(_QWORD *)(a1 + 3816) = 0;
  sub_1E5DD0A02B0(a1 + 3744, 2);
  sub_1E5DCC0F400(a1 + 3824, (__int64)a2);
  sub_1E5DCC0F400(a1 + 3856, (__int64)(a2 + 32));
  sub_1E5DCC0F400(a1 + 3888, (__int64)(a2 + 64));
  sub_1E5DCC0F400(a1 + 3920, (__int64)(a2 + 96));
  *(_BYTE *)(a1 + 3952) = a2[128];
  *(_BYTE *)(a1 + 3953) = a2[129];
  sub_1E5DCC0F400(a1 + 3960, (__int64)(a2 + 136));
  *(_BYTE *)(a1 + 3992) = a2[168];
  sub_1E5DD0BB150(a1);
  return a1;
}

