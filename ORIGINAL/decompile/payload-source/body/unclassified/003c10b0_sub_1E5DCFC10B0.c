// RVA 0x3c10b0  size 308 B  kind function
// class -
// symbol sub_1E5DCFC10B0  category unclassified
// body is Hex-Rays output, unmodified: 003c10b0.c
// RVA 0x3C10B0  EA 0x1E5DCFC10B0  size 308
// name sub_1E5DCFC10B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFC10B0(__int64 a1)
{
  unsigned int v1; // r11d
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 *v5; // r9
  __int64 *v6; // rax
  __int64 *v7; // r10
  __int64 *v8; // rcx
  int v9; // r8d
  int v10; // edx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdx
  int v14; // r10d
  int v15; // r8d
  int v16; // r8d
  int v17; // r9d
  bool v18; // cc

  v1 = 0;
  if ( *(_DWORD *)(a1 + 4) )
  {
    while ( 1 )
    {
      v3 = *(_QWORD *)(a1 + 16);
      v4 = *(_QWORD *)(v3 + 16LL * v1);
      if ( *(_DWORD *)(v3 + 16LL * v1 + 8) )
        break;
LABEL_16:
      if ( ++v1 >= *(_DWORD *)(a1 + 4) )
        goto LABEL_17;
    }
    v5 = *(__int64 **)(v3 + 16LL * v1);
    do
    {
      v5 = (__int64 *)*v5;
      if ( v5 == (__int64 *)v4 )
        goto LABEL_31;
    }
    while ( *((_DWORD *)v5 + 12) == *(_DWORD *)(v4 + 48) );
    v6 = (__int64 *)v5[1];
    v7 = v6;
    while ( 2 )
    {
      v8 = v6;
      do
      {
        v8 = (__int64 *)v8[1];
        if ( v8 == v7 )
          goto LABEL_16;
        v9 = *((_DWORD *)v8 + 12);
        v10 = *((_DWORD *)v6 + 12);
      }
      while ( v9 == v10 );
      if ( *((_DWORD *)v5 + 12) >= v10 )
      {
        if ( v9 <= v10 )
        {
LABEL_15:
          v5 = (__int64 *)*v8;
          v6 = v8;
          continue;
        }
      }
      else if ( v9 >= v10 )
      {
        v5 = (__int64 *)*v8;
        v6 = v8;
        continue;
      }
      break;
    }
    do
    {
      *((_DWORD *)v6 + 7) |= 0x40u;
      v6 = (__int64 *)v6[1];
    }
    while ( v6 != v8 );
    goto LABEL_15;
  }
LABEL_17:
  v1 = 0;
  while ( v1 < *(_DWORD *)a1 )
  {
    v11 = *(_QWORD *)(a1 + 8) + ((unsigned __int64)v1 << 6);
    v12 = v11;
    v13 = v11;
    v14 = *(_DWORD *)(v11 + 28);
    if ( (v14 & 0x40) != 0 )
    {
      while ( 1 )
      {
        v12 = *(_QWORD *)v12;
        if ( v12 == v11 )
          break;
        v15 = *(_DWORD *)(v11 + 52);
        if ( *(_DWORD *)(v12 + 52) != v15 )
        {
          while ( 1 )
          {
            v13 = *(_QWORD *)(v13 + 8);
            if ( v13 == v11 )
              goto LABEL_31;
            if ( *(_DWORD *)(v13 + 52) != v15 )
              goto LABEL_24;
          }
        }
      }
LABEL_31:
      ++v1;
    }
    else
    {
LABEL_24:
      v16 = *(_DWORD *)(v11 + 52);
      v17 = *(_DWORD *)(v12 + 52);
      v18 = v17 <= v16;
      if ( v17 >= v16 )
        goto LABEL_28;
      if ( *(_DWORD *)(v13 + 52) <= v16 )
      {
        v18 = v17 <= v16;
LABEL_28:
        if ( !v18 && *(_DWORD *)(v13 + 52) < v16 )
          *(_DWORD *)(v11 + 28) |= 0x100u;
        goto LABEL_31;
      }
      *(_DWORD *)(v11 + 28) = v14 | 0x80;
      ++v1;
    }
  }
}

