// RVA 0x13afb0  size 723 B  kind function
// class -
// symbol sub_1E5DCD3AFB0  category unclassified
// body is Hex-Rays output, unmodified: 0013afb0.c
// RVA 0x13AFB0  EA 0x1E5DCD3AFB0  size 723
// name sub_1E5DCD3AFB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD3AFB0(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  char *v3; // rax
  char v7; // cl
  char *v8; // rax
  char v9; // cl
  char *v10; // rax
  char v11; // cl
  char *v12; // rax
  char v13; // cl
  char *v14; // rax
  char v15; // cl
  char *v16; // rax
  char v17; // cl
  unsigned __int8 *v18; // rax
  unsigned __int8 v19; // cl
  unsigned __int8 *v20; // rax
  unsigned __int8 *v21; // rax
  unsigned __int8 v22; // cl
  unsigned __int8 *v23; // rax
  unsigned __int8 *v24; // rax
  unsigned __int8 v25; // cl
  unsigned __int8 *v26; // rax
  bool v27; // cc
  int v28; // ecx

  v3 = *(char **)(a1 + 192);
  if ( (unsigned __int64)v3 >= *(_QWORD *)(a1 + 200) )
  {
    if ( !*(_DWORD *)(a1 + 48) )
      return 0;
    sub_1E5DCD2EF60(a1);
    v3 = *(char **)(a1 + 192);
  }
  v7 = *v3;
  v8 = v3 + 1;
  *(_QWORD *)(a1 + 192) = v8;
  if ( v7 != 71 )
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
  if ( v9 != 73 )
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
  if ( v11 != 70 )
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
  if ( v13 != 56 )
    return 0;
  if ( (unsigned __int64)v14 >= *(_QWORD *)(a1 + 200) )
  {
    if ( !*(_DWORD *)(a1 + 48) )
      return 0;
    sub_1E5DCD2EF60(a1);
    v14 = *(char **)(a1 + 192);
  }
  v15 = *v14;
  v16 = v14 + 1;
  *(_QWORD *)(a1 + 192) = v16;
  if ( ((v15 - 55) & 0xFD) != 0 )
    return 0;
  if ( (unsigned __int64)v16 >= *(_QWORD *)(a1 + 200) )
  {
    if ( *(_DWORD *)(a1 + 48) )
    {
      sub_1E5DCD2EF60(a1);
      v16 = *(char **)(a1 + 192);
      goto LABEL_24;
    }
    return 0;
  }
LABEL_24:
  v17 = *v16;
  *(_QWORD *)(a1 + 192) = v16 + 1;
  if ( v17 != 97 )
    return 0;
  *a2 = sub_1E5DCD2F1F0(a1);
  a2[1] = sub_1E5DCD2F1F0(a1);
  v18 = *(unsigned __int8 **)(a1 + 192);
  if ( (unsigned __int64)v18 >= *(_QWORD *)(a1 + 200) )
  {
    if ( *(_DWORD *)(a1 + 48) )
    {
      sub_1E5DCD2EF60(a1);
      v20 = *(unsigned __int8 **)(a1 + 192);
      v19 = *v20;
      *(_QWORD *)(a1 + 192) = v20 + 1;
    }
    else
    {
      v19 = 0;
    }
  }
  else
  {
    v19 = *v18;
    *(_QWORD *)(a1 + 192) = v18 + 1;
  }
  a2[8] = v19;
  v21 = *(unsigned __int8 **)(a1 + 192);
  if ( (unsigned __int64)v21 >= *(_QWORD *)(a1 + 200) )
  {
    if ( *(_DWORD *)(a1 + 48) )
    {
      sub_1E5DCD2EF60(a1);
      v23 = *(unsigned __int8 **)(a1 + 192);
      v22 = *v23;
      *(_QWORD *)(a1 + 192) = v23 + 1;
    }
    else
    {
      v22 = 0;
    }
  }
  else
  {
    v22 = *v21;
    *(_QWORD *)(a1 + 192) = v21 + 1;
  }
  a2[9] = v22;
  v24 = *(unsigned __int8 **)(a1 + 192);
  if ( (unsigned __int64)v24 >= *(_QWORD *)(a1 + 200) )
  {
    if ( *(_DWORD *)(a1 + 48) )
    {
      sub_1E5DCD2EF60(a1);
      v26 = *(unsigned __int8 **)(a1 + 192);
      v25 = *v26;
      *(_QWORD *)(a1 + 192) = v26 + 1;
    }
    else
    {
      v25 = 0;
    }
  }
  else
  {
    v25 = *v24;
    *(_QWORD *)(a1 + 192) = v24 + 1;
  }
  v27 = *a2 <= 0x1000000;
  a2[10] = v25;
  a2[11] = -1;
  if ( !v27 || (int)a2[1] > 0x1000000 )
    return 0;
  if ( a3 )
    *a3 = 4;
  v28 = a2[8];
  if ( (v28 & 0x80u) != 0 )
    sub_1E5DCD3AE60(a1, (__int64)(a2 + 13), 2 << (v28 & 7), -1);
  return 1;
}

