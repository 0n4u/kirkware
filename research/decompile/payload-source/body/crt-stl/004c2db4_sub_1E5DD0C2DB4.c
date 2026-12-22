// RVA 0x4c2db4  size 515 B  kind function
// class -
// symbol sub_1E5DD0C2DB4  category crt-stl
// body is Hex-Rays output, unmodified: 004c2db4.c
// RVA 0x4C2DB4  EA 0x1E5DD0C2DB4  size 515
// name sub_1E5DD0C2DB4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0C2DB4(__int64 a1, char a2)
{
  __int64 v2; // r8
  int v5; // edx
  __int64 v6; // rdi
  __int64 *v7; // rcx
  __int64 v8; // rsi
  unsigned __int16 *v9; // rcx
  unsigned __int8 *v10; // rcx
  __int64 v11; // rax
  unsigned int *v13; // rcx
  __int64 v14; // r8

  v2 = *(unsigned int *)(a1 + 52);
  if ( (int)v2 > 5 )
  {
    v2 = (unsigned int)(v2 - 6);
    if ( (_DWORD)v2 )
    {
      v2 = (unsigned int)(v2 - 1);
      if ( (_DWORD)v2 )
      {
        v2 = (unsigned int)(v2 - 2);
        if ( (_DWORD)v2 )
          goto LABEL_6;
      }
    }
  }
  else if ( (_DWORD)v2 != 5 )
  {
    if ( !(_DWORD)v2 )
      goto LABEL_25;
    v2 = (unsigned int)(v2 - 1);
    if ( !(_DWORD)v2 )
    {
      v5 = *(_DWORD *)(a1 + 40);
      v6 = 1;
      v10 = *(unsigned __int8 **)(a1 + 24);
      *(_QWORD *)(a1 + 24) = v10 + 8;
      if ( (v5 & 0x10) != 0 )
        v8 = (char)*v10;
      else
        v8 = *v10;
      goto LABEL_9;
    }
    v2 = (unsigned int)(v2 - 1);
    if ( !(_DWORD)v2 )
    {
      v5 = *(_DWORD *)(a1 + 40);
      v6 = 2;
      v9 = *(unsigned __int16 **)(a1 + 24);
      *(_QWORD *)(a1 + 24) = v9 + 4;
      if ( (v5 & 0x10) != 0 )
        v8 = (__int16)*v9;
      else
        v8 = *v9;
      goto LABEL_9;
    }
LABEL_6:
    v2 = (unsigned int)(v2 - 1);
    if ( (_DWORD)v2 )
    {
      if ( (_DWORD)v2 != 1 )
      {
        v11 = *(_QWORD *)(a1 + 8);
        *(_BYTE *)(v11 + 48) = 1;
        *(_DWORD *)(v11 + 44) = 22;
        sub_1E5DD0C1F1C(0, 0, 0, 0, 0, *(_QWORD *)(a1 + 8));
        return 0;
      }
      goto LABEL_8;
    }
LABEL_25:
    v5 = *(_DWORD *)(a1 + 40);
    v6 = 4;
    v13 = *(unsigned int **)(a1 + 24);
    *(_QWORD *)(a1 + 24) = v13 + 2;
    if ( (v5 & 0x10) != 0 )
      v8 = (int)*v13;
    else
      v8 = *v13;
    goto LABEL_9;
  }
LABEL_8:
  v5 = *(_DWORD *)(a1 + 40);
  v6 = 8;
  v7 = *(__int64 **)(a1 + 24);
  *(_QWORD *)(a1 + 24) = v7 + 1;
  v8 = *v7;
LABEL_9:
  if ( (v5 & 0x10) != 0 && v8 < 0 )
  {
    v8 = -v8;
    v5 |= 0x40u;
    *(_DWORD *)(a1 + 40) = v5;
  }
  if ( *(int *)(a1 + 48) >= 0 )
  {
    v14 = *(_QWORD *)(a1 + 8);
    *(_DWORD *)(a1 + 40) = v5 & 0xFFFFFFF7;
    sub_1E5DD0C2650(a1 + 80, *(int *)(a1 + 48), v14);
  }
  else
  {
    *(_DWORD *)(a1 + 48) = 1;
  }
  if ( !v8 )
    *(_DWORD *)(a1 + 40) &= ~0x20u;
  *(_BYTE *)(a1 + 76) = 0;
  LOBYTE(v2) = a2;
  if ( v6 == 8 )
    sub_1E5DD0C3278(a1, v8, v2);
  else
    sub_1E5DD0C30D4(a1, (unsigned int)v8, v2);
  if ( (*(_DWORD *)(a1 + 40) & 0x80) != 0 && (!*(_DWORD *)(a1 + 72) || **(_BYTE **)(a1 + 64) != 48) )
  {
    *(_BYTE *)--*(_QWORD *)(a1 + 64) = 48;
    ++*(_DWORD *)(a1 + 72);
  }
  return 1;
}

