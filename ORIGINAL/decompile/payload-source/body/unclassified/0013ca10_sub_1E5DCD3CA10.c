// RVA 0x13ca10  size 486 B  kind function
// class -
// symbol sub_1E5DCD3CA10  category unclassified
// body is Hex-Rays output, unmodified: 0013ca10.c
// RVA 0x13CA10  EA 0x1E5DCD3CA10  size 486
// name sub_1E5DCD3CA10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD3CA10(__int64 a1, _BYTE *a2)
{
  _DWORD *v4; // rbp
  _QWORD *v5; // rdi
  char **v6; // rsi
  char *v7; // rax
  char v8; // cl
  char *v9; // rax
  unsigned __int64 result; // rax
  _QWORD *v11; // r14
  _QWORD *v12; // rsi
  _DWORD *v13; // rdi
  _QWORD *v14; // r15
  _QWORD *v15; // rcx
  _BYTE *v16; // rax
  char v17; // cl

LABEL_1:
  v4 = (_DWORD *)(a1 + 48);
  v5 = (_QWORD *)(a1 + 200);
  v6 = (char **)(a1 + 192);
  while ( 1 )
  {
    if ( *(_QWORD *)(a1 + 16) )
    {
      if ( !(*(unsigned int (__fastcall **)(_QWORD))(a1 + 32))(*(_QWORD *)(a1 + 40)) )
        goto LABEL_7;
      if ( !*v4 )
        break;
      v5 = (_QWORD *)(a1 + 200);
      v6 = (char **)(a1 + 192);
    }
    if ( (unsigned __int64)*v6 >= *v5 )
      break;
LABEL_7:
    if ( *a2 != 32 && (unsigned __int8)(*a2 - 9) > 4u )
      break;
    v7 = *v6;
    if ( (unsigned __int64)*v6 >= *v5 )
    {
      if ( *(_DWORD *)(a1 + 48) )
      {
        sub_1E5DCD2EF60(a1);
        v9 = *(char **)(a1 + 192);
        v8 = *v9;
        *(_QWORD *)(a1 + 192) = v9 + 1;
      }
      else
      {
        v8 = 0;
      }
    }
    else
    {
      v8 = *v7;
      *(_QWORD *)(a1 + 192) = v7 + 1;
    }
    *a2 = v8;
    v4 = (_DWORD *)(a1 + 48);
  }
  if ( !*(_QWORD *)(a1 + 16) )
    goto LABEL_18;
  result = (*(__int64 (__fastcall **)(_QWORD))(a1 + 32))(*(_QWORD *)(a1 + 40));
  if ( (_DWORD)result )
  {
    if ( *(_DWORD *)(a1 + 48) )
    {
LABEL_18:
      v11 = (_QWORD *)(a1 + 200);
      result = *(_QWORD *)(a1 + 200);
      v12 = (_QWORD *)(a1 + 192);
      if ( *(_QWORD *)(a1 + 192) < result )
        goto LABEL_19;
    }
    return result;
  }
  v11 = (_QWORD *)(a1 + 200);
  v12 = (_QWORD *)(a1 + 192);
LABEL_19:
  if ( *a2 == 35 )
  {
    v13 = (_DWORD *)(a1 + 48);
    while ( 1 )
    {
      v14 = v11;
      if ( *(_QWORD *)(a1 + 16) )
      {
        if ( !(*(unsigned int (__fastcall **)(_QWORD))(a1 + 32))(*(_QWORD *)(a1 + 40)) )
          goto LABEL_29;
        if ( !*v13 )
          goto LABEL_1;
        v15 = (_QWORD *)(a1 + 192);
        v11 = (_QWORD *)(a1 + 200);
      }
      else
      {
        v15 = v12;
      }
      if ( *v12 >= *v14 )
        goto LABEL_1;
      v12 = v15;
      v13 = (_DWORD *)(a1 + 48);
LABEL_29:
      if ( *a2 == 10 || *a2 == 13 )
        goto LABEL_1;
      v16 = (_BYTE *)*v12;
      if ( *v12 >= *v11 )
      {
        if ( *v13 )
        {
          sub_1E5DCD2EF60(a1);
          v17 = *(_BYTE *)(*v12)++;
          *a2 = v17;
        }
        else
        {
          *a2 = 0;
        }
      }
      else
      {
        v13 = (_DWORD *)(a1 + 48);
        *a2 = *v16;
        *v12 = v16 + 1;
      }
    }
  }
  return result;
}

