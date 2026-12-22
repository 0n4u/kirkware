// RVA 0x4A6274  EA 0x1E5DD0A6274  size 482
// name sub_1E5DD0A6274
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A6274(char *a1, char **a2, unsigned int a3, _DWORD *a4)
{
  _DWORD *v4; // r12
  char **v6; // rsi
  char *v7; // r15
  __int64 v8; // rcx
  char *v9; // rbx
  char v10; // r14
  char *v11; // r13
  unsigned int v12; // ebp
  unsigned int v13; // eax
  __int64 v14; // rax
  __int64 v15; // rdx
  unsigned int v16; // eax
  __int64 result; // rax
  __int64 v18; // rcx
  unsigned int v19; // eax
  unsigned int v20; // [rsp+20h] [rbp-58h]
  char *v21; // [rsp+28h] [rbp-50h]
  char v24; // [rsp+90h] [rbp+18h]

  v24 = 0;
  v4 = a4;
  v6 = a2;
  v7 = a1;
  if ( a4 )
    *a4 = 0;
  v8 = (unsigned __int8)*a1;
  v9 = v7;
  while ( (unsigned int)sub_1E5DD0CB390(v8) )
    v8 = (unsigned __int8)*++v9;
  v10 = *v9;
  if ( *v9 == 45 || v10 == 43 )
    ++v9;
  else
    v10 = 43;
  if ( a3 )
  {
    if ( a3 - 2 > 0x22 )
    {
LABEL_28:
      if ( v6 )
        *v6 = v7;
      return 0;
    }
    if ( a3 != 16 || *v9 != 48 || ((v9[1] - 88) & 0xDF) != 0 )
    {
LABEL_22:
      v11 = v9;
      if ( *v9 != 48 )
        goto LABEL_24;
      goto LABEL_23;
    }
LABEL_21:
    v9 += 2;
    goto LABEL_22;
  }
  if ( *v9 != 48 )
  {
    a3 = 10;
    v11 = v9;
    goto LABEL_24;
  }
  if ( ((v9[1] - 88) & 0xDF) == 0 )
  {
    a3 = 16;
    goto LABEL_21;
  }
  a3 = 8;
  v11 = v9;
  do
LABEL_23:
    ++v9;
  while ( *v9 == 48 );
LABEL_24:
  v12 = 0;
  v20 = 0;
  v21 = v9;
  v13 = sub_1E5DD0C718C((unsigned int)*v9);
  v14 = sub_1E5DD16BB50("0123456789abcdefghijklmnopqrstuvwxyz", v13, a3);
  if ( v14 )
  {
    do
    {
      v20 = v12;
      ++v9;
      v24 = v14 - (unsigned __int8)"0123456789abcdefghijklmnopqrstuvwxyz";
      v12 = v24 + a3 * v12;
      v16 = sub_1E5DD0C718C((unsigned int)*v9);
      v14 = sub_1E5DD16BB50("0123456789abcdefghijklmnopqrstuvwxyz", v16, a3);
    }
    while ( v14 );
    v6 = a2;
    v7 = a1;
    v4 = a4;
  }
  if ( v11 == v9 )
    goto LABEL_28;
  v18 = &v9[-byte_1E5DD1F30F8[a3]] - v21;
  if ( v18 >= 0 )
  {
    if ( v18 > 0
      || (v18 = (unsigned int)v24, v19 = v12 - v18, v12 < (unsigned int)v18)
      || (v15 = v19 % a3, v19 / a3 != v20) )
    {
      *(_DWORD *)sub_1E5DD0C5C70(v18, v15) = 34;
      if ( v4 )
        *v4 = 1;
      v12 = -1;
      v10 = 43;
    }
  }
  result = -v12;
  if ( v10 != 45 )
    result = v12;
  if ( v6 )
    *v6 = v9;
  return result;
}

