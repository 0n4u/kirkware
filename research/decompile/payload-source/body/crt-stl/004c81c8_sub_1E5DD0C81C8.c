// RVA 0x4c81c8  size 490 B  kind function
// class -
// symbol sub_1E5DD0C81C8  category crt-stl
// body is Hex-Rays output, unmodified: 004c81c8.c
// RVA 0x4C81C8  EA 0x1E5DD0C81C8  size 490
// name sub_1E5DD0C81C8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C81C8(unsigned __int8 *a1, char **a2, char *a3)
{
  __int64 v5; // rcx
  unsigned __int64 v6; // r8
  unsigned __int8 v8; // al
  unsigned __int8 v9; // dl
  char *v10; // rax
  unsigned __int8 v11; // cl
  char *v12; // rax
  char *v13; // rax
  __int64 result; // rax
  char v15; // cl
  unsigned __int8 v16; // cl
  char *v17; // rax
  char v18; // al
  unsigned __int8 v19; // cl
  char *v20; // rax
  unsigned __int8 v21; // dl
  bool v22; // zf

  v5 = 0;
  v6 = 0x1E5DCC00000uLL;
  do
  {
    v8 = *a1;
    if ( *a1 != aNan_0[v5] && v8 != aNan_1[v5] )
    {
      --*a2;
      if ( v8 && **a2 != v8 )
      {
        *(_DWORD *)sub_1E5DD0C5C70() = 22;
        sub_1E5DD0C1FD4();
      }
      result = 7;
LABEL_43:
      *a1 = 0;
      *a2 = a3;
      return result;
    }
    ++v5;
    v9 = *(*a2)++;
    *a1 = v9;
  }
  while ( v5 != 3 );
  v10 = *a2 - 1;
  *a2 = v10;
  if ( v9 && *v10 != v9 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4();
  }
  a3 = *a2;
  v11 = *(*a2)++;
  *a1 = v11;
  v12 = *a2;
  if ( v11 != 40 )
  {
    v13 = v12 - 1;
    *a2 = v13;
    if ( v11 )
    {
      if ( *v13 != v11 )
      {
        *(_DWORD *)sub_1E5DD0C5C70() = 22;
        sub_1E5DD0C1FD4();
      }
    }
    *a1 = 0;
    *a2 = a3;
    return 4;
  }
  v15 = *v12;
  *a2 = v12 + 1;
  *a1 = v15;
  if ( (unsigned __int8)sub_1E5DD0C83FC(a1, a2, v6) )
  {
    v16 = *a1;
    v17 = *a2 - 1;
    *a2 = v17;
    if ( v16 && *v17 != v16 )
    {
      *(_DWORD *)sub_1E5DD0C5C70() = 22;
      sub_1E5DD0C1FD4();
    }
    return 5;
  }
  v18 = sub_1E5DD0C83B4(a1, a2);
  v19 = *a1;
  if ( !v18 )
  {
    if ( v19 == 41 )
      return 4;
    v21 = *a1;
    while ( v21 )
    {
      if ( (unsigned __int8)(v21 - 48) > 9u
        && (unsigned __int8)(v21 - 97) > 0x19u
        && (unsigned __int8)(v21 - 65) > 0x19u
        && v21 != 95 )
      {
        v22 = *--*a2 == (char)v21;
        goto LABEL_40;
      }
      v19 = *(*a2)++;
      v21 = v19;
      *a1 = v19;
      if ( v19 == 41 )
        return 4;
    }
    --*a2;
    if ( !v19 )
      goto LABEL_42;
    v22 = **a2 == (char)v19;
LABEL_40:
    if ( !v22 )
    {
      *(_DWORD *)sub_1E5DD0C5C70() = 22;
      sub_1E5DD0C1FD4();
    }
LABEL_42:
    result = 4;
    goto LABEL_43;
  }
  v20 = *a2 - 1;
  *a2 = v20;
  if ( v19 && *v20 != v19 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4();
  }
  return 6;
}

