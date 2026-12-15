// RVA 0x13cce0  size 517 B  kind function
// class -
// symbol sub_1E5DCD3CCE0  category unclassified
// body is Hex-Rays output, unmodified: 0013cce0.c
// RVA 0x13CCE0  EA 0x1E5DCD3CCE0  size 517
// name sub_1E5DCD3CCE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD3CCE0(__int64 a1, int *a2, int *a3, int *a4)
{
  int *v4; // rbp
  int *v6; // r15
  char *v7; // rcx
  int *v8; // r14
  unsigned __int64 v9; // rax
  char v10; // di
  char *v11; // rax
  _DWORD *v12; // rsi
  char v13; // dl
  char *v14; // rax
  int v15; // eax
  char *v16; // rax
  char v17; // cl
  char *v18; // rax
  int v19; // eax
  int v20; // eax
  int v21; // ecx
  __int64 result; // rax
  char v23; // [rsp+50h] [rbp+8h] BYREF
  int v24; // [rsp+58h] [rbp+10h] BYREF

  v4 = &v24;
  v6 = &v24;
  v7 = *(char **)(a1 + 208);
  v8 = &v24;
  if ( a2 )
    v4 = a2;
  v9 = *(_QWORD *)(a1 + 216);
  if ( a3 )
    v6 = a3;
  *(_QWORD *)(a1 + 192) = v7;
  *(_QWORD *)(a1 + 200) = v9;
  if ( a4 )
    v8 = a4;
  if ( (unsigned __int64)v7 >= v9 )
  {
    if ( *(_DWORD *)(a1 + 48) )
    {
      sub_1E5DCD2EF60(a1);
      v11 = *(char **)(a1 + 192);
      v10 = *v11;
      v7 = v11 + 1;
      *(_QWORD *)(a1 + 192) = v11 + 1;
    }
    else
    {
      v10 = 0;
    }
  }
  else
  {
    v10 = *v7++;
    *(_QWORD *)(a1 + 192) = v7;
  }
  v12 = (_DWORD *)(a1 + 48);
  if ( (unsigned __int64)v7 >= *(_QWORD *)(a1 + 200) )
  {
    if ( *v12 )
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
    v13 = *v7;
    *(_QWORD *)(a1 + 192) = v7 + 1;
  }
  if ( v10 != 80 || (unsigned __int8)(v13 - 53) > 1u )
  {
    *(_QWORD *)(a1 + 192) = *(_QWORD *)(a1 + 208);
    *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 216);
    return 0;
  }
  v15 = 1;
  if ( v13 == 54 )
    v15 = 3;
  *v8 = v15;
  v16 = *(char **)(a1 + 192);
  if ( (unsigned __int64)v16 >= *(_QWORD *)(a1 + 200) )
  {
    if ( *v12 )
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
  v23 = v17;
  sub_1E5DCD3CA10(a1, &v23);
  v19 = sub_1E5DCD3CC00(a1, &v23);
  *v4 = v19;
  if ( !v19 )
    return 0;
  sub_1E5DCD3CA10(a1, &v23);
  v20 = sub_1E5DCD3CC00(a1, &v23);
  *v6 = v20;
  if ( !v20 )
    return 0;
  sub_1E5DCD3CA10(a1, &v23);
  v21 = sub_1E5DCD3CC00(a1, &v23);
  if ( v21 > 0xFFFF )
    return 0;
  result = 8;
  if ( v21 > 255 )
    return 16;
  return result;
}

