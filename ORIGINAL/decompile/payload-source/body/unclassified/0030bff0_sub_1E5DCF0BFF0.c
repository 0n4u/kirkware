// RVA 0x30bff0  size 710 B  kind function
// class -
// symbol sub_1E5DCF0BFF0  category unclassified
// body is Hex-Rays output, unmodified: 0030bff0.c
// RVA 0x30BFF0  EA 0x1E5DCF0BFF0  size 710
// name sub_1E5DCF0BFF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF0BFF0(__int64 a1, _DWORD *a2)
{
  char *v2; // rax
  char v5; // cl
  char *v6; // rax
  char v7; // cl
  char *v8; // rax
  char v9; // cl
  char *v10; // rax
  char v11; // cl
  char *v12; // rax
  char v13; // cl
  char *v14; // rax
  char v15; // cl
  unsigned __int8 *v16; // rax
  unsigned __int8 v17; // cl
  unsigned __int8 *v18; // rax
  unsigned __int8 *v19; // rax
  unsigned __int8 v20; // cl
  unsigned __int8 *v21; // rax
  unsigned __int8 *v22; // rax
  unsigned __int8 v23; // cl
  unsigned __int8 *v24; // rax
  bool v25; // cc
  int v26; // ecx

  v2 = *(char **)(a1 + 192);
  if ( (unsigned __int64)v2 >= *(_QWORD *)(a1 + 200) )
  {
    if ( !*(_DWORD *)(a1 + 48) )
      return 0;
    sub_1E5DCD2EF60(a1);
    v2 = *(char **)(a1 + 192);
  }
  v5 = *v2;
  v6 = v2 + 1;
  *(_QWORD *)(a1 + 192) = v6;
  if ( v5 != 71 )
    return 0;
  if ( (unsigned __int64)v6 >= *(_QWORD *)(a1 + 200) )
  {
    if ( !*(_DWORD *)(a1 + 48) )
      return 0;
    sub_1E5DCD2EF60(a1);
    v6 = *(char **)(a1 + 192);
  }
  v7 = *v6;
  v8 = v6 + 1;
  *(_QWORD *)(a1 + 192) = v8;
  if ( v7 != 73 )
    return 0;
  if ( (unsigned __int64)v8 >= *(_QWORD *)(a1 + 200) )
  {
    if ( !*(_DWORD *)(a1 + 48) )
      return 0;
    sub_1E5DCD2EF60(a1);
    v8 = *(char **)(a1 + 192);
  }
  v9 = *v8;
  v10 = v8 + 1;
  *(_QWORD *)(a1 + 192) = v10;
  if ( v9 != 70 )
    return 0;
  if ( (unsigned __int64)v10 >= *(_QWORD *)(a1 + 200) )
  {
    if ( !*(_DWORD *)(a1 + 48) )
      return 0;
    sub_1E5DCD2EF60(a1);
    v10 = *(char **)(a1 + 192);
  }
  v11 = *v10;
  v12 = v10 + 1;
  *(_QWORD *)(a1 + 192) = v12;
  if ( v11 != 56 )
    return 0;
  if ( (unsigned __int64)v12 >= *(_QWORD *)(a1 + 200) )
  {
    if ( !*(_DWORD *)(a1 + 48) )
      return 0;
    sub_1E5DCD2EF60(a1);
    v12 = *(char **)(a1 + 192);
  }
  v13 = *v12;
  v14 = v12 + 1;
  *(_QWORD *)(a1 + 192) = v14;
  if ( ((v13 - 55) & 0xFD) != 0 )
    return 0;
  if ( (unsigned __int64)v14 >= *(_QWORD *)(a1 + 200) )
  {
    if ( *(_DWORD *)(a1 + 48) )
    {
      sub_1E5DCD2EF60(a1);
      v14 = *(char **)(a1 + 192);
      goto LABEL_24;
    }
    return 0;
  }
LABEL_24:
  v15 = *v14;
  *(_QWORD *)(a1 + 192) = v14 + 1;
  if ( v15 != 97 )
    return 0;
  *a2 = sub_1E5DCD2F1F0(a1);
  a2[1] = sub_1E5DCD2F1F0(a1);
  v16 = *(unsigned __int8 **)(a1 + 192);
  if ( (unsigned __int64)v16 >= *(_QWORD *)(a1 + 200) )
  {
    if ( *(_DWORD *)(a1 + 48) )
    {
      sub_1E5DCD2EF60(a1);
      v18 = *(unsigned __int8 **)(a1 + 192);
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
  a2[8] = v17;
  v19 = *(unsigned __int8 **)(a1 + 192);
  if ( (unsigned __int64)v19 >= *(_QWORD *)(a1 + 200) )
  {
    if ( *(_DWORD *)(a1 + 48) )
    {
      sub_1E5DCD2EF60(a1);
      v21 = *(unsigned __int8 **)(a1 + 192);
      v20 = *v21;
      *(_QWORD *)(a1 + 192) = v21 + 1;
    }
    else
    {
      v20 = 0;
    }
  }
  else
  {
    v20 = *v19;
    *(_QWORD *)(a1 + 192) = v19 + 1;
  }
  a2[9] = v20;
  v22 = *(unsigned __int8 **)(a1 + 192);
  if ( (unsigned __int64)v22 >= *(_QWORD *)(a1 + 200) )
  {
    if ( *(_DWORD *)(a1 + 48) )
    {
      sub_1E5DCD2EF60(a1);
      v24 = *(unsigned __int8 **)(a1 + 192);
      v23 = *v24;
      *(_QWORD *)(a1 + 192) = v24 + 1;
    }
    else
    {
      v23 = 0;
    }
  }
  else
  {
    v23 = *v22;
    *(_QWORD *)(a1 + 192) = v22 + 1;
  }
  v25 = *a2 <= 0x1000000;
  a2[10] = v23;
  a2[11] = -1;
  if ( !v25 || (int)a2[1] > 0x1000000 )
    return 0;
  v26 = a2[8];
  if ( (v26 & 0x80u) != 0 )
    sub_1E5DCD3AE60(a1, (__int64)(a2 + 13), 2 << (v26 & 7), -1);
  return 1;
}

