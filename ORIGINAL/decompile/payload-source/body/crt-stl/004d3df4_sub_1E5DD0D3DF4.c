// RVA 0x4d3df4  size 191 B  kind function
// class -
// symbol sub_1E5DD0D3DF4  category crt-stl
// body is Hex-Rays output, unmodified: 004d3df4.c
// RVA 0x4D3DF4  EA 0x1E5DD0D3DF4  size 191
// name sub_1E5DD0D3DF4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D3DF4(int a1, void *a2)
{
  unsigned __int64 v4; // rsi
  __int64 v5; // rbp
  int v6; // ebx
  DWORD v7; // ecx

  if ( a1 >= 0 && a1 < (unsigned int)dword_1E5DD3E60D0 )
  {
    v4 = (unsigned __int64)a1 >> 6;
    v5 = 9LL * (a1 & 0x3F);
    if ( *(_QWORD *)(qword_1E5DD3E5CD0[v4] + 72LL * (a1 & 0x3F) + 40) == -1 )
    {
      if ( (unsigned int)sub_1E5DD0E6668() == 1 )
      {
        if ( !a1 )
        {
          v7 = -10;
          goto LABEL_11;
        }
        v6 = a1 - 1;
        if ( !v6 )
        {
          v7 = -11;
          goto LABEL_11;
        }
        if ( v6 == 1 )
        {
          v7 = -12;
LABEL_11:
          SetStdHandle(v7, a2);
        }
      }
      *(_QWORD *)(qword_1E5DD3E5CD0[v4] + 8 * v5 + 40) = a2;
      return 0;
    }
  }
  *(_DWORD *)sub_1E5DD0C5C70() = 9;
  *(_DWORD *)sub_1E5DD0C5C4C() = 0;
  return 0xFFFFFFFFLL;
}

