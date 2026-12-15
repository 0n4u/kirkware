// RVA 0x3aa010  size 1186 B  kind function
// class -
// symbol sub_1E5DCFAA010  category unclassified
// body is Hex-Rays output, unmodified: 003aa010.c
// RVA 0x3AA010  EA 0x1E5DCFAA010  size 1186
// name sub_1E5DCFAA010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCFAA010(__int64 a1, __int64 a2)
{
  __int64 (__fastcall ***v2)(__int64, __int64, __int64); // r15
  __int64 v3; // r13
  __int64 v4; // r12
  __int64 v5; // r14
  __int64 v6; // rsi
  unsigned __int64 v7; // rbp
  unsigned __int64 result; // rax
  int v10; // ecx
  unsigned __int64 v11; // rdi
  __int64 v12; // rcx
  int v13; // esi
  int v14; // ecx
  unsigned int v15; // r14d
  char *v16; // rdi
  __int64 v17; // r15
  int v18; // edx
  char v19; // si
  _BYTE *v20; // rdi
  unsigned int v21; // ecx
  __int64 v22; // r13
  unsigned __int64 v23; // rsi
  unsigned int v24; // edi
  __int64 v25; // rdi
  __int64 v26; // rdi
  char v27; // [rsp+60h] [rbp+8h]
  unsigned int v28; // [rsp+68h] [rbp+10h]

  v2 = *(__int64 (__fastcall ****)(__int64, __int64, __int64))(a1 + 672);
  v3 = a2 + 360;
  v4 = a2 + 272;
  v5 = *(_QWORD *)(a2 + 32);
  v6 = a2 + 448;
  v7 = *(_QWORD *)(a2 + 16);
  v28 = 0;
  v27 = 0;
  (*(void (__fastcall **)(__int64))(a2 + 56))(a2);
  result = *(_QWORD *)a2;
  if ( *(_QWORD *)a2 >= v7 )
    goto LABEL_16;
  v10 = *(unsigned __int8 *)result;
  result = (unsigned int)(v10 - 48);
  if ( (unsigned int)result >= 0xA )
  {
    if ( (_BYTE)v10 != 60 )
    {
LABEL_16:
      v14 = 3;
LABEL_17:
      *(_DWORD *)(a2 + 24) = v14;
      return result;
    }
    v13 = 0;
    result = (*(__int64 (__fastcall **)(__int64))(a2 + 64))(a2);
    if ( *(_DWORD *)(a2 + 24) )
      return result;
    result = (*(__int64 (__fastcall **)(__int64))(a2 + 56))(a2);
    v11 = *(_QWORD *)a2;
    if ( *(_QWORD *)a2 < v7 )
    {
      result = *(_QWORD *)a2;
      while ( 1 )
      {
        if ( *(_BYTE *)result == 47 )
        {
          ++v13;
        }
        else if ( *(_BYTE *)result == 62 )
        {
          *(_DWORD *)(a2 + 264) = v13;
          *(_QWORD *)a2 = v11;
          break;
        }
        result = (*(__int64 (__fastcall **)(__int64))(a2 + 64))(a2);
        if ( *(_DWORD *)(a2 + 24) )
          return result;
        (*(void (__fastcall **)(__int64))(a2 + 56))(a2);
        result = *(_QWORD *)a2;
        if ( *(_QWORD *)a2 >= v7 )
          goto LABEL_16;
      }
    }
    v6 = a2 + 448;
  }
  else
  {
    result = (*(__int64 (__fastcall **)(__int64))(a2 + 72))(a2);
    *(_DWORD *)(a2 + 264) = result;
    if ( *(_DWORD *)(a2 + 24) )
      return result;
    if ( (result & 0x80000000) != 0LL )
      goto LABEL_16;
    v11 = *(_QWORD *)a2;
    result = (int)result;
    v12 = (__int64)(v7 - *(_QWORD *)a2) >> 2;
    if ( (int)result > v12 )
      *(_DWORD *)(a2 + 264) = v12;
  }
  if ( v11 >= v7 || *(_DWORD *)(v6 + 24) )
    goto LABEL_16;
  result = (**v2)(v3, *(unsigned int *)(a2 + 264), v5);
  v14 = result;
  if ( (_DWORD)result )
    goto LABEL_17;
  result = (**v2)(v4, *(unsigned int *)(a2 + 264), v5);
  v14 = result;
  if ( (_DWORD)result )
    goto LABEL_17;
  result = (**v2)(v6, 4, v5);
  v14 = result;
  if ( (_DWORD)result )
    goto LABEL_17;
  v15 = 0;
  result = (*(__int64 (__fastcall **)(__int64))(a2 + 56))(a2);
  v16 = *(char **)a2;
  if ( *(_QWORD *)a2 >= v7 )
    goto LABEL_54;
  v17 = 0;
  do
  {
    v18 = 13825;
    if ( *v16 == 101 )
    {
      if ( (unsigned __int64)(v16 + 3) >= v7 || v16[1] != 110 || v16[2] != 100 )
        goto LABEL_36;
      result = (unsigned __int8)v16[3];
      if ( (_BYTE)result == 32 || (unsigned __int8)result <= 0xDu && _bittest(&v18, result) )
        break;
    }
    if ( *v16 == 62 )
      break;
LABEL_36:
    result = (*(__int64 (__fastcall **)(__int64, __int64))(a2 + 64))(a2, 13825);
    if ( *(_QWORD *)a2 >= v7 )
      goto LABEL_16;
    if ( *(_DWORD *)(a2 + 24) )
      return result;
    v19 = *v16;
    if ( *v16 == 47 || v19 == 40 )
    {
      result = (unsigned __int64)&v16[(v19 == 40) + 2];
      if ( result >= v7 )
        goto LABEL_16;
      v20 = v16 + 1;
      v21 = *(_QWORD *)a2 - (_DWORD)v20;
      v22 = v21 - 1;
      if ( v19 != 40 )
        v22 = v21;
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *, _QWORD))(v4 + 72))(
                 v4,
                 v15,
                 v20,
                 (unsigned int)(v22 + 1));
      v14 = result;
      if ( (_DWORD)result )
        goto LABEL_17;
      *(_BYTE *)(v22 + *(_QWORD *)(*(_QWORD *)(v4 + 32) + v17)) = 0;
      if ( *v20 == 46 && !(unsigned int)sub_1E5DD16BEE0(".notdef", *(_QWORD *)(*(_QWORD *)(v4 + 32) + v17)) )
      {
        v28 = v15;
        v27 = 1;
      }
      (*(void (__fastcall **)(__int64))(a2 + 56))(a2);
      if ( v19 == 40 )
        (*(void (__fastcall **)(__int64))(a2 + 64))(a2);
      v23 = *(_QWORD *)a2;
      result = (*(__int64 (__fastcall **)(__int64))(a2 + 72))(a2);
      if ( *(_QWORD *)a2 >= v7 )
        goto LABEL_16;
      v3 = a2 + 360;
      v24 = *(_QWORD *)a2 - v23;
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64, _QWORD))(a2 + 432))(
                 a2 + 360,
                 v15,
                 v23,
                 v24 + 1);
      v14 = result;
      if ( (_DWORD)result )
        goto LABEL_17;
      ++v15;
      result = *(_QWORD *)(*(_QWORD *)(a2 + 392) + v17);
      v17 += 8;
      *(_BYTE *)(v24 + result) = 0;
      if ( (signed int)v15 >= *(_DWORD *)(a2 + 264) )
        break;
    }
    result = (*(__int64 (__fastcall **)(__int64))(a2 + 56))(a2);
    v16 = *(char **)a2;
  }
  while ( *(_QWORD *)a2 < v7 );
  v6 = a2 + 448;
LABEL_54:
  *(_DWORD *)(a2 + 264) = v15;
  if ( !v27 )
    goto LABEL_16;
  v25 = **(_QWORD **)(v4 + 32);
  result = sub_1E5DD16BEE0(".notdef", v25);
  if ( (_DWORD)result )
  {
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(v6 + 72))(
               v6,
               0,
               v25,
               **(unsigned int **)(v4 + 40));
    v14 = result;
    if ( (_DWORD)result )
      goto LABEL_17;
    result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(v6 + 72))(
               v6,
               1,
               **(_QWORD **)(v3 + 32),
               **(unsigned int **)(v3 + 40));
    v14 = result;
    if ( (_DWORD)result )
      goto LABEL_17;
    v26 = 4LL * (int)v28;
    result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(v6 + 72))(
               v6,
               2,
               *(_QWORD *)(*(_QWORD *)(v4 + 32) + 8LL * (int)v28),
               *(unsigned int *)(*(_QWORD *)(v4 + 40) + v26));
    v14 = result;
    if ( (_DWORD)result )
      goto LABEL_17;
    result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(v6 + 72))(
               v6,
               3,
               *(_QWORD *)(*(_QWORD *)(v3 + 32) + 8LL * (int)v28),
               *(unsigned int *)(v26 + *(_QWORD *)(v3 + 40)));
    v14 = result;
    if ( (_DWORD)result )
      goto LABEL_17;
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(v4 + 72))(
               v4,
               v28,
               **(_QWORD **)(v6 + 32),
               **(unsigned int **)(v6 + 40));
    v14 = result;
    if ( (_DWORD)result )
      goto LABEL_17;
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(v3 + 72))(
               v3,
               v28,
               *(_QWORD *)(*(_QWORD *)(v6 + 32) + 8LL),
               *(unsigned int *)(*(_QWORD *)(v6 + 40) + 4LL));
    v14 = result;
    if ( (_DWORD)result )
      goto LABEL_17;
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(v4 + 72))(
               v4,
               0,
               *(_QWORD *)(*(_QWORD *)(v6 + 32) + 16LL),
               *(unsigned int *)(*(_QWORD *)(v6 + 40) + 8LL));
    v14 = result;
    if ( (_DWORD)result )
      goto LABEL_17;
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(v3 + 72))(
               v3,
               0,
               *(_QWORD *)(*(_QWORD *)(v6 + 32) + 24LL),
               *(unsigned int *)(*(_QWORD *)(v6 + 40) + 12LL));
    v14 = result;
    if ( (_DWORD)result )
      goto LABEL_17;
  }
  return result;
}

