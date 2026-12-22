// RVA 0x12fdc0  size 338 B  kind function
// class -
// symbol sub_1E5DCD2FDC0  category unclassified
// body is Hex-Rays output, unmodified: 0012fdc0.c
// RVA 0x12FDC0  EA 0x1E5DCD2FDC0  size 338
// name sub_1E5DCD2FDC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD2FDC0(_DWORD *a1)
{
  int v2; // esi
  __int64 v3; // rbx
  unsigned __int8 *v4; // rax
  unsigned __int8 v5; // cl
  unsigned __int8 *v6; // rax
  __int64 v7; // rbx
  unsigned __int8 *v8; // rax
  unsigned __int8 v9; // cl
  __int64 result; // rax
  __int64 v11; // rbx
  unsigned __int8 *v12; // rax
  unsigned __int8 v13; // cl
  int v14; // eax
  char v15; // cl

  while ( 1 )
  {
    if ( a1[4619] )
    {
      v2 = 0;
      goto LABEL_20;
    }
    v3 = *(_QWORD *)a1;
    v4 = *(unsigned __int8 **)(*(_QWORD *)a1 + 192LL);
    if ( (unsigned __int64)v4 >= *(_QWORD *)(*(_QWORD *)a1 + 200LL) )
    {
      if ( *(_DWORD *)(v3 + 48) )
      {
        sub_1E5DCD2EF60(*(_QWORD *)a1);
        v6 = *(unsigned __int8 **)(v3 + 192);
        v5 = *v6;
        *(_QWORD *)(v3 + 192) = v6 + 1;
      }
      else
      {
        v5 = 0;
      }
    }
    else
    {
      v5 = *v4;
      *(_QWORD *)(v3 + 192) = v4 + 1;
    }
    v2 = v5;
    if ( v5 == 255 )
      break;
LABEL_20:
    v14 = a1[4617];
    v15 = 24 - v14;
    result = (unsigned int)(v14 + 8);
    a1[4616] |= v2 << v15;
    a1[4617] = result;
    if ( (int)result > 24 )
      return result;
  }
  v7 = *(_QWORD *)a1;
  v8 = *(unsigned __int8 **)(*(_QWORD *)a1 + 192LL);
  if ( (unsigned __int64)v8 >= *(_QWORD *)(*(_QWORD *)a1 + 200LL) )
  {
    if ( !*(_DWORD *)(v7 + 48) )
      goto LABEL_20;
    sub_1E5DCD2EF60(*(_QWORD *)a1);
    v8 = *(unsigned __int8 **)(v7 + 192);
  }
  v9 = *v8;
  *(_QWORD *)(v7 + 192) = v8 + 1;
  result = v9;
  if ( v9 != 0xFF )
    goto LABEL_19;
  while ( 1 )
  {
    v11 = *(_QWORD *)a1;
    v12 = *(unsigned __int8 **)(*(_QWORD *)a1 + 192LL);
    if ( (unsigned __int64)v12 >= *(_QWORD *)(*(_QWORD *)a1 + 200LL) )
      break;
LABEL_16:
    v13 = *v12;
    *(_QWORD *)(v11 + 192) = v12 + 1;
    result = v13;
    if ( v13 != 0xFF )
      goto LABEL_19;
  }
  if ( *(_DWORD *)(v11 + 48) )
  {
    sub_1E5DCD2EF60(*(_QWORD *)a1);
    v12 = *(unsigned __int8 **)(v11 + 192);
    goto LABEL_16;
  }
  result = 0;
LABEL_19:
  if ( !(_DWORD)result )
    goto LABEL_20;
  *((_BYTE *)a1 + 18472) = result;
  a1[4619] = 1;
  return result;
}

