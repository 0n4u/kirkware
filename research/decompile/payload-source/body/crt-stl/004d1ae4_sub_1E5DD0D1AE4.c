// RVA 0x4d1ae4  size 286 B  kind function
// class -
// symbol sub_1E5DD0D1AE4  category crt-stl
// body is Hex-Rays output, unmodified: 004d1ae4.c
// RVA 0x4D1AE4  EA 0x1E5DD0D1AE4  size 286
// name sub_1E5DD0D1AE4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0D1AE4(__int64 a1)
{
  int v1; // edx
  char v3; // di
  int v4; // edx
  int v5; // edx
  int v6; // edx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v10; // rax
  int v11; // edx
  int v13; // edx
  int v14; // edx
  int v15; // edx
  int v16; // edx
  __int64 v17; // rax

  v1 = *(_DWORD *)(a1 + 80);
  if ( v1 <= 5 )
  {
    if ( v1 == 5 )
    {
      v7 = 10;
      goto LABEL_37;
    }
    v3 = 0;
    if ( v1 )
    {
      v4 = v1 - 1;
      if ( !v4 )
        return sub_1E5DD0D1E6C(a1, 1);
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          if ( v6 == 1 )
          {
            v7 = 8;
LABEL_37:
            v8 = 0;
            return sub_1E5DD0D1C74(a1, v7, v8);
          }
          return 0;
        }
        v7 = 10;
      }
      else
      {
        v7 = 0;
      }
      v8 = 1;
      return sub_1E5DD0D1C74(a1, v7, v8);
    }
    v10 = sub_1E5DD0D193C(a1 + 32) - 1;
    if ( v10 )
    {
      if ( v10 != 1 )
        return v3;
      v11 = 0;
      return sub_1E5DD0D14DC(a1, v11);
    }
    v13 = 0;
    return sub_1E5DD0D1338(a1, v13);
  }
  v14 = v1 - 6;
  if ( !v14 )
  {
    v7 = 16;
    goto LABEL_37;
  }
  v15 = v14 - 1;
  if ( !v15 )
    return sub_1E5DD0D1C04();
  v16 = v15 - 1;
  if ( !v16 )
  {
    v17 = sub_1E5DD0D193C(a1 + 32) - 1;
    if ( v17 )
    {
      if ( v17 != 1 )
        return 0;
      v11 = 8;
      return sub_1E5DD0D14DC(a1, v11);
    }
    v13 = 8;
    return sub_1E5DD0D1338(a1, v13);
  }
  if ( v16 != 1 )
    return 0;
  if ( *(_BYTE *)(a1 + 58) )
    return 1;
  else
    return sub_1E5DD0D24A4(a1, *(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 8));
}

