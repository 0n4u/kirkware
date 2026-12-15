// RVA 0x139860  size 384 B  kind function
// class -
// symbol sub_1E5DCD39860  category unclassified
// body is Hex-Rays output, unmodified: 00139860.c
// RVA 0x139860  EA 0x1E5DCD39860  size 384
// name sub_1E5DCD39860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD39860(__int64 a1, _BYTE *a2, int a3)
{
  int v3; // r14d
  unsigned int v7; // ebp
  unsigned __int8 *v8; // rax
  unsigned __int8 v9; // dl
  char *v10; // rax
  int v11; // ecx
  int v12; // esi
  char v13; // cl
  char *v14; // rax
  int v15; // esi
  char *v16; // rax
  char v17; // cl
  char *v18; // rax

  v3 = 0;
  v7 = a3;
  if ( a3 <= 0 )
    return 1;
  while ( 1 )
  {
    v8 = *(unsigned __int8 **)(a1 + 192);
    if ( (unsigned __int64)v8 < *(_QWORD *)(a1 + 200) )
      goto LABEL_5;
    if ( !*(_DWORD *)(a1 + 48) )
      break;
    sub_1E5DCD2EF60(a1);
    v8 = *(unsigned __int8 **)(a1 + 192);
LABEL_5:
    v9 = *v8;
    v10 = (char *)(v8 + 1);
    *(_QWORD *)(a1 + 192) = v10;
    v11 = v9;
    if ( v9 != 0x80 )
    {
      if ( v9 < 0x80u )
        goto LABEL_18;
      if ( v9 > 0x80u )
      {
        v12 = 257 - v9;
        if ( v12 > (int)v7 )
          return 0;
        if ( (unsigned __int64)v10 >= *(_QWORD *)(a1 + 200) )
        {
          if ( *(_DWORD *)(a1 + 48) )
          {
            sub_1E5DCD2EF60(a1);
            v14 = *(char **)(a1 + 192);
            v13 = *v14;
            *(_QWORD *)(a1 + 192) = v14 + 1;
          }
          else
          {
            v13 = 0;
          }
        }
        else
        {
          v13 = *v10;
          *(_QWORD *)(a1 + 192) = v10 + 1;
        }
        for ( v3 += v12; v12; --v12 )
        {
          *a2 = v13;
          a2 += 4;
        }
      }
    }
LABEL_26:
    v7 = a3 - v3;
    if ( a3 - v3 <= 0 )
      return 1;
  }
  v11 = 0;
LABEL_18:
  v15 = v11 + 1;
  if ( v11 + 1 <= v7 )
  {
    v3 += v15;
    do
    {
      v16 = *(char **)(a1 + 192);
      if ( (unsigned __int64)v16 >= *(_QWORD *)(a1 + 200) )
      {
        if ( *(_DWORD *)(a1 + 48) )
        {
          sub_1E5DCD2EF60(a1);
          v18 = *(char **)(a1 + 192);
          v17 = *v18;
          *(_QWORD *)(a1 + 192) = v18 + 1;
        }
        else
        {
          v17 = 0;
        }
      }
      else
      {
        v17 = *v16;
        *(_QWORD *)(a1 + 192) = v16 + 1;
      }
      *a2 = v17;
      a2 += 4;
      --v15;
    }
    while ( v15 );
    goto LABEL_26;
  }
  return 0;
}

