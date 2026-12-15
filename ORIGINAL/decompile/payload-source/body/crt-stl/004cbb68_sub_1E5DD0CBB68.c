// RVA 0x4cbb68  size 165 B  kind function
// class -
// symbol sub_1E5DD0CBB68  category crt-stl
// body is Hex-Rays output, unmodified: 004cbb68.c
// RVA 0x4CBB68  EA 0x1E5DD0CBB68  size 165
// name sub_1E5DD0CBB68
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CBB68(__int64 a1, __int64 a2)
{
  unsigned int v5; // esi
  unsigned int v6; // eax
  void *v7; // rcx

  if ( a1 )
  {
    v5 = -1;
    if ( (*(_DWORD *)(a1 + 20) & 0x2000) != 0 )
    {
      v5 = sub_1E5DD0CB91C(a1, a2);
      sub_1E5DD0E4A28(a1);
      v6 = sub_1E5DD0D3C04(a1);
      if ( (int)sub_1E5DD0DB758(v6, a2) >= 0 )
      {
        v7 = *(void **)(a1 + 40);
        if ( v7 )
        {
          sub_1E5DD0E06E0(v7);
          *(_QWORD *)(a1 + 40) = 0;
        }
      }
      else
      {
        v5 = -1;
      }
    }
    sub_1E5DD0E4920(a1);
    return v5;
  }
  else
  {
    *(_BYTE *)(a2 + 48) = 1;
    *(_DWORD *)(a2 + 44) = 22;
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, a2);
    return 0xFFFFFFFFLL;
  }
}

