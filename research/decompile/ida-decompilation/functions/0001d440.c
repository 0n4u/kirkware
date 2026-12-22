// RVA 0x1D440  EA 0x1E5DCC1D440  size 109
// name sub_1E5DCC1D440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DCC1D440(__int64 a1, _DWORD *a2, int a3)
{
  int v5; // xmm1_4
  int v6; // xmm2_4
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+50h] [rbp+18h] BYREF
  int v9; // [rsp+58h] [rbp+20h] BYREF

  v7 = a1;
  sub_1E5DCDC72D0(a1, (_DWORD)a2, a3, (unsigned int)&v7, (__int64)&v8, (__int64)&v9);
  v5 = v8;
  v6 = v9;
  *a2 = v7;
  a2[1] = v5;
  a2[2] = v6;
  a2[3] = 1065353216;
  return a2;
}

