// RVA 0x2145B0  EA 0x1E5DCE145B0  size 175
// name sub_1E5DCE145B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE145B0(_WORD *a1)
{
  int v1; // edx
  int *v3; // rbx
  __int64 v4; // rsi
  int v5; // ecx
  __int16 v6; // dx

  LOWORD(v1) = a1[1791];
  if ( (__int16)v1 > 0 )
  {
    v3 = (int *)(a1 + 6);
    if ( *((int *)a1 + 3) >= 0 )
    {
      v4 = *((int *)a1 + 1);
      *((_DWORD *)a1 + 897) -= v4;
      memcpy(a1 + 792, &a1[v4 + 792], 2LL * *((int *)a1 + 897));
      LOWORD(v1) = a1[1791];
      v5 = 0;
      if ( (__int16)v1 > 0 )
      {
        do
        {
          if ( *v3 >= 0 )
            *v3 -= v4;
          v1 = (__int16)a1[1791];
          ++v5;
          v3 += 4;
        }
        while ( v5 < v1 );
      }
    }
    v6 = v1 - 1;
    a1[1791] = v6;
    memcpy(a1, a1 + 8, 16LL * v6);
  }
}

