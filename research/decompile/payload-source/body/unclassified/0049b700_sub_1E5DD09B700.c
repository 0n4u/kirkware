// RVA 0x49b700  size 189 B  kind function
// class -
// symbol sub_1E5DD09B700  category unclassified
// body is Hex-Rays output, unmodified: 0049b700.c
// RVA 0x49B700  EA 0x1E5DD09B700  size 189
// name sub_1E5DD09B700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09B700(__int64 a1, _DWORD *a2, __int64 a3)
{
  int v6; // eax
  unsigned int v7; // r9d
  int v8; // edi
  __int64 v9; // rdx
  unsigned int v10; // r8d
  __int64 v11; // r11
  __int64 v12; // r10
  unsigned int v13; // eax
  unsigned __int64 v14; // rdx
  unsigned __int64 v16; // rcx
  unsigned int v17; // eax

  v6 = (*(__int64 (__fastcall **)(__int64, __int64))(a1 + 48))(a1, a3);
  v7 = 0;
  v8 = v6;
  if ( v6 )
  {
    v7 = *(_DWORD *)(a3 + 8LL * (unsigned int)(v6 - 1));
    if ( v7 == *(_DWORD *)(a1 + 96) )
    {
      v9 = *(unsigned int *)(a1 + 24);
      v10 = *(_DWORD *)(a1 + 100);
      if ( *(_DWORD *)(a1 + 36) - (int)v9 + 1 <= v10 )
        v10 = *(_DWORD *)(a1 + 36) - v9 + 1;
      v11 = v9 + *(_QWORD *)a1;
      v12 = v11 - 1 - *(unsigned int *)(a3 + 8LL * (unsigned int)(v6 - 1) + 4);
      v13 = *(_DWORD *)(a3 + 8LL * (unsigned int)(v6 - 1));
      if ( v7 >= v10 )
      {
LABEL_8:
        v7 = v10;
      }
      else
      {
        while ( 1 )
        {
          v14 = *(_QWORD *)(v13 + v11 - 1) - *(_QWORD *)(v12 + v13 - 1);
          if ( v14 )
            break;
          v13 += 8;
          if ( v13 >= v10 )
            goto LABEL_8;
        }
        _BitScanForward64(&v16, v14);
        v7 = v10;
        v17 = ((unsigned int)v16 >> 3) + v13;
        if ( v17 < v10 )
          v7 = v17;
      }
    }
  }
  *a2 = v8;
  ++*(_DWORD *)(a1 + 28);
  return v7;
}

