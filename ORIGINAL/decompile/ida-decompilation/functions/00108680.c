// RVA 0x108680  EA 0x1E5DCD08680  size 191
// name sub_1E5DCD08680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD08680(__int64 a1, __int64 *a2)
{
  __int64 v3; // rbx
  __int64 i; // rsi
  _QWORD *v5; // rcx

  if ( a2 )
  {
    v3 = *a2;
    if ( *a2 )
    {
      for ( i = a2[1]; v3 != i; v3 += 64 )
      {
        sub_1E5DCC10CE0(v3 + 32);
        sub_1E5DCC10CE0(v3);
      }
      v5 = (_QWORD *)*a2;
      if ( ((a2[2] - *a2) & 0xFFFFFFFFFFFFFFC0uLL) >= 0x1000 )
      {
        if ( (unsigned __int64)v5 - *(v5 - 1) - 8 > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          JUMPOUT(0x1E5DCD0873ELL);
        }
        v5 = (_QWORD *)*(v5 - 1);
      }
      sub_1E5DD09C290(v5);
      *a2 = 0;
      a2[1] = 0;
      a2[2] = 0;
    }
    sub_1E5DD09C290(a2);
  }
}

