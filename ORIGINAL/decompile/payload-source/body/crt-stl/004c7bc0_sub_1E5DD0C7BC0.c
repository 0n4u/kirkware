// RVA 0x4c7bc0  size 1220 B  kind function
// class -
// symbol sub_1E5DD0C7BC0  category crt-stl
// body is Hex-Rays output, unmodified: 004c7bc0.c
// RVA 0x4C7BC0  EA 0x1E5DD0C7BC0  size 1220
// name sub_1E5DD0C7BC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C7BC0(__int64 *a1, char **a2, __int64 a3)
{
  char *v3; // r14
  unsigned int v7; // ebx
  char v8; // si
  unsigned __int8 v9; // r12
  char *v10; // rcx
  char v11; // dl
  char *v12; // r8
  _BYTE *v13; // r13
  _BYTE *v14; // r10
  int v15; // edx
  char v16; // r9
  _BYTE *v17; // rsi
  unsigned int v18; // eax
  __int64 v19; // rax
  char *v20; // rax
  char v21; // cl
  char i; // dl
  unsigned int v23; // eax
  char *v24; // rax
  char *v26; // r14
  char v27; // al
  char v28; // cl
  char *v29; // r8
  int v30; // ebx
  char v31; // r10
  char v32; // al
  char v33; // dl
  char v34; // r9
  bool v35; // cc
  unsigned int v36; // edx
  unsigned int v37; // eax
  char *v38; // r8
  char *v39; // r8
  _BYTE *v40; // rax
  int v41; // ebx
  int *v42; // rax
  int v43; // [rsp+58h] [rbp+10h] BYREF
  int *v44; // [rsp+60h] [rbp+18h]

  v44 = (int *)a3;
  v3 = *a2;
  if ( !*a2 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4();
    return 7;
  }
  v7 = (unsigned __int8)*v3;
  *a2 = v3 + 1;
  LOBYTE(v43) = v7;
  v8 = v7;
  if ( (unsigned int)sub_1E5DD0C6A20(v7, 8, a1) )
  {
    do
    {
      LOBYTE(v7) = *(*a2)++;
      LOBYTE(v43) = v7;
    }
    while ( (unsigned int)sub_1E5DD0C6A20((unsigned __int8)v7, 8, a1) );
    v8 = v7;
  }
  *(_BYTE *)(a3 + 776) = v8 == 45;
  if ( v8 == 45 || v8 == 43 )
  {
    LOBYTE(v7) = *(*a2)++;
    v8 = v7;
    LOBYTE(v43) = v7;
  }
  if ( v8 == 73 || v8 == 105 )
    return sub_1E5DD0C8084(&v43, a2, v3);
  if ( (((_BYTE)v7 - 78) & 0xDF) == 0 )
    return sub_1E5DD0C81C8(&v43, a2, v3);
  v9 = 0;
  if ( (_BYTE)v7 == 48 )
  {
    v10 = *a2;
    v11 = **a2;
    v12 = *a2 + 1;
    *a2 = v12;
    if ( ((v11 - 88) & 0xDF) != 0 )
    {
      *a2 = v10;
      if ( v11 && *v10 != v11 )
      {
        *(_DWORD *)sub_1E5DD0C5C70() = 22;
        sub_1E5DD0C1FD4();
      }
    }
    else
    {
      LOBYTE(v7) = *v12;
      *a2 = v12 + 1;
      v9 = 1;
      v3 = v10;
    }
  }
  v13 = (_BYTE *)(a3 + 8);
  v14 = v44 + 194;
  v15 = 0;
  v16 = 0;
  v17 = v13;
  if ( (_BYTE)v7 == 48 )
  {
    v16 = 1;
    do
      LOBYTE(v7) = *(*a2)++;
    while ( (_BYTE)v7 == 48 );
  }
  while ( 1 )
  {
    if ( (unsigned __int8)(v7 - 48) > 9u )
    {
      if ( (unsigned __int8)(v7 - 97) > 0x19u )
        v18 = (unsigned __int8)(v7 - 65) > 0x19u ? -1 : (char)v7 - 55;
      else
        v18 = (char)v7 - 87;
    }
    else
    {
      v18 = (char)v7 - 48;
    }
    if ( v18 > (v9 != 0 ? 15 : 9) )
      break;
    v16 = 1;
    if ( v17 != v14 )
      *v17++ = v18;
    ++v15;
    LOBYTE(v7) = *(*a2)++;
  }
  v19 = *a1;
  v43 = v15;
  if ( (_BYTE)v7 == ***(_BYTE ***)(v19 + 248) )
  {
    LOBYTE(v7) = **a2;
    v20 = *a2 + 1;
    *a2 = v20;
    v21 = v7;
    if ( v17 == v13 && (_BYTE)v7 == 48 )
    {
      v16 = 1;
      do
      {
        LOBYTE(v7) = *v20;
        --v15;
        *a2 = ++v20;
      }
      while ( (_BYTE)v7 == 48 );
      v43 = v15;
      v21 = v7;
    }
    for ( i = v21; ; i = v7 )
    {
      if ( v21 < 48 || i > 57 )
      {
        if ( (unsigned __int8)(v7 - 97) > 0x19u )
          v23 = (unsigned __int8)(v7 - 65) > 0x19u ? -1 : (char)v7 - 55;
        else
          v23 = (char)v7 - 87;
      }
      else
      {
        v23 = (char)v7 - 48;
      }
      if ( v23 > (v9 != 0 ? 15 : 9) )
        break;
      v16 = 1;
      if ( v17 != v14 )
        *v17++ = v23;
      LOBYTE(v7) = *(*a2)++;
      v21 = v7;
    }
  }
  v24 = *a2 - 1;
  *a2 = v24;
  if ( !v16 )
  {
    if ( (_BYTE)v7 && *v24 != (_BYTE)v7 )
    {
      *(_DWORD *)sub_1E5DD0C5C70() = 22;
      sub_1E5DD0C1FD4();
    }
    *a2 = v3;
    if ( !v9 )
      return 7;
    return 2;
  }
  if ( (_BYTE)v7 && *v24 != (_BYTE)v7 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4();
  }
  v26 = *a2;
  v27 = 0;
  v28 = **a2;
  v29 = *a2 + 1;
  *a2 = v29;
  switch ( v28 )
  {
    case 'E':
      goto LABEL_65;
    case 'P':
LABEL_64:
      v27 = v9;
      break;
    case 'e':
LABEL_65:
      v27 = v9 ^ 1;
      break;
    case 'p':
      goto LABEL_64;
  }
  v30 = 0;
  if ( v27 )
  {
    v28 = *v29++;
    *a2 = v29;
    v31 = v28;
    if ( v28 == 43 || (v32 = v28, v33 = v28, v28 == 45) )
    {
      v28 = *v29++;
      *a2 = v29;
      v32 = v28;
      v33 = v28;
    }
    v34 = 0;
    v35 = v32 < 48;
    if ( v32 != 48 )
      goto LABEL_74;
    v34 = 1;
    do
    {
      v28 = *v29++;
      *a2 = v29;
      v33 = v28;
    }
    while ( v28 == 48 );
    while ( 1 )
    {
      v35 = v28 < 48;
LABEL_74:
      if ( v35 || v33 > 57 )
      {
        if ( (unsigned __int8)(v28 - 97) > 0x19u )
        {
          if ( (unsigned __int8)(v28 - 65) > 0x19u )
            goto LABEL_85;
          v36 = v28 - 55;
        }
        else
        {
          v36 = v28 - 87;
        }
      }
      else
      {
        v36 = v28 - 48;
      }
      if ( v36 >= 0xA )
        break;
      v34 = 1;
      v30 = v36 + 10 * v30;
      if ( v30 > 5200 )
      {
        v30 = 5201;
        goto LABEL_85;
      }
      v28 = *v29++;
      *a2 = v29;
      v33 = v28;
    }
    while ( 1 )
    {
LABEL_85:
      if ( (unsigned __int8)(v28 - 48) > 9u )
      {
        if ( (unsigned __int8)(v28 - 97) > 0x19u )
        {
          if ( (unsigned __int8)(v28 - 65) > 0x19u )
            break;
          v37 = v28 - 55;
        }
        else
        {
          v37 = v28 - 87;
        }
      }
      else
      {
        v37 = v28 - 48;
      }
      if ( v37 >= 0xA )
        break;
      v28 = *v29++;
      *a2 = v29;
    }
    if ( v31 == 45 )
      v30 = -v30;
    if ( !v34 )
    {
      v38 = v29 - 1;
      *a2 = v38;
      if ( v28 && *v38 != v28 )
      {
        *(_DWORD *)sub_1E5DD0C5C70() = 22;
        sub_1E5DD0C1FD4();
      }
      *a2 = v26;
      v29 = v26 + 1;
      v28 = *v26;
    }
  }
  v39 = v29 - 1;
  *a2 = v39;
  if ( v28 && *v39 != v28 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4();
  }
  if ( v17 == v13 )
    return 2;
  do
  {
    v40 = v17 - 1;
    if ( *(v17 - 1) )
      break;
    --v17;
  }
  while ( v40 != v13 );
  if ( v17 == v13 )
    return 2;
  if ( v30 <= 5200 )
  {
    if ( v30 < -5200 )
      return 8;
    v41 = v43 * (v9 != 0 ? 4 : 1) + v30;
    if ( v41 <= 5200 )
    {
      if ( v41 >= -5200 )
      {
        v42 = v44;
        *v44 = v41;
        v42[1] = (_DWORD)v17 - (_DWORD)v13;
        return v9;
      }
      return 8;
    }
  }
  return 9;
}

