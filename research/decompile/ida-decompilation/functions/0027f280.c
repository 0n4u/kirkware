// RVA 0x27F280  EA 0x1E5DCE7F280  size 155
// name sub_1E5DCE7F280
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE7F280(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 i; // rsi
  _QWORD *v5; // rcx

  if ( a1[1] )
  {
    v3 = a1[3];
    for ( i = a1[4]; v3 != i; v3 += 136 )
      sub_1E5DCCCA020(v3, a2);
    v5 = (_QWORD *)a1[1];
    if ( (unsigned __int64)(136LL * a1[2]) >= 0x1000 )
    {
      if ( (unsigned __int64)v5 - *(v5 - 1) - 8 > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCE7F31ALL);
      }
      v5 = (_QWORD *)*(v5 - 1);
    }
    sub_1E5DD09C290(v5);
  }
}

