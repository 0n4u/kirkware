// RVA 0x44EE10  EA 0x1E5DD04EE10  size 806
// name sub_1E5DD04EE10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD04EE10(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v6; // r12
  unsigned int v7; // r8d
  unsigned int v8; // ebx
  __int64 v9; // rdi
  int v10; // r14d
  _QWORD *i; // rsi
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rdi
  int v15; // r15d
  __int64 v16; // r13
  __int64 v17; // r12
  _BYTE *v18; // rcx
  __int64 v19; // r14
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rax
  int v30; // [rsp+30h] [rbp-48h]
  __int64 v31; // [rsp+38h] [rbp-40h]
  int v33; // [rsp+98h] [rbp+20h]

  v33 = a4;
  v6 = a1;
  if ( !a1 || !a2 || a4 <= 0 || !a3 )
    return 0;
  v7 = *(_DWORD *)(a2 + 156);
  if ( a4 > (int)(*(_DWORD *)(a2 + 160) - v7) )
  {
    v8 = 0x7FFFFFFF;
    if ( a4 > (int)(0x7FFFFFFF - v7) )
      goto LABEL_20;
    if ( (int)(v7 + a4) < 2147483639 )
      v8 = (v7 + a4 + 8) & 0xFFFFFFF8;
    v9 = sub_1E5DD04DFB0(a1, *(_QWORD *)(a2 + 168), v7, v8 - v7, 0x38u);
    if ( !v9 )
    {
LABEL_20:
      sub_1E5DD044B20(v6, "too many text chunks", 1);
      return 1;
    }
    sub_1E5DD04DE40(v6, *(void **)(a2 + 168));
    *(_DWORD *)(a2 + 308) |= 0x4000u;
    a4 = v33;
    *(_QWORD *)(a2 + 168) = v9;
    *(_DWORD *)(a2 + 160) = v8;
  }
  v10 = 0;
  v30 = 0;
  for ( i = (_QWORD *)(a3 + 40); ; i += 7 )
  {
    v12 = *(i - 4);
    v13 = *(_QWORD *)(a2 + 168);
    v14 = 56LL * *(int *)(a2 + 156);
    if ( v12 )
      break;
LABEL_41:
    v30 = ++v10;
    if ( v10 >= a4 )
      return 0;
  }
  v15 = *((_DWORD *)i - 10);
  if ( (unsigned int)(v15 + 1) > 3 )
  {
    sub_1E5DD044B20(v6, "text compression mode is out of range", 1);
LABEL_40:
    a4 = v33;
    goto LABEL_41;
  }
  v31 = sub_1E5DD16BF60(v12);
  if ( v15 > 0 )
  {
    if ( *i )
      v16 = sub_1E5DD16BF60(*i);
    else
      v16 = 0;
    v21 = i[1];
    if ( v21 )
    {
      v17 = sub_1E5DD16BF60(v21);
      goto LABEL_17;
    }
  }
  else
  {
    v16 = 0;
  }
  v17 = 0;
LABEL_17:
  v18 = (_BYTE *)*(i - 3);
  if ( v18 && *v18 )
  {
    v19 = sub_1E5DD16BF60(v18);
  }
  else
  {
    v19 = 0;
    v22 = -1;
    if ( v15 > 0 )
      v22 = 1;
    v15 = v22;
  }
  *(_DWORD *)(v14 + v13) = v15;
  v23 = sub_1E5DD04DF30(a1, v16 + v19 + v17 + v31 + 4);
  *(_QWORD *)(v14 + v13 + 8) = v23;
  if ( v23 )
  {
    sub_1E5DD16B4D0(v23, *(i - 4), v31);
    *(_BYTE *)(v31 + *(_QWORD *)(v14 + v13 + 8)) = 0;
    v24 = *(_QWORD *)(v14 + v13 + 8);
    if ( *((int *)i - 10) <= 0 )
    {
      *(_QWORD *)(v14 + v13 + 40) = 0;
      v27 = v24 + v31;
      *(_QWORD *)(v14 + v13 + 48) = 0;
    }
    else
    {
      v25 = v24 + v31 + 1;
      *(_QWORD *)(v14 + v13 + 40) = v25;
      sub_1E5DD16B4D0(v25, *i, v16);
      *(_BYTE *)(*(_QWORD *)(v14 + v13 + 40) + v16) = 0;
      v26 = v16 + *(_QWORD *)(v14 + v13 + 40) + 1LL;
      *(_QWORD *)(v14 + v13 + 48) = v26;
      sub_1E5DD16B4D0(v26, i[1], v17);
      *(_BYTE *)(v17 + *(_QWORD *)(v14 + v13 + 48)) = 0;
      v27 = v17 + *(_QWORD *)(v14 + v13 + 48);
    }
    v28 = v27 + 1;
    *(_QWORD *)(v14 + v13 + 16) = v28;
    if ( v19 )
      sub_1E5DD16B4D0(v28, *(i - 3), v19);
    *(_BYTE *)(v19 + *(_QWORD *)(v14 + v13 + 16)) = 0;
    if ( *(int *)(v14 + v13) <= 0 )
    {
      v29 = 0;
    }
    else
    {
      v29 = v19;
      v19 = 0;
    }
    *(_QWORD *)(v14 + v13 + 24) = v19;
    v10 = v30;
    *(_QWORD *)(v14 + v13 + 32) = v29;
    ++*(_DWORD *)(a2 + 156);
    v6 = a1;
    goto LABEL_40;
  }
  sub_1E5DD044B20(a1, "text chunk: out of memory", 1);
  return 1;
}

