// RVA 0x1d63b0  size 203 B  kind function
// class -
// symbol sub_1E5DCDD63B0  category unknown
// body is Hex-Rays output, unmodified: 001d63b0.c
// RVA 0x1D63B0  EA 0x1E5DCDD63B0  size 203
// name sub_1E5DCDD63B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCDD63B0(unsigned int a1, int a2)
{
  int v2; // r10d
  int v3; // edx
  __int64 v4; // r9
  int v6; // eax

  v2 = a2;
  v3 = a1;
  if ( a1 - 512 <= 0x99 || a1 == 4096 || a1 == 0x2000 || a1 == 0x4000 || a1 == 0x8000 || a1 == 2048 )
  {
    v4 = qword_1E5DD3EA8C8;
    if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 18820) && v2 != *(_DWORD *)(qword_1E5DD3EA8C8 + 16552) && v2 && a1 - 512 <= 0x76 )
      return 0;
    if ( (a1 & 0xF800) != 0 )
      v3 = sub_1E5DCDC5A80(qword_1E5DD3EA8C8, a1);
    if ( !v2 )
      return *(_BYTE *)(v4 + 12LL * v3 + 10488) == 0;
    v6 = *(_DWORD *)(v4 + 12LL * v3 + 10480);
    if ( v6 != v2 )
    {
      if ( !*(_BYTE *)(v4 + 12LL * v3 + 10488) )
        return v6 == -1;
      return 0;
    }
  }
  return 1;
}

