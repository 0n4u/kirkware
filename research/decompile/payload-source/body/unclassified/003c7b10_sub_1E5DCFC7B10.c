// RVA 0x3c7b10  size 637 B  kind function
// class -
// symbol sub_1E5DCFC7B10  category unclassified
// body is Hex-Rays output, unmodified: 003c7b10.c
// RVA 0x3C7B10  EA 0x1E5DCFC7B10  size 637
// name sub_1E5DCFC7B10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC7B10(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 result; // rax
  unsigned __int8 *v7; // rdx
  __int64 *v8; // rbp
  int v9; // ecx
  int v10; // ebx
  int v11; // ebx
  __int64 v12; // r8
  int v13; // ebx
  int v14; // r10d
  int v15; // eax
  int v16; // ecx
  int v17; // r11d
  int v18; // r9d
  int v19; // edx
  int v20; // eax
  int v21; // ecx

  v5 = *(_QWORD *)(a1 + 1160);
  if ( !v5 )
  {
    if ( a2 < *(_DWORD *)(a1 + 1152) )
      goto LABEL_4;
    return 6;
  }
  if ( a2 >= *(_DWORD *)(a1 + 40) )
    return 6;
  a2 = *(_DWORD *)(v5 + 4LL * a2);
LABEL_4:
  if ( *(_DWORD *)(a1 + 1148) == 1 || *(_DWORD *)(a1 + 1148) == 2 )
  {
    v12 = *(_QWORD *)(a1 + 1136) + 48 * a2;
    v13 = *(unsigned __int8 *)(v12 + 52);
    *(_WORD *)a3 = v13;
    v14 = *(unsigned __int8 *)(v12 + 53);
    *(_WORD *)(a3 + 2) = v14;
    v15 = *(char *)(v12 + 24) << 6;
    *(_DWORD *)(a3 + 12) = v15;
    v16 = *(char *)(v12 + 25) << 6;
    *(_DWORD *)(a3 + 16) = v16;
    v17 = *(char *)(v12 + 32);
    v18 = *(char *)(v12 + 33);
    if ( v16 <= 0 )
    {
      v19 = v15;
      if ( !v16 && !v15 )
      {
        if ( __PAIR16__(v18, v17) )
        {
          v19 = v17 << 6;
          v16 = v18 << 6;
        }
        else
        {
          v19 = v14 << 6;
        }
        *(_DWORD *)(a3 + 16) = v16;
        *(_DWORD *)(a3 + 12) = v19;
      }
    }
    else
    {
      if ( (v18 & 0x80u) != 0 )
      {
        v16 = -v16;
        *(_DWORD *)(a3 + 16) = v16;
      }
      v19 = v15;
    }
    *(_DWORD *)(a3 + 20) = v19 - v16;
    if ( v19 == v16 )
    {
      *(_DWORD *)(a3 + 20) = v14 << 6;
      *(_DWORD *)(a3 + 16) = v19 - (v14 << 6);
    }
    *(_DWORD *)(a3 + 24) = (*(char *)(v12 + 31) + *(unsigned __int8 *)(v12 + 26) + *(char *)(v12 + 30)) << 6;
    v20 = sub_1E5DCF753E0(v13 << 6, *(unsigned __int16 *)(a1 + 274));
    v21 = *(unsigned __int16 *)(a3 + 2);
    *(_DWORD *)(a3 + 4) = v20;
    *(_DWORD *)(a3 + 8) = sub_1E5DCF753E0(v21 << 6, *(unsigned __int16 *)(a1 + 274));
    return 0;
  }
  else if ( *(_DWORD *)(a1 + 1148) == 3 )
  {
    v7 = (unsigned __int8 *)(*(_QWORD *)(a1 + 1136) + 4 * a2);
    v8 = *(__int64 **)(a1 + 160);
    v9 = v7[11] | ((v7[10] | ((v7[9] | (v7[8] << 8)) << 8)) << 8);
    if ( (unsigned int)(v9 + 4) <= *(_DWORD *)(a1 + 1244) )
    {
      result = sub_1E5DCF7AAD0(*(_QWORD *)(a1 + 160), (unsigned int)(v9 + *(_DWORD *)(a1 + 1240)));
      if ( !(_DWORD)result )
      {
        result = sub_1E5DCF79E20(v8, 4u);
        if ( !(_DWORD)result )
        {
          v10 = sub_1E5DCF7A100((__int64)v8);
          sub_1E5DCF7A100((__int64)v8);
          sub_1E5DCF79F60(v8);
          *(_WORD *)a3 = v10;
          *(_WORD *)(a3 + 2) = v10;
          v11 = sub_1E5DCF753E0(v10 << 6, *(unsigned __int16 *)(a1 + 274));
          *(_DWORD *)(a3 + 12) = sub_1E5DCF77760(*(__int16 *)(a1 + 316), v11);
          *(_DWORD *)(a3 + 16) = sub_1E5DCF77760(*(__int16 *)(a1 + 318), v11);
          *(_DWORD *)(a3 + 20) = sub_1E5DCF77760(
                                   *(__int16 *)(a1 + 316) + *(__int16 *)(a1 + 320) - *(__int16 *)(a1 + 318),
                                   v11);
          *(_DWORD *)(a3 + 24) = sub_1E5DCF77760(*(unsigned __int16 *)(a1 + 322), v11);
          *(_DWORD *)(a3 + 4) = v11;
          *(_DWORD *)(a3 + 8) = v11;
          return 0;
        }
      }
    }
    else
    {
      return 3;
    }
  }
  else
  {
    return 2;
  }
  return result;
}

