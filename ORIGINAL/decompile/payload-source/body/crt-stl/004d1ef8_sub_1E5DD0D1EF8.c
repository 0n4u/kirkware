// RVA 0x4d1ef8  size 457 B  kind function
// class -
// symbol sub_1E5DD0D1EF8  category crt-stl
// body is Hex-Rays output, unmodified: 004d1ef8.c
// RVA 0x4D1EF8  EA 0x1E5DD0D1EF8  size 457
// name sub_1E5DD0D1EF8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0D1EF8(__int64 a1)
{
  unsigned __int8 *v1; // r8
  unsigned int v3; // ecx
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  unsigned int v6; // ecx
  int v7; // r9d
  int v8; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  int v14; // ecx

  v1 = *(unsigned __int8 **)(a1 + 8);
  v3 = *v1;
  if ( v3 > 0x64 )
  {
    if ( v3 <= 0x6F )
    {
      if ( v3 == 111 )
      {
        *(_DWORD *)(a1 + 48) = 4;
        goto LABEL_54;
      }
      v10 = v3 - 101;
      if ( !v10 )
        goto LABEL_9;
      v11 = v10 - 1;
      if ( !v11 )
        goto LABEL_9;
      v12 = v11 - 1;
      if ( !v12 )
        goto LABEL_9;
      v13 = v12 - 2;
      if ( v13 )
      {
        if ( v13 == 5 )
        {
          *(_DWORD *)(a1 + 48) = 9;
          goto LABEL_54;
        }
        goto LABEL_44;
      }
      goto LABEL_38;
    }
    if ( v3 == 112 )
    {
      *(_DWORD *)(a1 + 40) = 10;
      goto LABEL_53;
    }
    if ( v3 != 115 )
    {
      if ( v3 == 117 )
      {
        *(_DWORD *)(a1 + 48) = 5;
        goto LABEL_54;
      }
      if ( v3 != 120 )
        goto LABEL_44;
LABEL_53:
      *(_DWORD *)(a1 + 48) = 6;
      goto LABEL_54;
    }
LABEL_46:
    v14 = *(_DWORD *)(a1 + 40);
    if ( v14 == 2 )
    {
      *(_BYTE *)(a1 + 44) = 0;
    }
    else if ( ((v14 - 3) & 0xFFFFFFFA) == 0 && v14 != 7 )
    {
      *(_BYTE *)(a1 + 44) = 1;
    }
    *(_DWORD *)(a1 + 48) = 1;
    goto LABEL_54;
  }
  if ( v3 == 100 )
  {
    *(_DWORD *)(a1 + 48) = 3;
    goto LABEL_54;
  }
  if ( v3 <= 0x49 )
  {
    if ( v3 != 73 )
    {
      v4 = v3 - 65;
      if ( v4 )
      {
        v5 = v4 - 2;
        if ( v5 )
        {
          v6 = v5 - 2;
          if ( !v6 || v6 - 1 <= 1 )
            goto LABEL_9;
LABEL_44:
          *(_QWORD *)(a1 + 16) = 22;
          *(_WORD *)(a1 + 24) = 0;
          *(_BYTE *)(a1 + 26) = 0;
          *(_QWORD *)(a1 + 32) = 0;
          *(_DWORD *)(a1 + 40) = 0;
          *(_BYTE *)(a1 + 44) = 0;
          *(_DWORD *)(a1 + 48) = 0;
          return 0;
        }
LABEL_15:
        if ( !*(_QWORD *)(a1 + 32) )
          *(_QWORD *)(a1 + 32) = 1;
        v7 = *(_DWORD *)(a1 + 40);
        if ( v7 == 2 )
        {
          *(_BYTE *)(a1 + 44) = 0;
        }
        else if ( ((v7 - 3) & 0xFFFFFFFA) == 0 && v7 != 7 )
        {
          *(_BYTE *)(a1 + 44) = 1;
        }
        *(_DWORD *)(a1 + 48) = 0;
        *(_QWORD *)(a1 + 8) = v1 + 1;
        return 1;
      }
      goto LABEL_9;
    }
LABEL_38:
    *(_DWORD *)(a1 + 48) = 2;
    goto LABEL_54;
  }
  if ( v3 == 83 )
    goto LABEL_46;
  if ( v3 == 88 )
    goto LABEL_53;
  if ( v3 != 91 )
  {
    if ( v3 != 97 )
    {
      if ( v3 != 99 )
        goto LABEL_44;
      goto LABEL_15;
    }
LABEL_9:
    *(_DWORD *)(a1 + 48) = 7;
LABEL_54:
    *(_QWORD *)(a1 + 8) = v1 + 1;
    return 1;
  }
  v8 = *(_DWORD *)(a1 + 40);
  if ( v8 == 2 )
  {
    *(_BYTE *)(a1 + 44) = 0;
  }
  else if ( ((v8 - 3) & 0xFFFFFFFA) == 0 && v8 != 7 )
  {
    *(_BYTE *)(a1 + 44) = 1;
  }
  *(_DWORD *)(a1 + 48) = 8;
  *(_QWORD *)(a1 + 8) = v1 + 1;
  return sub_1E5DD0D2274(a1);
}

