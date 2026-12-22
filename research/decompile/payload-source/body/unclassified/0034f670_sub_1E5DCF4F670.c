// RVA 0x34f670  size 225 B  kind function
// class -
// symbol sub_1E5DCF4F670  category unclassified
// body is Hex-Rays output, unmodified: 0034f670.c
// RVA 0x34F670  EA 0x1E5DCF4F670  size 225
// name sub_1E5DCF4F670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF4F670(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  __int64 v4; // r11
  __int64 v5; // rdi
  int v6; // r9d
  bool v7; // sf
  bool v8; // of
  __int64 v9; // r10
  __int64 v10; // r8
  unsigned __int16 v11; // ax
  __int64 v12; // r10
  unsigned __int16 v13; // ax
  __int64 v14; // rax

  result = *(unsigned int *)(a1 + 5276);
  LODWORD(v4) = a3;
  v5 = *(int *)(a1 + 4LL * a3 + 2984);
  v6 = 2 * a3;
  v8 = __OFSUB__(2 * a3, (_DWORD)result);
  v7 = 2 * a3 - (int)result < 0;
  if ( 2 * a3 > (int)result )
  {
    *(_DWORD *)(a1 + 4LL * a3 + 2984) = v5;
  }
  else
  {
    while ( 1 )
    {
      if ( v7 != v8 )
      {
        v9 = *(int *)(a1 + 4LL * v6 + 2984);
        v10 = *(int *)(a1 + 4LL * v6 + 2988);
        v11 = *(_WORD *)(a2 + 4 * v10);
        if ( v11 < *(_WORD *)(a2 + 4 * v9)
          || v11 == *(_WORD *)(a2 + 4 * v9) && *(_BYTE *)(v10 + a1 + 5284) <= *(_BYTE *)(v9 + a1 + 5284) )
        {
          ++v6;
        }
      }
      v12 = *(int *)(a1 + 4LL * v6 + 2984);
      v13 = *(_WORD *)(a2 + 4 * v5);
      if ( v13 < *(_WORD *)(a2 + 4 * v12)
        || v13 == *(_WORD *)(a2 + 4 * v12) && *(_BYTE *)(v5 + a1 + 5284) <= *(_BYTE *)(v12 + a1 + 5284) )
      {
        break;
      }
      v14 = (int)v4;
      v4 = v6;
      v6 *= 2;
      *(_DWORD *)(a1 + 4 * v14 + 2984) = v12;
      result = *(unsigned int *)(a1 + 5276);
      v8 = __OFSUB__(v6, (_DWORD)result);
      v7 = v6 - (int)result < 0;
      if ( v6 > (int)result )
      {
        *(_DWORD *)(a1 + 4 * v4 + 2984) = v5;
        return result;
      }
    }
    *(_DWORD *)(a1 + 4LL * (int)v4 + 2984) = v5;
    return (int)v4;
  }
  return result;
}

