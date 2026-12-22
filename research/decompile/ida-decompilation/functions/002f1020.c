// RVA 0x2F1020  EA 0x1E5DCEF1020  size 167
// name sub_1E5DCEF1020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCEF1020(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 i; // rsi
  _QWORD *v4; // rcx

  if ( a1[1] )
  {
    v2 = a1[3];
    for ( i = a1[4]; v2 != i; v2 += 120 )
    {
      sub_1E5DCC10CE0(v2 + 64);
      sub_1E5DCC10CE0(v2 + 32);
      sub_1E5DCC10CE0(v2);
    }
    v4 = (_QWORD *)a1[1];
    if ( (unsigned __int64)(120LL * a1[2]) >= 0x1000 )
    {
      if ( (unsigned __int64)v4 - *(v4 - 1) - 8 > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCEF10C6LL);
      }
      v4 = (_QWORD *)*(v4 - 1);
    }
    sub_1E5DD09C290(v4);
  }
}

