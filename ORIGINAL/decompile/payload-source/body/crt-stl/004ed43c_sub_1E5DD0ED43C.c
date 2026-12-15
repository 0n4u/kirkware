// RVA 0x4ed43c  size 272 B  kind function
// class -
// symbol sub_1E5DD0ED43C  category crt-stl
// body is Hex-Rays output, unmodified: 004ed43c.c
// RVA 0x4ED43C  EA 0x1E5DD0ED43C  size 272
// name sub_1E5DD0ED43C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0ED43C(char *a1, unsigned __int64 a2, int a3, __int64 a4, int a5, int a6, __int64 a7)
{
  unsigned int v9; // ebx
  int v11; // eax
  char *v12; // rcx
  char *v13; // rbx
  char *v14; // rdx
  char v15; // al
  __int64 v16; // r8

  if ( !a1 || !a2 )
    goto LABEL_2;
  v11 = 0;
  *a1 = 0;
  if ( a3 > 0 )
    v11 = a3;
  if ( a2 <= v11 + 1 )
  {
    v9 = 34;
    goto LABEL_3;
  }
  if ( !a4 )
  {
LABEL_2:
    v9 = 22;
LABEL_3:
    *(_DWORD *)(a7 + 44) = v9;
    *(_BYTE *)(a7 + 48) = 1;
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, a7);
    return v9;
  }
  v12 = *(char **)(a4 + 8);
  v13 = a1 + 1;
  v14 = v12;
  *a1 = 48;
  while ( a3 > 0 )
  {
    v15 = *v14;
    if ( *v14 )
      ++v14;
    else
      v15 = 48;
    *v13++ = v15;
    --a3;
  }
  *v13 = 0;
  if ( a3 >= 0 && sub_1E5DD0ED36C(v12, v14, *(_DWORD *)a4, a5, a6) )
  {
    while ( *--v13 == 57 )
      *v13 = 48;
    ++*v13;
  }
  if ( *a1 == 49 )
  {
    ++*(_DWORD *)(a4 + 4);
  }
  else
  {
    v16 = -1;
    do
      ++v16;
    while ( a1[v16 + 1] );
    memmove(a1, a1 + 1, v16 + 1);
  }
  return 0;
}

