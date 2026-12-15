// RVA 0x1DDEA0  EA 0x1E5DCDDDEA0  size 199
// name sub_1E5DCDDDEA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCDDDEA0(__int64 a1, __int64 a2, __int64 a3, char *a4)
{
  int v6; // eax
  _WORD v8[2]; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+24h] [rbp-14h] BYREF
  int v10; // [rsp+50h] [rbp+18h] BYREF

  if ( sub_1E5DCDC44E0(a4, "Pos=%i,%i", (unsigned int)&v10, (unsigned int)v8) == 2 )
  {
    HIWORD(v10) = v8[0];
    LOBYTE(v6) = v10;
    *(_DWORD *)(a3 + 4) = v10;
  }
  else if ( sub_1E5DCDC44E0(a4, "Size=%i,%i", (unsigned int)&v10, (unsigned int)v8) == 2 )
  {
    HIWORD(v10) = v8[0];
    LOBYTE(v6) = v10;
    *(_DWORD *)(a3 + 8) = v10;
  }
  else
  {
    v6 = sub_1E5DCDC44E0(a4, "Collapsed=%d", (unsigned int)&v9);
    if ( v6 == 1 )
    {
      LOBYTE(v6) = v9 != 0;
      *(_BYTE *)(a3 + 12) = v9 != 0;
    }
  }
  return v6;
}

