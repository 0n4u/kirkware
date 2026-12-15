// RVA 0x46a3e0  size 207 B  kind function
// class -
// symbol sub_1E5DD06A3E0  category unclassified
// body is Hex-Rays output, unmodified: 0046a3e0.c
// RVA 0x46A3E0  EA 0x1E5DD06A3E0  size 207
// name sub_1E5DD06A3E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD06A3E0(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rsi
  _DWORD *v6; // r8
  int v9; // eax
  unsigned int v10; // edx
  int v11; // eax
  int v12; // ecx
  int v13; // edx
  int v14; // edx
  unsigned __int64 v15; // rdx
  int v16; // eax

  v4 = 0;
  v5 = a3;
  v6 = (_DWORD *)(a1 + 28);
  if ( *(_DWORD *)a2 )
  {
    if ( a4 )
    {
      v10 = *(_DWORD *)(a2 + 12) - *v6 + *(_DWORD *)(a1 + 32) - 1;
    }
    else
    {
      v14 = -*v6;
      if ( !*(_DWORD *)(a2 + 12) )
        v14 = ~*v6;
      v10 = *(_DWORD *)(a1 + 32) + v14;
    }
  }
  else
  {
    v9 = *(unsigned __int8 *)(a2 + 8);
    if ( (_BYTE)v9 )
    {
      v11 = *v6 * v9;
      v12 = *(_DWORD *)(a2 + 12);
      if ( a4 )
      {
        v10 = v11 + v12 - 1;
      }
      else
      {
        v13 = 0;
        if ( !v12 )
          v13 = -1;
        v10 = v11 + v13;
      }
    }
    else
    {
      v10 = *(_DWORD *)(a2 + 12) - 1;
    }
  }
  v15 = v10 - 1 - ((v10 * ((unsigned __int64)(v5 * v5) >> 32)) >> 32);
  if ( *(_DWORD *)a2 )
  {
    v16 = *(unsigned __int8 *)(a2 + 8);
    if ( (_BYTE)v16 != 3 )
      v4 = *v6 * (v16 + 1);
  }
  return (v15 + v4) % *(unsigned int *)(a1 + 32);
}

