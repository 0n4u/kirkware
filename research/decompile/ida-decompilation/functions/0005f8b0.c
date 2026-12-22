// RVA 0x5F8B0  EA 0x1E5DCC5F8B0  size 95
// name sub_1E5DCC5F8B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCC5F8B0(unsigned __int64 a1, char a2, __int64 *a3)
{
  __int64 v4; // rax
  char v6; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int8 v7; // [rsp+70h] [rbp+18h]

  v6 = a2;
  if ( a3[2] == 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  v4 = (__int64)a3;
  if ( (unsigned __int64)a3[3] > 0xF )
    v4 = *a3;
  sub_1E5DCC10D60(a1, v7, (__int64)a3, (__int64)&v6, 1, v4, a3[2]);
  return a1;
}

