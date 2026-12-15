// RVA 0x37fa50  size 744 B  kind function
// class -
// symbol sub_1E5DCF7FA50  category unclassified
// body is Hex-Rays output, unmodified: 0037fa50.c
// RVA 0x37FA50  EA 0x1E5DCF7FA50  size 744
// name sub_1E5DCF7FA50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7FA50(__int64 a1, __int64 a2, int *a3, char a4)
{
  _DWORD *v8; // rax
  __int64 v9; // rbx
  __int64 v11; // rbp
  unsigned int v12; // ebx
  int *v13; // rcx
  __int64 v14; // rbx
  int v15; // ebx
  int v16; // r8d
  int v17; // eax
  int v18; // r9d
  int v19; // ecx
  int v20; // r10d
  int v21; // edx
  int v22; // r11d
  int *v23; // [rsp+20h] [rbp-48h] BYREF
  _DWORD v24[16]; // [rsp+28h] [rbp-40h] BYREF

  if ( !(unsigned int)sub_1E5DD16BEE0(a2, "fallback-script") )
  {
    if ( !a4 )
    {
      v8 = &unk_1E5DD195318;
      LODWORD(v9) = 0;
      if ( &unk_1E5DD195318 )
      {
        while ( v8[2] != *a3 || v8[4] != 10 )
        {
          v9 = (unsigned int)(v9 + 1);
          v8 = *(&off_1E5DD195B40 + v9);
          if ( !v8 )
            goto LABEL_9;
        }
        *(_DWORD *)(a1 + 24) = v9;
      }
LABEL_9:
      if ( *(&off_1E5DD195B40 + (unsigned int)v9) )
        return 0;
    }
    return 6;
  }
  if ( !(unsigned int)sub_1E5DD16BEE0(a2, "default-script") )
  {
    if ( !a4 )
    {
      *(_DWORD *)(a1 + 28) = *a3;
      return 0;
    }
    return 6;
  }
  if ( !(unsigned int)sub_1E5DD16BEE0(a2, "increase-x-height") )
  {
    if ( a4 )
      return 6;
    v11 = *(_QWORD *)a3;
    v12 = 0;
    if ( !*(_QWORD *)a3 )
      return 35;
    v13 = *(int **)(v11 + 184);
    v23 = v13;
    if ( !v13 )
    {
      v12 = sub_1E5DCF82570(v11, &v23, a1);
      if ( v12 )
        return v12;
      v13 = v23;
      *(_QWORD *)(v11 + 184) = v23;
      *(_QWORD *)(v11 + 192) = sub_1E5DCF824B0;
    }
    v13[6] = a3[2];
    return v12;
  }
  if ( !(unsigned int)sub_1E5DD16BEE0(a2, "darkening-parameters") )
  {
    if ( a4 )
    {
      v14 = 0;
      while ( 1 )
      {
        v24[v14] = sub_1E5DD0C6A98(a3, &v23, 10);
        if ( *(_BYTE *)v23 != 44 || a3 == v23 )
          break;
        ++v14;
        a3 = (int *)((char *)v23 + 1);
        if ( v14 >= 7 )
        {
          v24[7] = sub_1E5DD0C6A98((char *)v23 + 1, &v23, 10);
          if ( (!*(_BYTE *)v23 || *(_BYTE *)v23 == 32) && a3 != v23 )
          {
            a3 = v24;
            goto LABEL_33;
          }
          return 6;
        }
      }
    }
    else
    {
LABEL_33:
      v15 = *a3;
      v16 = a3[1];
      v17 = a3[2];
      v18 = a3[3];
      v19 = a3[4];
      v20 = a3[5];
      v21 = a3[6];
      v22 = a3[7];
      if ( *a3 >= 0
        && v17 >= 0
        && v19 >= 0
        && v21 >= 0
        && v16 >= 0
        && v18 >= 0
        && v20 >= 0
        && v22 >= 0
        && v15 <= v17
        && v17 <= v19
        && v19 <= v21
        && v16 <= 500
        && v18 <= 500
        && v20 <= 500
        && v22 <= 500 )
      {
        *(_DWORD *)(a1 + 44) = v17;
        *(_DWORD *)(a1 + 36) = v15;
        *(_DWORD *)(a1 + 40) = v16;
        *(_DWORD *)(a1 + 48) = v18;
        *(_DWORD *)(a1 + 52) = v19;
        *(_DWORD *)(a1 + 56) = v20;
        *(_DWORD *)(a1 + 60) = v21;
        *(_DWORD *)(a1 + 64) = v22;
        return 0;
      }
    }
    return 6;
  }
  if ( (unsigned int)sub_1E5DD16BEE0(a2, "no-stem-darkening") )
    return 12;
  if ( a4 )
    *(_BYTE *)(a1 + 32) = (unsigned int)sub_1E5DD0C6A98(a3, 0, 10) != 0;
  else
    *(_BYTE *)(a1 + 32) = *(_BYTE *)a3;
  return 0;
}

