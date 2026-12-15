// RVA 0x37e980  size 594 B  kind function
// class -
// symbol sub_1E5DCF7E980  category unclassified
// body is Hex-Rays output, unmodified: 0037e980.c
// RVA 0x37E980  EA 0x1E5DCF7E980  size 594
// name sub_1E5DCF7E980
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7E980(__int64 a1, __int64 a2, int *a3, char a4)
{
  __int64 v8; // rdi
  int v9; // edi
  int v10; // r8d
  int v11; // eax
  int v12; // r9d
  int v13; // ecx
  int v14; // r10d
  int v15; // edx
  int v16; // r11d
  int v18; // eax
  int *v19; // [rsp+20h] [rbp-48h] BYREF
  _DWORD v20[16]; // [rsp+28h] [rbp-40h] BYREF

  v8 = 0;
  if ( !(unsigned int)sub_1E5DD16BEE0(a2, "darkening-parameters") )
  {
    if ( a4 )
    {
      while ( 1 )
      {
        v20[v8] = sub_1E5DD0C6A98(a3, &v19, 10);
        if ( *(_BYTE *)v19 != 44 || a3 == v19 )
          break;
        ++v8;
        a3 = (int *)((char *)v19 + 1);
        if ( v8 >= 7 )
        {
          v20[7] = sub_1E5DD0C6A98((char *)v19 + 1, &v19, 10);
          if ( (!*(_BYTE *)v19 || *(_BYTE *)v19 == 32) && a3 != v19 )
          {
            a3 = v20;
            goto LABEL_10;
          }
          return 6;
        }
      }
    }
    else
    {
LABEL_10:
      v9 = *a3;
      v10 = a3[1];
      v11 = a3[2];
      v12 = a3[3];
      v13 = a3[4];
      v14 = a3[5];
      v15 = a3[6];
      v16 = a3[7];
      if ( *a3 >= 0
        && v11 >= 0
        && v13 >= 0
        && v15 >= 0
        && v10 >= 0
        && v12 >= 0
        && v14 >= 0
        && v16 >= 0
        && v9 <= v11
        && v11 <= v13
        && v13 <= v15
        && v10 <= 500
        && v12 <= 500
        && v14 <= 500
        && v16 <= 500 )
      {
        *(_DWORD *)(a1 + 72) = v11;
        *(_DWORD *)(a1 + 64) = v9;
        *(_DWORD *)(a1 + 68) = v10;
        *(_DWORD *)(a1 + 76) = v12;
        *(_DWORD *)(a1 + 80) = v13;
        *(_DWORD *)(a1 + 84) = v14;
        *(_DWORD *)(a1 + 88) = v15;
        *(_DWORD *)(a1 + 92) = v16;
        return 0;
      }
    }
    return 6;
  }
  if ( (unsigned int)sub_1E5DD16BEE0(a2, "hinting-engine") )
  {
    if ( (unsigned int)sub_1E5DD16BEE0(a2, "no-stem-darkening") )
    {
      if ( (unsigned int)sub_1E5DD16BEE0(a2, "random-seed") )
      {
        return 12;
      }
      else if ( a4 )
      {
        v18 = sub_1E5DD0C6A98(a3, 0, 10);
        if ( v18 >= 0 )
          LODWORD(v8) = v18;
        *(_DWORD *)(a1 + 96) = v8;
        return 0;
      }
      else
      {
        if ( *a3 >= 0 )
          LODWORD(v8) = *a3;
        *(_DWORD *)(a1 + 96) = v8;
        return 0;
      }
    }
    else
    {
      if ( a4 )
        *(_BYTE *)(a1 + 60) = (unsigned int)sub_1E5DD0C6A98(a3, 0, 10) != 0;
      else
        *(_BYTE *)(a1 + 60) = *(_BYTE *)a3;
      return 0;
    }
  }
  else
  {
    if ( a4 )
    {
      if ( (unsigned int)sub_1E5DD16BEE0(a3, "adobe") )
        return 6;
      goto LABEL_31;
    }
    if ( *a3 == 1 )
    {
LABEL_31:
      *(_DWORD *)(a1 + 56) = 1;
      return 0;
    }
    return 7;
  }
}

