// RVA 0x191440  EA 0x1E5DCD91440  size 165
// name sub_1E5DCD91440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD91440(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 i; // rsi
  _QWORD *v4; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    for ( i = a1[1]; v1 != i; v1 += 64 )
    {
      sub_1E5DCC0EAC0((_QWORD *)(v1 + 32));
      sub_1E5DCC10CE0(v1);
    }
    v4 = (_QWORD *)*a1;
    if ( ((a1[2] - *a1) & 0xFFFFFFFFFFFFFFC0uLL) >= 0x1000 )
    {
      if ( (unsigned __int64)v4 - *(v4 - 1) - 8 > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCD914E4LL);
      }
      v4 = (_QWORD *)*(v4 - 1);
    }
    sub_1E5DD09C290(v4);
    *a1 = 0;
    a1[1] = 0;
    a1[2] = 0;
  }
}

