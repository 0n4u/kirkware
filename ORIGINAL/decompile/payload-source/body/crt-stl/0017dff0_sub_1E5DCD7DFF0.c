// RVA 0x17dff0  size 728 B  kind function
// class -
// symbol sub_1E5DCD7DFF0  category crt-stl
// body is Hex-Rays output, unmodified: 0017dff0.c
// RVA 0x17DFF0  EA 0x1E5DCD7DFF0  size 728
// name sub_1E5DCD7DFF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD7DFF0(_QWORD *a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // rax
  _QWORD *v6; // rbx
  _BYTE *v7; // rax
  __int64 v8; // rcx
  _QWORD *v9; // rbp
  char v10; // bp
  _QWORD *v11; // rdi
  unsigned __int8 v12; // di
  __int64 v13; // rdx
  int i; // ebp
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  size_t v17; // r14
  unsigned __int64 v18; // r15
  _BYTE *v19; // rax
  unsigned __int64 v20; // rdi
  unsigned __int64 v21; // rcx
  _BYTE *v22; // rax
  _BYTE *v23; // r13
  _BYTE *v24; // rdi

  v3 = *a2;
  v6 = a1;
  if ( (unsigned __int64)*a2 >= a1[2] )
    return 0;
  if ( a1[3] > 0xFu )
    a1 = (_QWORD *)*a1;
  if ( *((_BYTE *)a1 + v3) != 34 )
    return 0;
  *a2 = v3 + 1;
  v7 = (_BYTE *)a3;
  *(_QWORD *)(a3 + 16) = 0;
  if ( *(_QWORD *)(a3 + 24) > 0xFu )
    v7 = *(_BYTE **)a3;
  *v7 = 0;
  v8 = *a2;
  if ( (unsigned __int64)*a2 >= v6[2] )
    return 0;
  while ( 1 )
  {
    v9 = v6;
    *a2 = v8 + 1;
    if ( v6[3] > 0xFu )
      v9 = (_QWORD *)*v6;
    v10 = *((_BYTE *)v9 + v8);
    if ( v10 != 92 )
      break;
    if ( (unsigned __int64)(v8 + 1) >= v6[2] )
      goto LABEL_35;
    v11 = v6;
    *a2 = v8 + 2;
    if ( v6[3] > 0xFu )
      v11 = (_QWORD *)*v6;
    v12 = *((_BYTE *)v11 + v8 + 1);
    switch ( v12 )
    {
      case 'n':
        sub_1E5DCC29E30((void **)a3, 10);
        break;
      case 't':
        sub_1E5DCC29E30((void **)a3, 9);
        break;
      case 'r':
        sub_1E5DCC29E30((void **)a3, 13);
        break;
      case '"':
        sub_1E5DCC29E30((void **)a3, 34);
        break;
      case '\\':
        sub_1E5DCC29E30((void **)a3, 92);
        break;
      default:
        if ( (unsigned int)sub_1E5DD0CB230(v12, 0x7FFFFFFFFFFFFFFFLL) )
        {
          v12 -= 48;
          for ( i = 1; i < 3; ++i )
          {
            if ( (unsigned __int64)*a2 >= v6[2] )
              break;
            v15 = v6;
            if ( v6[3] > 0xFu )
              v15 = (_QWORD *)*v6;
            if ( !(unsigned int)sub_1E5DD0CB230(*((unsigned __int8 *)v15 + *a2), v13) )
              break;
            v16 = v6;
            if ( v6[3] > 0xFu )
              v16 = (_QWORD *)*v6;
            v13 = *a2;
            v12 = *((_BYTE *)v16 + (*a2)++) + 2 * (v12 + 4 * (v12 - 6));
          }
        }
        sub_1E5DCC29E30((void **)a3, v12);
        break;
    }
LABEL_50:
    v8 = *a2;
    if ( (unsigned __int64)*a2 >= v6[2] )
      return 0;
  }
  if ( v10 != 34 )
  {
LABEL_35:
    v17 = *(_QWORD *)(a3 + 16);
    v18 = *(_QWORD *)(a3 + 24);
    if ( v17 >= v18 )
    {
      if ( v17 == 0x7FFFFFFFFFFFFFFFLL )
        std::_Xlength_error();
      v20 = (v17 + 1) | 0xF;
      if ( v20 <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v21 = v18 >> 1;
        if ( v18 <= 0x7FFFFFFFFFFFFFFFLL - (v18 >> 1) )
        {
          if ( v20 < v18 + v21 )
            v20 = v18 + v21;
        }
        else
        {
          v20 = 0x7FFFFFFFFFFFFFFFLL;
        }
      }
      else
      {
        v20 = 0x7FFFFFFFFFFFFFFFLL;
      }
      v22 = (_BYTE *)operator_new(v20 + 1);
      *(_QWORD *)(a3 + 24) = v20;
      v23 = v22;
      *(_QWORD *)(a3 + 16) = v17 + 1;
      if ( v18 <= 0xF )
      {
        memmove(v22, (const void *)a3, v17);
        v23[v17] = v10;
        v23[v17 + 1] = 0;
      }
      else
      {
        v24 = *(_BYTE **)a3;
        memmove(v22, *(const void **)a3, v17);
        v23[v17] = v10;
        v23[v17 + 1] = 0;
        sub_1E5DCC11830(a3, v24, v18);
      }
      *(_QWORD *)a3 = v23;
    }
    else
    {
      *(_QWORD *)(a3 + 16) = v17 + 1;
      v19 = (_BYTE *)a3;
      if ( v18 > 0xF )
        v19 = *(_BYTE **)a3;
      v19[v17] = v10;
      v19[v17 + 1] = 0;
    }
    goto LABEL_50;
  }
  return 1;
}

