// RVA 0x58D910  EA 0x1E5DD18D910  size 185
// name sub_1E5DD18D910
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD18D910(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rbx
  _QWORD *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8

  v3 = qword_1E5DD76BB10;
  if ( qword_1E5DD76BB10 )
  {
    v4 = (_QWORD *)xmmword_1E5DD76BB18;
    if ( qword_1E5DD76BB10 != (LPVOID)xmmword_1E5DD76BB18 )
    {
      do
      {
        sub_1E5DCC10CE0(v3 + 4, a2, a3);
        sub_1E5DCC10CE0(v3, v5, v6);
        v3 += 8;
      }
      while ( v3 != v4 );
      v3 = qword_1E5DD76BB10;
    }
    if ( ((*((_QWORD *)&xmmword_1E5DD76BB18 + 1) - (_QWORD)v3) & 0xFFFFFFFFFFFFFFC0uLL) >= 0x1000 )
    {
      if ( (unsigned __int64)v3 - *(v3 - 1) - 8 > 0x1F )
      {
        sub_1E5DD0C2024();
        JUMPOUT(0x1E5DD18D9C8LL);
      }
      v3 = (_QWORD *)*(v3 - 1);
    }
    sub_1E5DD09C290(v3);
    qword_1E5DD76BB10 = nullptr;
    xmmword_1E5DD76BB18 = 0;
  }
}

