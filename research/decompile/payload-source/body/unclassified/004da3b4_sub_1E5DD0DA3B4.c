// RVA 0x4da3b4  size 286 B  kind function
// class -
// symbol sub_1E5DD0DA3B4  category unclassified
// body is Hex-Rays output, unmodified: 004da3b4.c
// RVA 0x4DA3B4  EA 0x1E5DD0DA3B4  size 286
// name sub_1E5DD0DA3B4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0DA3B4(int a1, __int64 a2, unsigned int a3)
{
  BOOL v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r15
  unsigned int v10; // ebx

  if ( a1 == -2 )
  {
    *(_DWORD *)sub_1E5DD0C5C4C() = 0;
    *(_DWORD *)sub_1E5DD0C5C70() = 9;
    return 0xFFFFFFFFLL;
  }
  v7 = a1 >= 0 && a1 < (unsigned int)dword_1E5DD3E60D0;
  if ( !v7 || (v9 = (__int64)a1 >> 6, (*(_BYTE *)(qword_1E5DD3E5CD0[v9] + 72LL * (a1 & 0x3F) + 56) & 1) == 0) )
  {
    *(_DWORD *)sub_1E5DD0C5C4C() = 0;
    *(_DWORD *)sub_1E5DD0C5C70() = 9;
LABEL_10:
    sub_1E5DD0C1FD4(v8);
    return 0xFFFFFFFFLL;
  }
  if ( a3 > 0x7FFFFFFF )
  {
    *(_DWORD *)sub_1E5DD0C5C4C() = 0;
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    goto LABEL_10;
  }
  sub_1E5DD0D3DCC(a1);
  v10 = -1;
  if ( (*(_BYTE *)(qword_1E5DD3E5CD0[v9] + 72LL * (a1 & 0x3F) + 56) & 1) != 0 )
  {
    v10 = sub_1E5DD0DA4D4((unsigned int)a1, a2, a3);
  }
  else
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 9;
    *(_DWORD *)sub_1E5DD0C5C4C() = 0;
  }
  sub_1E5DD0D3EB4(a1);
  return v10;
}

