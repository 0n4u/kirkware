// RVA 0x4d401c  size 186 B  kind function
// class -
// symbol sub_1E5DD0D401C  category crt-stl
// body is Hex-Rays output, unmodified: 004d401c.c
// RVA 0x4D401C  EA 0x1E5DD0D401C  size 186
// name sub_1E5DD0D401C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D401C(int a1)
{
  unsigned __int64 v2; // rsi
  __int64 v3; // rdi
  __int64 v4; // rax
  int v5; // ebx
  DWORD v6; // ecx

  if ( a1 >= 0 && a1 < (unsigned int)dword_1E5DD3E60D0 )
  {
    v2 = (unsigned __int64)a1 >> 6;
    v3 = 9LL * (a1 & 0x3F);
    v4 = qword_1E5DD3E5CD0[v2];
    if ( (*(_BYTE *)(v4 + 72LL * (a1 & 0x3F) + 56) & 1) != 0 && *(_QWORD *)(v4 + 72LL * (a1 & 0x3F) + 40) != -1 )
    {
      if ( (unsigned int)sub_1E5DD0E6668() == 1 )
      {
        if ( !a1 )
        {
          v6 = -10;
          goto LABEL_12;
        }
        v5 = a1 - 1;
        if ( !v5 )
        {
          v6 = -11;
          goto LABEL_12;
        }
        if ( v5 == 1 )
        {
          v6 = -12;
LABEL_12:
          SetStdHandle(v6, nullptr);
        }
      }
      *(_QWORD *)(qword_1E5DD3E5CD0[v2] + 8 * v3 + 40) = -1;
      return 0;
    }
  }
  *(_DWORD *)sub_1E5DD0C5C70() = 9;
  *(_DWORD *)sub_1E5DD0C5C4C() = 0;
  return 0xFFFFFFFFLL;
}

