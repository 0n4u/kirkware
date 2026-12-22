// RVA 0xE2C10  EA 0x1E5DCCE2C10  size 199
// name sub_1E5DCCE2C10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE2C10(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 *v5; // rbx
  _QWORD *v6; // rax
  unsigned __int64 v7; // rdx

  v5 = *(unsigned __int64 **)(a1 + 48);
  if ( !v5[32] )
  {
    v6 = (_QWORD *)sub_1E5DD09BEE4(24);
    *v6 = 0;
    v6[1] = 0;
    v6[2] = 0;
    v7 = v5[32];
    v5[32] = (unsigned __int64)v6;
    if ( v7 )
      sub_1E5DCD08680();
  }
  if ( (__int64)(*(_QWORD *)(v5[32] + 8) - *(_QWORD *)v5[32]) >> 6 == v5[39] )
    return 0xFFFFFFFFLL;
  if ( a3 + v5[21] > v5[37] )
    return 0xFFFFFFFFLL;
  sub_1E5DCC2A7F0(v5 + 19, a2, a3);
  return 0;
}

