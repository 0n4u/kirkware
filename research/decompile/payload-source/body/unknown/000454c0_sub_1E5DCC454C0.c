// RVA 0x454c0  size 1471 B  kind function
// class -
// symbol sub_1E5DCC454C0  category unknown
// body is Hex-Rays output, unmodified: 000454c0.c
// RVA 0x454C0  EA 0x1E5DCC454C0  size 1471
// name sub_1E5DCC454C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC454C0(__int64 *a1, unsigned __int8 a2)
{
  int v2; // r12d
  __int64 result; // rax
  char *v5; // r8
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // r14
  char *v9; // rdi
  char *v10; // rbx
  char *v11; // rsi
  char *v12; // rcx
  char *v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rbx
  unsigned __int64 v16; // r14
  char *v17; // rbx
  char *v18; // rsi
  char *v19; // rcx
  char *v20; // rax
  __int64 *v21; // rbx
  __int64 **v22; // rcx
  __int64 *i; // rax
  __int64 *j; // rcx
  char *v25; // rdx
  unsigned __int8 **v26; // rdi
  unsigned __int8 *v27; // rsi
  unsigned __int8 *v28; // rbx
  unsigned __int8 *v29; // rsi
  unsigned __int8 *v30; // rbx
  unsigned __int8 **v31; // rdi
  __int64 *v32; // rbx
  char *v33; // r8
  __int64 **v34; // rcx
  __int64 *k; // rax
  __int64 *m; // rcx
  unsigned __int8 *v37; // rbx
  LPVOID *v38; // rbx
  unsigned __int8 v39; // [rsp+30h] [rbp-30h]
  unsigned __int8 **v40; // [rsp+38h] [rbp-28h] BYREF
  LPVOID lpMem[2]; // [rsp+40h] [rbp-20h] BYREF
  char *v42; // [rsp+50h] [rbp-10h]

  v2 = a2;
  result = (unsigned int)a2 - 1;
  if ( (unsigned __int8)(a2 - 1) > 1u )
    goto LABEL_78;
  *(_OWORD *)lpMem = 0;
  v5 = nullptr;
  v42 = nullptr;
  v6 = *(_QWORD *)(*a1 + 8);
  if ( a2 != 2 )
  {
    if ( v6 )
    {
      if ( v6 > 0xFFFFFFFFFFFFFFFLL )
        goto LABEL_89;
      v16 = 16 * v6;
      v9 = (char *)operator_new(v16);
      v17 = (char *)lpMem[0];
      v18 = (char *)lpMem[1];
      v19 = v9;
      if ( lpMem[0] != lpMem[1] )
      {
        do
        {
          *v19 = *v17;
          *((_QWORD *)v19 + 1) = *((_QWORD *)v17 + 1);
          *v17 = 0;
          *((_QWORD *)v17 + 1) = 0;
          v19 += 16;
          v17 += 16;
        }
        while ( v17 != v18 );
        v18 = (char *)lpMem[1];
        v17 = (char *)lpMem[0];
      }
      if ( v17 )
      {
        if ( v17 != v18 )
        {
          do
          {
            sub_1E5DCC454C0(v17 + 8, (unsigned __int8)*v17);
            v17 += 16;
          }
          while ( v17 != v18 );
          v17 = (char *)lpMem[0];
        }
        v20 = v17;
        if ( ((v42 - v17) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
        {
          v17 = *((char **)v17 - 1);
          if ( (unsigned __int64)(v20 - v17 - 8) > 0x1F )
            goto LABEL_88;
        }
        operator_delete(v17);
      }
      lpMem[0] = v9;
      lpMem[1] = v9;
      v5 = &v9[v16];
      v42 = &v9[v16];
    }
    else
    {
      v9 = (char *)lpMem[1];
    }
    v21 = **(__int64 ***)*a1;
    if ( !*((_BYTE *)v21 + 25) )
    {
      while ( 1 )
      {
        if ( v9 == v5 )
        {
          sub_1E5DCC4B060(lpMem, v9, v21 + 8);
          v9 = (char *)lpMem[1];
        }
        else
        {
          *v9 = *((_BYTE *)v21 + 64);
          *((_QWORD *)v9 + 1) = v21[9];
          *((_BYTE *)v21 + 64) = 0;
          v21[9] = 0;
          v9 = (char *)lpMem[1] + 16;
          lpMem[1] = (char *)lpMem[1] + 16;
        }
        v22 = (__int64 **)v21[2];
        if ( *((_BYTE *)v22 + 25) )
        {
          for ( i = (__int64 *)v21[1]; !*((_BYTE *)i + 25); i = (__int64 *)i[1] )
          {
            if ( v21 != (__int64 *)i[2] )
              break;
            v21 = i;
          }
          v21 = i;
        }
        else
        {
          v21 = (__int64 *)v21[2];
          for ( j = *v22; !*((_BYTE *)j + 25); j = (__int64 *)*j )
            v21 = j;
        }
        if ( *((_BYTE *)v21 + 25) )
          break;
        v5 = v42;
      }
    }
    goto LABEL_50;
  }
  v7 = (__int64)(v6 - *(_QWORD *)*a1) >> 4;
  if ( v7 )
  {
    if ( v7 <= 0xFFFFFFFFFFFFFFFLL )
    {
      v8 = 16 * v7;
      v9 = (char *)operator_new(v8);
      v10 = (char *)lpMem[0];
      v11 = (char *)lpMem[1];
      v12 = v9;
      if ( lpMem[0] != lpMem[1] )
      {
        do
        {
          *v12 = *v10;
          *((_QWORD *)v12 + 1) = *((_QWORD *)v10 + 1);
          *v10 = 0;
          *((_QWORD *)v10 + 1) = 0;
          v12 += 16;
          v10 += 16;
        }
        while ( v10 != v11 );
        v11 = (char *)lpMem[1];
        v10 = (char *)lpMem[0];
      }
      if ( !v10 )
        goto LABEL_15;
      if ( v10 != v11 )
      {
        do
        {
          sub_1E5DCC454C0(v10 + 8, (unsigned __int8)*v10);
          v10 += 16;
        }
        while ( v10 != v11 );
        v10 = (char *)lpMem[0];
      }
      v13 = v10;
      if ( ((v42 - v10) & 0xFFFFFFFFFFFFFFF0uLL) < 0x1000
        || (v10 = *((char **)v10 - 1), (unsigned __int64)(v13 - v10 - 8) <= 0x1F) )
      {
        operator_delete(v10);
LABEL_15:
        lpMem[0] = v9;
        lpMem[1] = v9;
        v5 = &v9[v8];
        v42 = &v9[v8];
        goto LABEL_17;
      }
LABEL_88:
      invalid_parameter_noinfo_noreturn();
    }
LABEL_89:
    sub_1E5DCC21F50();
  }
  v9 = (char *)lpMem[1];
LABEL_17:
  v14 = *(_QWORD *)(*a1 + 8);
  v15 = *(_QWORD *)*a1;
  if ( v15 != v14 )
  {
    while ( 1 )
    {
      if ( v9 == v5 )
      {
        sub_1E5DCC4B060(lpMem, v9, v15);
        v9 = (char *)lpMem[1];
      }
      else
      {
        *v9 = *(_BYTE *)v15;
        *((_QWORD *)v9 + 1) = *(_QWORD *)(v15 + 8);
        *(_BYTE *)v15 = 0;
        *(_QWORD *)(v15 + 8) = 0;
        v9 = (char *)lpMem[1] + 16;
        lpMem[1] = (char *)lpMem[1] + 16;
      }
      v15 += 16;
      if ( v15 == v14 )
        break;
      v5 = v42;
    }
  }
LABEL_50:
  if ( lpMem[0] != v9 )
  {
    do
    {
      v39 = *(v9 - 16);
      v40 = *((unsigned __int8 ***)v9 - 1);
      *(v9 - 16) = 0;
      *((_QWORD *)v9 - 1) = 0;
      sub_1E5DCC454C0((char *)lpMem[1] - 8, *((unsigned __int8 *)lpMem[1] - 16));
      v25 = (char *)lpMem[1] - 16;
      lpMem[1] = (char *)lpMem[1] - 16;
      if ( v39 == 2 )
      {
        v26 = v40;
        v27 = v40[1];
        v28 = *v40;
        if ( *v40 != v27 )
        {
          do
          {
            if ( v25 == v42 )
            {
              sub_1E5DCC4B060(lpMem, v25, v28);
              v25 = (char *)lpMem[1];
            }
            else
            {
              *v25 = *v28;
              *((_QWORD *)v25 + 1) = *((_QWORD *)v28 + 1);
              *v28 = 0;
              *((_QWORD *)v28 + 1) = 0;
              v25 = (char *)lpMem[1] + 16;
              lpMem[1] = (char *)lpMem[1] + 16;
            }
            v28 += 16;
          }
          while ( v28 != v27 );
          v26 = v40;
        }
        v29 = v26[1];
        v30 = *v26;
        if ( *v26 != v29 )
        {
          do
          {
            sub_1E5DCC454C0(v30 + 8, *v30);
            v30 += 16;
          }
          while ( v30 != v29 );
          v26[1] = *v26;
        }
      }
      else if ( v39 == 1 )
      {
        v31 = v40;
        v32 = *(__int64 **)*v40;
        if ( !*((_BYTE *)v32 + 25) )
        {
          do
          {
            v33 = (char *)(v32 + 8);
            if ( v25 == v42 )
            {
              sub_1E5DCC4B060(lpMem, v25, v33);
              v25 = (char *)lpMem[1];
            }
            else
            {
              *v25 = *v33;
              *((_QWORD *)v25 + 1) = v32[9];
              *v33 = 0;
              v32[9] = 0;
              v25 = (char *)lpMem[1] + 16;
              lpMem[1] = (char *)lpMem[1] + 16;
            }
            v34 = (__int64 **)v32[2];
            if ( *((_BYTE *)v34 + 25) )
            {
              for ( k = (__int64 *)v32[1]; !*((_BYTE *)k + 25); k = (__int64 *)k[1] )
              {
                if ( v32 != (__int64 *)k[2] )
                  break;
                v32 = k;
              }
              v32 = k;
            }
            else
            {
              v32 = (__int64 *)v32[2];
              for ( m = *v34; !*((_BYTE *)m + 25); m = (__int64 *)*m )
                v32 = m;
            }
          }
          while ( !*((_BYTE *)v32 + 25) );
          v31 = v40;
        }
        v37 = *v31;
        sub_1E5DCC49AA0(v31, v31, *((_QWORD *)*v31 + 1));
        *((_QWORD *)v37 + 1) = v37;
        *(_QWORD *)v37 = v37;
        *((_QWORD *)v37 + 2) = v37;
        v31[1] = nullptr;
      }
      sub_1E5DCC454C0(&v40, v39);
      v9 = (char *)lpMem[1];
    }
    while ( lpMem[0] != lpMem[1] );
  }
  result = sub_1E5DCC4A760(lpMem);
LABEL_78:
  switch ( v2 )
  {
    case 1:
      v38 = (LPVOID *)*a1;
      sub_1E5DCC49AA0(*a1, *a1, *(_QWORD *)(*(_QWORD *)*a1 + 8LL));
      operator_delete(*v38);
      break;
    case 2:
      sub_1E5DCC4A760(*a1);
      break;
    case 3:
      std::string::_Tidy_deallocate(*a1);
      break;
    case 8:
      sub_1E5DCC10990(*a1);
      break;
    default:
      return result;
  }
  return operator_delete((LPVOID)*a1);
}

