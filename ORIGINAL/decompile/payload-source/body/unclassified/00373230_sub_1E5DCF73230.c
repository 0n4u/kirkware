// RVA 0x373230  size 596 B  kind function
// class -
// symbol sub_1E5DCF73230  category unclassified
// body is Hex-Rays output, unmodified: 00373230.c
// RVA 0x373230  EA 0x1E5DCF73230  size 596
// name sub_1E5DCF73230
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCF73230(unsigned int a1)
{
  unsigned __int8 v1; // r11
  int v2; // esi
  unsigned int v3; // ebp
  unsigned __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // rdi
  unsigned int v7; // eax
  int v8; // ebx
  char v9; // r9
  char v10; // al
  int v11; // ecx
  int v12; // ecx
  int v14; // esi
  unsigned int v15; // ebp
  unsigned __int64 v16; // rdx
  int v17; // ecx
  unsigned __int64 v18; // rdi
  unsigned int v19; // eax
  int v20; // ebx
  __int64 v21; // rax
  char v22; // al
  int v23; // ecx
  int v24; // ecx

  v1 = a1;
  if ( a1 >= 0x10000 )
  {
    if ( a1 >= 0x20000 )
    {
      return a1 - 173790 > 0x21
          && a1 - 177973 > 0xA
          && a1 - 178206 > 1
          && a1 - 183970 > 0xD
          && a1 - 191457 > 0xC1E
          && a1 - 195102 > 0x5E1
          && a1 - 201547 > 0xAEDB4
          && a1 - 918000 > 0x2FE0F
          && a1 < 0x110000;
    }
    else
    {
      v14 = (unsigned __int16)a1;
      v15 = BYTE1(a1);
      v16 = 0;
      v17 = 0;
      v18 = 0;
      while ( 1 )
      {
        v19 = *(unsigned __int16 *)&byte_1E5DD191E80[v18 + 304];
        v20 = v17 + (v19 >> 8);
        if ( v15 < (unsigned __int8)v19 )
        {
LABEL_25:
          v9 = 1;
          do
          {
            v22 = byte_1E5DD191E80[v16 + 880];
            if ( v22 >= 0 )
            {
              v24 = byte_1E5DD191E80[v16 + 880];
            }
            else
            {
              v23 = byte_1E5DD191E80[v16 + 881];
              ++v16;
              v24 = ((v22 & 0x7F) << 8) | v23;
            }
            v14 -= v24;
            if ( v14 < 0 )
              return v9;
            v9 ^= 1u;
            ++v16;
          }
          while ( v16 < 0x1A3 );
          return v9;
        }
        if ( v15 == (unsigned __int8)v19 )
        {
          v21 = v17;
          if ( v17 < (__int64)v20 )
            break;
        }
LABEL_24:
        v18 += 2LL;
        v17 = v20;
        if ( v18 >= 0x4C )
          goto LABEL_25;
      }
      while ( byte_1E5DD191E80[v21 + 384] != (unsigned __int16)v1 )
      {
        if ( ++v21 >= v20 )
          goto LABEL_24;
      }
      return 0;
    }
  }
  else
  {
    v2 = (unsigned __int16)a1;
    v3 = BYTE1(a1);
    v4 = 0;
    LODWORD(v5) = 0;
    v6 = 0;
    while ( 1 )
    {
      v7 = *(unsigned __int16 *)((char *)&unk_1E5DD191E20 + v6);
      v8 = v5 + (v7 >> 8);
      if ( v3 < (unsigned __int8)v7 )
      {
LABEL_9:
        v9 = 1;
        do
        {
          v10 = byte_1E5DD191E80[v4 + 560];
          if ( v10 >= 0 )
          {
            v12 = byte_1E5DD191E80[v4 + 560];
          }
          else
          {
            v11 = byte_1E5DD191E80[v4 + 561];
            ++v4;
            v12 = ((v10 & 0x7F) << 8) | v11;
          }
          v2 -= v12;
          if ( v2 < 0 )
            break;
          v9 ^= 1u;
          ++v4;
        }
        while ( v4 < 0x135 );
        return v9;
      }
      if ( v3 == (unsigned __int8)v7 )
      {
        v5 = (int)v5;
        if ( (int)v5 < (__int64)v8 )
          break;
      }
LABEL_8:
      v6 += 2LL;
      LODWORD(v5) = v8;
      if ( v6 >= 0x52 )
        goto LABEL_9;
    }
    while ( byte_1E5DD191E80[v5] != (unsigned __int16)v1 )
    {
      if ( ++v5 >= v8 )
        goto LABEL_8;
    }
    return 0;
  }
}

