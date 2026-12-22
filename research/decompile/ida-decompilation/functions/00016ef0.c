// RVA 0x16EF0  EA 0x1E5DCC16EF0  size 210
// name sub_1E5DCC16EF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC16EF0(__int64 a1, unsigned __int64 a2, char a3)
{
  unsigned int v3; // r14d
  __int64 v4; // rbp
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rbx

  v3 = a3;
  v4 = 0x7FFFFFFFFFFFFFFFLL;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1E5DCC05CE0();
  if ( a2 > 0xF )
  {
    if ( (a2 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v4 = a2 | 0xF;
      if ( (a2 | 0xF) < 0x16 )
        v4 = 22;
    }
    v7 = sub_1E5DCC108E0(v4 + 1);
    *(_QWORD *)a1 = v7;
    *(_QWORD *)(a1 + 16) = a2;
    *(_QWORD *)(a1 + 24) = v4;
    v8 = v7;
    sub_1E5DD16B110(v7, v3, a2);
    *(_BYTE *)(v8 + a2) = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 16) = a2;
    *(_QWORD *)(a1 + 24) = 15;
    sub_1E5DD16B110(a1, (unsigned int)a3, a2);
    *(_BYTE *)(a2 + a1) = 0;
  }
  return a1;
}

