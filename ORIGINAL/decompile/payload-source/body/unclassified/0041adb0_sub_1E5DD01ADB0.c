// RVA 0x41adb0  size 1247 B  kind function
// class -
// symbol sub_1E5DD01ADB0  category unclassified
// body is Hex-Rays output, unmodified: 0041adb0.c
// RVA 0x41ADB0  EA 0x1E5DD01ADB0  size 1247
// name sub_1E5DD01ADB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD01ADB0(__int64 a1, __int64 a2, _WORD *a3, unsigned __int64 a4, _DWORD *a5)
{
  __int64 v5; // rsi
  size_t v7; // r14
  _BYTE *v9; // rcx
  char *v12; // rax
  unsigned __int64 v13; // rdi
  unsigned __int64 v15; // rdi
  char *v16; // rcx
  _BYTE *v17; // rbx
  __int64 v18; // r8
  char *v19; // rdx
  unsigned __int64 v20; // rbp
  char *v21; // rcx
  _BYTE *v22; // r14
  unsigned __int64 v23; // rdi
  char *v24; // rcx
  _BYTE *v25; // rbx
  int v26; // eax

  v5 = *(_QWORD *)(a1 + 456);
  v7 = -1;
  v9 = (_BYTE *)(a2 + 1940);
  do
    ++v7;
  while ( v9[v7] );
  if ( a4 >= v7 + 1 && !memcmp(v9, a3, v7) )
  {
    v12 = (char *)a3 + v7;
    if ( *((_BYTE *)a3 + v7) == 32 )
    {
      v13 = -1LL - v7 + a4;
      if ( v13 >= 2 && *(_WORD *)(v12 + 1) == 19279 )
      {
        *a5 = 1;
        return 1;
      }
      else if ( v13 >= 7 && *(_DWORD *)(v12 + 1) == 1095062096 && *(_WORD *)(v12 + 5) == 21589 && v12[7] == 72 )
      {
        *a5 = 3;
        return 1;
      }
      else
      {
        *a5 = 2;
        return 1;
      }
    }
  }
  if ( a4 >= 2 && *a3 == 8234 )
  {
    if ( *(_DWORD *)(a2 + 1936) == 2 )
    {
      v15 = (unsigned __int64)a3 + a4;
      v16 = (char *)(a3 + 1);
      if ( (unsigned __int64)(a3 + 1) < v15 && (unsigned __int8)(*v16 - 48) <= 9u )
      {
        while ( (unsigned __int64)++v16 < v15 )
        {
          if ( *v16 < 48 )
            goto LABEL_90;
          if ( *v16 > 57 )
            return 0;
        }
        if ( v16 == (char *)v15 )
          return 0;
LABEL_90:
        if ( *v16 != 32 )
          return 0;
        ++v16;
      }
      v17 = v16 + 10;
      if ( (unsigned __int64)(v16 + 10) <= v15 )
      {
        v18 = 10;
        v19 = "CAPABILITY";
        goto LABEL_94;
      }
      return 0;
    }
    if ( *(_DWORD *)(a2 + 1936) != 7 )
    {
      switch ( *(_DWORD *)(a2 + 1936) )
      {
        case 8:
LABEL_97:
          *a5 = 42;
          return 1;
        case 9:
          v15 = (unsigned __int64)a3 + a4;
          v16 = (char *)(a3 + 1);
          if ( (unsigned __int64)(a3 + 1) < v15 && (unsigned __int8)(*v16 - 48) <= 9u )
          {
            while ( (unsigned __int64)++v16 < v15 )
            {
              if ( *v16 < 48 )
                goto LABEL_40;
              if ( *v16 > 57 )
                return 0;
            }
            if ( v16 == (char *)v15 )
              return 0;
LABEL_40:
            if ( *v16 != 32 )
              return 0;
            ++v16;
          }
          v17 = v16 + 5;
          if ( (unsigned __int64)(v16 + 5) <= v15 )
          {
            v18 = 5;
            v19 = "FETCH";
            goto LABEL_94;
          }
          break;
        case 0xD:
          v15 = (unsigned __int64)a3 + a4;
          v16 = (char *)(a3 + 1);
          if ( (unsigned __int64)(a3 + 1) < v15 && (unsigned __int8)(*v16 - 48) <= 9u )
          {
            while ( (unsigned __int64)++v16 < v15 )
            {
              if ( *v16 < 48 )
                goto LABEL_29;
              if ( *v16 > 57 )
                return 0;
            }
            if ( v16 == (char *)v15 )
              return 0;
LABEL_29:
            if ( *v16 != 32 )
              return 0;
            ++v16;
          }
          v17 = v16 + 6;
          if ( (unsigned __int64)(v16 + 6) <= v15 )
          {
            v18 = 6;
            v19 = "SEARCH";
LABEL_94:
            if ( sub_1E5DCFE8420(v16, (unsigned __int8 *)v19, v18) && (*v17 == 32 || v17 + 2 == (_BYTE *)v15) )
              goto LABEL_97;
          }
          break;
      }
      return 0;
    }
    if ( !*(_QWORD *)(v5 + 64) )
    {
      v20 = (unsigned __int64)a3 + a4;
      v21 = (char *)(a3 + 1);
      if ( a3 + 1 < (_WORD *)((char *)a3 + a4) && (unsigned __int8)(*v21 - 48) <= 9u )
      {
        while ( (unsigned __int64)++v21 < v20 )
        {
          if ( *v21 < 48 )
            goto LABEL_52;
          if ( *v21 > 57 )
            return 0;
        }
        if ( v21 == (char *)v20 )
          return 0;
LABEL_52:
        if ( *v21 != 32 )
          return 0;
        ++v21;
      }
      v22 = v21 + 4;
      if ( (unsigned __int64)(v21 + 4) > v20
        || !sub_1E5DCFE8420(v21, "LIST", 4)
        || *v22 != 32 && v22 + 2 != (_BYTE *)v20 )
      {
        return 0;
      }
    }
    if ( !*(_QWORD *)(v5 + 64) || (unsigned __int8)sub_1E5DD01B340(a3, a4) )
      goto LABEL_97;
    if ( sub_1E5DCFE83B0(*(_BYTE **)(v5 + 64), "STORE") )
    {
      v23 = (unsigned __int64)a3 + a4;
      v24 = (char *)(a3 + 1);
      if ( (unsigned __int64)(a3 + 1) >= v23 || (unsigned __int8)(*v24 - 48) > 9u )
      {
LABEL_70:
        v25 = v24 + 5;
        if ( (unsigned __int64)(v24 + 5) <= v23
          && sub_1E5DCFE8420(v24, "FETCH", 5)
          && (*v25 == 32 || v25 + 2 == (_BYTE *)v23) )
        {
          goto LABEL_97;
        }
        goto LABEL_74;
      }
      while ( (unsigned __int64)++v24 < v23 )
      {
        if ( *v24 < 48 )
          goto LABEL_68;
        if ( *v24 > 57 )
          goto LABEL_74;
      }
      if ( v24 == (char *)v23 )
        goto LABEL_74;
LABEL_68:
      if ( *v24 == 32 )
      {
        ++v24;
        goto LABEL_70;
      }
    }
LABEL_74:
    if ( sub_1E5DCFE83B0(*(_BYTE **)(v5 + 64), "SELECT")
      || sub_1E5DCFE83B0(*(_BYTE **)(v5 + 64), "EXAMINE")
      || sub_1E5DCFE83B0(*(_BYTE **)(v5 + 64), "SEARCH")
      || sub_1E5DCFE83B0(*(_BYTE **)(v5 + 64), "EXPUNGE")
      || sub_1E5DCFE83B0(*(_BYTE **)(v5 + 64), "LSUB")
      || sub_1E5DCFE83B0(*(_BYTE **)(v5 + 64), "UID")
      || sub_1E5DCFE83B0(*(_BYTE **)(v5 + 64), "GETQUOTAROOT") )
    {
      goto LABEL_97;
    }
    if ( sub_1E5DCFE83B0(*(_BYTE **)(v5 + 64), "NOOP") )
    {
      *a5 = 42;
      return 1;
    }
    return 0;
  }
  if ( !v5 || *(_QWORD *)(v5 + 64) )
    return 0;
  if ( a4 == 3 )
  {
    if ( *(_BYTE *)a3 == 43 )
      goto LABEL_105;
  }
  else if ( a4 < 2 )
  {
    return 0;
  }
  if ( *a3 != 8235 )
    return 0;
LABEL_105:
  v26 = *(_DWORD *)(a2 + 1936);
  if ( v26 == 5 || v26 == 11 )
  {
    *a5 = 43;
    return 1;
  }
  else
  {
    sub_1E5DCFE90A0(a1, "Unexpected continuation response");
    *a5 = -1;
    return 1;
  }
}

