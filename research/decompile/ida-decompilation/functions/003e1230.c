// RVA 0x3E1230  EA 0x1E5DCFE1230  size 127
// name sub_1E5DCFE1230
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE1230(__int64 a1, __int64 a2, unsigned __int64 a3, _QWORD *a4)
{
  unsigned __int64 v7; // rax
  __int64 v9; // rax

  v7 = sub_1E5DCC05B00(a4[14] - a4[17]);
  if ( !a3 )
    return -2;
  if ( v7 > a3 || (a3 = v7) != 0 )
  {
    v9 = sub_1E5DCC05B00(a4[17]);
    sub_1E5DD16B4D0(a1, v9 + a4[3], a3);
  }
  return a3;
}

