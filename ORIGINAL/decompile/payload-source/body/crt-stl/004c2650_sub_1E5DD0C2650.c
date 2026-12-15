// RVA 0x4c2650  size 168 B  kind function
// class -
// symbol sub_1E5DD0C2650  category crt-stl
// body is Hex-Rays output, unmodified: 004c2650.c
// RVA 0x4C2650  EA 0x1E5DD0C2650  size 168
// name sub_1E5DD0C2650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0C2650(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  char v5; // di
  unsigned __int64 v6; // rsi
  __int64 v7; // rbx

  if ( a2 <= 0x7FFFFFFFFFFFFFFFLL )
  {
    v5 = 0;
    v6 = 2 * a2;
    if ( (*(_QWORD *)(a1 + 1032) || v6 > 0x400) && v6 > *(_QWORD *)(a1 + 1024) )
    {
      v7 = sub_1E5DD0E0740(2 * a2);
      if ( v7 )
      {
        sub_1E5DD0E06E0(*(LPVOID *)(a1 + 1032));
        *(_QWORD *)(a1 + 1032) = v7;
        v5 = 1;
        *(_QWORD *)(a1 + 1024) = v6;
      }
      sub_1E5DD0E06E0(nullptr);
      return v5;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    *(_BYTE *)(a3 + 48) = 1;
    *(_DWORD *)(a3 + 44) = 12;
    return 0;
  }
}

