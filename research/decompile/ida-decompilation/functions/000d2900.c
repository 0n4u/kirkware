// RVA 0xD2900  EA 0x1E5DCCD2900  size 196
// name sub_1E5DCCD2900
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCCD2900(__int64 *a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 i; // rsi
  _QWORD *v5; // r8

  v2 = *a1;
  if ( *a1 )
  {
    for ( i = a1[1]; v2 != i; v2 += 136 )
      sub_1E5DCCCA020(v2, a2);
    v5 = (_QWORD *)*a1;
    if ( (unsigned __int64)(136 * ((a1[2] - *a1) / 136)) >= 0x1000 )
    {
      if ( (unsigned __int64)v5 - *(v5 - 1) - 8 > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCCD29C3LL);
      }
      v5 = (_QWORD *)*(v5 - 1);
    }
    sub_1E5DD09C290(v5);
    *a1 = 0;
    a1[1] = 0;
    a1[2] = 0;
  }
}

