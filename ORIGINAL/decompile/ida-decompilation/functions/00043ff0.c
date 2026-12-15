// RVA 0x43FF0  EA 0x1E5DCC43FF0  size 150
// name sub_1E5DCC43FF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCC43FF0(unsigned __int64 *a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rdi
  unsigned __int64 v5; // r8

  v3 = a3;
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 15;
  *(_BYTE *)a1 = 0;
  sub_1E5DCC1E9F0(a1, a3[2] + 16LL);
  sub_1E5DCC2A7F0(a1, (__int64)"key '", 5u);
  v5 = v3[2];
  if ( v3[3] > 0xFu )
    v3 = (_QWORD *)*v3;
  sub_1E5DCC2A7F0(a1, (__int64)v3, v5);
  sub_1E5DCC2A7F0(a1, (__int64)"' not found", 0xBu);
  return a1;
}

