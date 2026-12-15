// RVA 0x13bfc0  size 424 B  kind function
// class -
// symbol sub_1E5DCD3BFC0  category unclassified
// body is Hex-Rays output, unmodified: 0013bfc0.c
// RVA 0x13BFC0  EA 0x1E5DCD3BFC0  size 424
// name sub_1E5DCD3BFC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD3BFC0(__int64 a1, __int64 a2)
{
  char *v2; // rax
  int v3; // r14d
  __int64 v5; // rbx
  char v6; // si
  char *v7; // rax
  __int64 v8; // rbp
  _DWORD *v9; // rdi
  char *v10; // rax
  char *v11; // rax
  char *v12; // rax
  char v13; // cl

  v2 = *(char **)(a1 + 192);
  v3 = 0;
  v5 = a1;
  if ( (unsigned __int64)v2 >= *(_QWORD *)(a1 + 200) )
  {
    if ( *(_DWORD *)(a1 + 48) )
    {
      sub_1E5DCD2EF60(a1);
      v7 = *(char **)(v5 + 192);
      a1 = v5;
      v6 = *v7;
      *(_QWORD *)(v5 + 192) = v7 + 1;
    }
    else
    {
      v6 = 0;
    }
  }
  else
  {
    v6 = *v2;
    *(_QWORD *)(a1 + 192) = v2 + 1;
  }
  v8 = 0;
  v9 = (_DWORD *)(a1 + 48);
  while ( 1 )
  {
    if ( *(_QWORD *)(v5 + 16) )
    {
      if ( !(*(unsigned int (__fastcall **)(_QWORD))(v5 + 32))(*(_QWORD *)(v5 + 40)) )
        goto LABEL_12;
      if ( !*v9 )
        break;
    }
    if ( *(_QWORD *)(v5 + 192) >= *(_QWORD *)(v5 + 200) )
      break;
    v9 = (_DWORD *)(v5 + 48);
LABEL_12:
    if ( v6 == 10 )
      break;
    *(_BYTE *)(a2 + v8) = v6;
    ++v3;
    if ( ++v8 == 1023 )
    {
      while ( 1 )
      {
        if ( !*(_QWORD *)(v5 + 16) )
          goto LABEL_22;
        if ( (*(unsigned int (__fastcall **)(_QWORD))(v5 + 32))(*(_QWORD *)(v5 + 40)) )
          break;
        v12 = *(char **)(v5 + 192);
        if ( (unsigned __int64)v12 < *(_QWORD *)(v5 + 200) )
        {
LABEL_24:
          v9 = (_DWORD *)(v5 + 48);
LABEL_25:
          v13 = *v12;
          *(_QWORD *)(v5 + 192) = v12 + 1;
          if ( v13 == 10 )
            goto LABEL_26;
        }
        else if ( *v9 )
        {
          sub_1E5DCD2EF60(v5);
          v12 = *(char **)(v5 + 192);
          goto LABEL_25;
        }
      }
      if ( !*v9 )
        break;
LABEL_22:
      if ( *(_QWORD *)(v5 + 192) >= *(_QWORD *)(v5 + 200) )
        break;
      v12 = *(char **)(v5 + 192);
      goto LABEL_24;
    }
    v10 = *(char **)(v5 + 192);
    if ( (unsigned __int64)v10 >= *(_QWORD *)(v5 + 200) )
    {
      if ( *v9 )
      {
        sub_1E5DCD2EF60(v5);
        v11 = *(char **)(v5 + 192);
        v6 = *v11;
        *(_QWORD *)(v5 + 192) = v11 + 1;
      }
      else
      {
        v6 = 0;
      }
    }
    else
    {
      v6 = *v10;
      v9 = (_DWORD *)(v5 + 48);
      *(_QWORD *)(v5 + 192) = v10 + 1;
    }
  }
LABEL_26:
  *(_BYTE *)(v3 + a2) = 0;
  return a2;
}

