// RVA 0x4d193c  size 179 B  kind function
// class -
// symbol sub_1E5DD0D193C  category crt-stl
// body is Hex-Rays output, unmodified: 004d193c.c
// RVA 0x4D193C  EA 0x1E5DD0D193C  size 179
// name sub_1E5DD0D193C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D193C(__int64 a1)
{
  int v1; // edx
  int v2; // edx
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  bool v8; // zf
  int v9; // edx
  __int64 v10; // rcx
  int v12; // edx
  int v13; // edx
  int v14; // eax
  int v15; // edx
  int v16; // edx

  v1 = *(_DWORD *)(a1 + 48);
  if ( v1 <= 5 )
  {
    if ( v1 == 5 )
      goto LABEL_7;
    if ( v1 )
    {
      v2 = v1 - 1;
      if ( v2 )
      {
        v3 = v2 - 1;
        if ( !v3 || (v4 = v3 - 1) == 0 )
        {
LABEL_7:
          v5 = *(_DWORD *)(a1 + 40);
          if ( v5 > 5 )
          {
            v15 = v5 - 6;
            if ( v15 )
            {
              v16 = v15 - 1;
              if ( v16 )
              {
                v9 = v16 - 2;
                v8 = v9 == 0;
                goto LABEL_13;
              }
            }
          }
          else if ( v5 != 5 )
          {
            if ( !v5 )
              return 4;
            v6 = v5 - 1;
            if ( !v6 )
              return 1;
            v7 = v6 - 1;
            if ( !v7 )
              return 2;
            v9 = v7 - 1;
            v8 = v9 == 0;
LABEL_13:
            if ( !v8 )
            {
              if ( v9 != 1 )
                return 0;
              return 8;
            }
            return 4;
          }
          return 8;
        }
        goto LABEL_20;
      }
    }
    return (*(_BYTE *)(a1 + 44) != 0) + 1LL;
  }
  v12 = v1 - 6;
  if ( !v12 )
    goto LABEL_7;
  v13 = v12 - 1;
  if ( !v13 )
  {
    v14 = *(_DWORD *)(a1 + 40);
    if ( v14 )
    {
      v10 = 8;
      if ( v14 != 3 && v14 != 8 )
        return 0;
      return v10;
    }
    return 4;
  }
  v4 = v13 - 1;
  if ( !v4 )
    return (*(_BYTE *)(a1 + 44) != 0) + 1LL;
LABEL_20:
  if ( v4 == 1 )
    goto LABEL_7;
  return 0;
}

