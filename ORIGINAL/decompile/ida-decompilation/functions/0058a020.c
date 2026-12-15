// RVA 0x58A020  EA 0x1E5DD18A020  size 212
// name sub_1E5DD18A020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD18A020(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rbx
  _QWORD *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8

  v3 = qword_1E5DD3D5F30;
  if ( qword_1E5DD3D5F30 )
  {
    v4 = (_QWORD *)xmmword_1E5DD3D5F38;
    if ( qword_1E5DD3D5F30 != (LPVOID)xmmword_1E5DD3D5F38 )
    {
      do
      {
        sub_1E5DCC10CE0(v3 + 9, a2, a3);
        sub_1E5DCC10CE0(v3 + 4, v5, v6);
        sub_1E5DCC10CE0(v3, v7, v8);
        v3 += 13;
      }
      while ( v3 != v4 );
      v3 = qword_1E5DD3D5F30;
    }
    if ( (unsigned __int64)(8 * ((__int64)(*((_QWORD *)&xmmword_1E5DD3D5F38 + 1) - (_QWORD)v3) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v3 - *(v3 - 1) - 8 > 0x1F )
      {
        sub_1E5DD0C2024();
        JUMPOUT(0x1E5DD18A0F3LL);
      }
      v3 = (_QWORD *)*(v3 - 1);
    }
    sub_1E5DD09C290(v3);
    qword_1E5DD3D5F30 = nullptr;
    xmmword_1E5DD3D5F38 = 0;
  }
}

