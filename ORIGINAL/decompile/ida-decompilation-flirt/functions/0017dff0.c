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
  int i; // ebp
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  size_t v16; // r14
  unsigned __int64 v17; // r15
  _BYTE *v18; // rax
  unsigned __int64 v19; // rdi
  unsigned __int64 v20; // rcx
  _QWORD *v21; // rax
  _QWORD *v22; // r13
  _BYTE *v23; // rdi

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
        if ( isdigit(v12) )
        {
          v12 -= 48;
          for ( i = 1; i < 3; ++i )
          {
            if ( (unsigned __int64)*a2 >= v6[2] )
              break;
            v14 = v6;
            if ( v6[3] > 0xFu )
              v14 = (_QWORD *)*v6;
            if ( !isdigit(*((unsigned __int8 *)v14 + *a2)) )
              break;
            v15 = v6;
            if ( v6[3] > 0xFu )
              v15 = (_QWORD *)*v6;
            v12 = *((_BYTE *)v15 + (*a2)++) + 2 * (v12 + 4 * (v12 - 6));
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
    v16 = *(_QWORD *)(a3 + 16);
    v17 = *(_QWORD *)(a3 + 24);
    if ( v16 >= v17 )
    {
      if ( v16 == 0x7FFFFFFFFFFFFFFFLL )
        sub_1E5DCC05CE0();
      v19 = (v16 + 1) | 0xF;
      if ( v19 <= 0x7FFFFFFFFFFFFFFFLL )
      {
        v20 = v17 >> 1;
        if ( v17 <= 0x7FFFFFFFFFFFFFFFLL - (v17 >> 1) )
        {
          if ( v19 < v17 + v20 )
            v19 = v17 + v20;
        }
        else
        {
          v19 = 0x7FFFFFFFFFFFFFFFLL;
        }
      }
      else
      {
        v19 = 0x7FFFFFFFFFFFFFFFLL;
      }
      v21 = sub_1E5DCC108E0(v19 + 1);
      *(_QWORD *)(a3 + 24) = v19;
      v22 = v21;
      *(_QWORD *)(a3 + 16) = v16 + 1;
      if ( v17 <= 0xF )
      {
        memcpy(v21, (const void *)a3, v16);
        *((_BYTE *)v22 + v16) = v10;
        *((_BYTE *)v22 + v16 + 1) = 0;
      }
      else
      {
        v23 = *(_BYTE **)a3;
        memcpy(v21, *(const void **)a3, v16);
        *((_BYTE *)v22 + v16) = v10;
        *((_BYTE *)v22 + v16 + 1) = 0;
        std::string::_Deallocate_for_capacity(a3, v23, v17);
      }
      *(_QWORD *)a3 = v22;
    }
    else
    {
      *(_QWORD *)(a3 + 16) = v16 + 1;
      v18 = (_BYTE *)a3;
      if ( v17 > 0xF )
        v18 = *(_BYTE **)a3;
      v18[v16] = v10;
      v18[v16 + 1] = 0;
    }
    goto LABEL_50;
  }
  return 1;
}

