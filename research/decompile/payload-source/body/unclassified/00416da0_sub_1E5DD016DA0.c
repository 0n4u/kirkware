// RVA 0x416da0  size 870 B  kind function
// class -
// symbol sub_1E5DD016DA0  category unclassified
// body is Hex-Rays output, unmodified: 00416da0.c
// RVA 0x416DA0  EA 0x1E5DD016DA0  size 870
// name sub_1E5DD016DA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD016DA0(_QWORD *a1)
{
  __int64 v1; // rbx
  unsigned int v2; // esi
  const char *v4; // r9
  char *v5; // rax
  char i; // cl
  _QWORD *v7; // rax
  const char **v9; // r15
  char *v10; // rdi
  __int64 v11; // rax
  __int64 v12; // r14
  __int64 v13; // rdx
  char v14; // al
  __int64 v15; // rdx
  char *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  _QWORD *v21; // rax
  int v22; // eax
  __int16 v23; // di
  unsigned int v24; // eax
  unsigned __int8 *v25; // [rsp+20h] [rbp-148h] BYREF
  _BYTE v26[256]; // [rsp+30h] [rbp-138h] BYREF

  v1 = a1[57];
  v2 = 0;
  if ( a1[613] )
  {
    v4 = *(const char **)(a1[3] + 480LL);
    v5 = (char *)v4;
    for ( i = *v4; *v5; i = *v5 )
    {
      ++v5;
      if ( i < 0 )
        return 43;
    }
    sub_1E5DCFE9AA0(v26, 256, "USER,%s", v4);
    v7 = sub_1E5DCFE1F60(*(_QWORD *)(v1 + 7200), (__int64)v26);
    if ( !v7 )
    {
      sub_1E5DCFE2000(*(LPVOID **)(v1 + 7200));
      *(_QWORD *)(v1 + 7200) = 0;
      return 27;
    }
    *(_QWORD *)(v1 + 7200) = v7;
    *(_DWORD *)(v1 + 2212) = 1;
  }
  v9 = (const char **)a1[160];
  if ( !v9 )
    return v2;
  while ( !v2 )
  {
    v10 = (char *)*v9;
    v11 = sub_1E5DD0BDD7C(*v9, 61);
    if ( !v11 )
      goto LABEL_39;
    v12 = v11 + 1;
    v13 = v11;
    v14 = *(_BYTE *)(v11 + 1);
    v15 = v13 - (_QWORD)v10;
    v16 = (char *)v12;
    if ( v14 )
    {
      do
      {
        ++v16;
        if ( v14 < 0 )
          goto LABEL_40;
        v14 = *v16;
      }
      while ( *v16 );
    }
    v17 = v15 - 2;
    if ( v17 )
    {
      v18 = v17 - 3;
      if ( v18 )
      {
        v19 = v18 - 1;
        if ( v19 )
        {
          v20 = v19 - 1;
          if ( v20 )
          {
            if ( v20 == 1 )
            {
              if ( sub_1E5DCFE8420(v10, "XDISPLOC", 8) )
              {
                *(_QWORD *)(v1 + 7184) = v12;
                *(_DWORD *)(v1 + 2196) = 1;
                goto LABEL_40;
              }
            }
            else
            {
              sub_1E5DCFE90A0((__int64)a1, "Unknown telnet option %s", *v9);
            }
          }
          else if ( sub_1E5DCFE8420(v10, "NEW_ENV", 7) )
          {
            v21 = sub_1E5DCFE1F60(*(_QWORD *)(v1 + 7200), v12);
            if ( v21 )
            {
              *(_QWORD *)(v1 + 7200) = v21;
              *(_DWORD *)(v1 + 2212) = 1;
            }
            else
            {
              v2 = 27;
            }
            goto LABEL_40;
          }
        }
        else if ( sub_1E5DCFE8420(v10, "BINARY", 6) )
        {
          if ( (unsigned int)sub_1E5DD0D3494(v12) != 1 )
          {
            *(_DWORD *)(v1 + 2056) = 0;
            *(_DWORD *)(v1 + 5128) = 0;
          }
          goto LABEL_40;
        }
      }
      else if ( sub_1E5DCFE8420(v10, "TTYPE", 5) )
      {
        *(_QWORD *)(v1 + 7176) = v12;
        *(_DWORD *)(v1 + 2152) = 1;
        goto LABEL_40;
      }
    }
    else if ( sub_1E5DCFE8420(v10, "WS", 2) )
    {
      v22 = sub_1E5DD0C6C00(v12, &v25, 10);
      v23 = v22;
      if ( (unsigned int)(v22 - 1) <= 0xFFFE && (unsigned __int8)sub_1E5DCFE8270(*v25) == 120 )
      {
        v24 = sub_1E5DD0C6C00(++v25, 0, 10);
        if ( v24 )
        {
          if ( v24 <= 0xFFFF )
          {
            *(_WORD *)(v1 + 7192) = v23;
            *(_WORD *)(v1 + 7194) = v24;
            *(_DWORD *)(v1 + 2180) = 1;
          }
          goto LABEL_40;
        }
      }
LABEL_39:
      sub_1E5DCFE90A0((__int64)a1, "Syntax error in telnet option: %s", *v9);
      v2 = 49;
      goto LABEL_40;
    }
    v2 = 48;
LABEL_40:
    v9 = (const char **)v9[1];
    if ( !v9 )
    {
      if ( !v2 )
        return v2;
      break;
    }
  }
  sub_1E5DCFE2000(*(LPVOID **)(v1 + 7200));
  *(_QWORD *)(v1 + 7200) = 0;
  return v2;
}

