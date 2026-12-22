// RVA 0x3d1620  size 304 B  kind function
// class -
// symbol sub_1E5DCFD1620  category unclassified
// body is Hex-Rays output, unmodified: 003d1620.c
// RVA 0x3D1620  EA 0x1E5DCFD1620  size 304
// name sub_1E5DCFD1620
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD1620(__int64 *a1)
{
  __int64 v1; // rsi
  unsigned int v3; // edx
  unsigned int v4; // ebx
  unsigned __int64 v5; // rbp
  unsigned int v6; // r8d
  int v7; // ecx
  __int64 v8; // r9
  unsigned __int64 v9; // r9
  unsigned __int8 *v10; // r9
  int v11; // edx
  int v12; // edx
  __int64 result; // rax
  unsigned int v14; // edx
  unsigned int v15; // eax

  v1 = *a1;
  v3 = *((_DWORD *)a1 + 14);
  v4 = v3;
  v5 = *(_QWORD *)(*a1 + 656) + *(unsigned int *)(*a1 + 664);
  if ( *((_DWORD *)a1 + 10) + 1 >= v3 )
    v4 = *((_DWORD *)a1 + 10) + 1;
  while ( 1 )
  {
    v6 = *((_DWORD *)a1 + 15);
    v7 = *((_DWORD *)a1 + 16);
    if ( v4 > v6 )
      goto LABEL_20;
    v8 = a1[9];
    if ( !v8 )
    {
      while ( 1 )
      {
        result = v7 + v4;
        v14 = (unsigned __int16)(v7 + v4);
        if ( v14 < *(_DWORD *)(v1 + 16) )
        {
          if ( (_WORD)v7 + (_WORD)v4 )
            goto LABEL_24;
          goto LABEL_19;
        }
        if ( (int)result >= 0 )
          break;
        if ( (int)(v7 + v6) < 0 )
          goto LABEL_16;
        v4 = -v7;
LABEL_19:
        if ( ++v4 > v6 )
          goto LABEL_20;
      }
      if ( (int)result >= 0x10000 )
        goto LABEL_20;
LABEL_16:
      if ( (int)(v7 + v6) < 0x10000 )
        goto LABEL_20;
      v4 = 0x10000 - v7;
      goto LABEL_19;
    }
    v9 = 2 * (v4 - v3) + v8;
    if ( v9 <= v5 )
      break;
LABEL_20:
    result = sub_1E5DCFD1750(a1, (unsigned int)(*((_DWORD *)a1 + 13) + 1));
    if ( (int)result < 0 )
    {
      *((_DWORD *)a1 + 10) = -1;
      *((_DWORD *)a1 + 11) = 0;
      return result;
    }
    v3 = *((_DWORD *)a1 + 14);
    v15 = v3;
    if ( v4 >= v3 )
      v15 = v4;
    v4 = v15;
  }
  v10 = (unsigned __int8 *)(v9 - 1);
  while ( 1 )
  {
    v11 = v10[1];
    v10 += 2;
    v12 = *v10 | (v11 << 8);
    if ( v12 )
    {
      result = (unsigned int)(v12 + v7);
      v14 = (unsigned __int16)(v12 + v7);
      if ( v14 )
        break;
    }
    if ( ++v4 > v6 )
      goto LABEL_20;
  }
LABEL_24:
  *((_DWORD *)a1 + 10) = v4;
  *((_DWORD *)a1 + 11) = v14;
  return result;
}

