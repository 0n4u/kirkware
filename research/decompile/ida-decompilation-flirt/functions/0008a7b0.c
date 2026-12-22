// RVA 0x8A7B0  EA 0x1E5DCC8A7B0  size 262
// name sub_1E5DCC8A7B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC8A7B0(const _Collvec *a1, char *a2, const char *a3, const char *a4)
{
  unsigned __int64 v8; // rdx
  size_t v9; // rax
  unsigned __int64 v10; // rcx
  const _Collvec *v11; // rdi
  char *v12; // rcx
  char *v13; // rcx
  char *v14; // rdx
  char *v15; // rcx

  v8 = 0;
  *(_OWORD *)a2 = 0;
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 3) = 15;
  *a2 = 0;
  v9 = a4 - a3;
  if ( a4 == a3 )
  {
LABEL_13:
    if ( v9 > v8 )
    {
      sub_1E5DCC36B40(a2, v9 - v8, 0);
      return a2;
    }
  }
  else
  {
    v10 = 0;
    v11 = a1 + 1;
    while ( 1 )
    {
      if ( v9 > v10 )
      {
        sub_1E5DCC36B40(a2, v9 - v10, 0);
      }
      else
      {
        *((_QWORD *)a2 + 2) = v9;
        v12 = a2;
        if ( *((_QWORD *)a2 + 3) > 0xFu )
          v12 = *(char **)a2;
        v12[v9] = 0;
      }
      if ( *((_QWORD *)a2 + 3) <= 0xFu )
      {
        v14 = &a2[*((_QWORD *)a2 + 2)];
        v13 = a2;
      }
      else
      {
        v13 = *(char **)a2;
        v14 = (char *)(*((_QWORD *)a2 + 2) + *(_QWORD *)a2);
      }
      v9 = Strxfrm(v13, v14, a3, a4, v11);
      v8 = *((_QWORD *)a2 + 2);
      if ( v9 <= v8 )
        break;
      v10 = *((_QWORD *)a2 + 2);
      if ( !v9 )
        goto LABEL_13;
    }
  }
  *((_QWORD *)a2 + 2) = v9;
  v15 = a2;
  if ( *((_QWORD *)a2 + 3) > 0xFu )
    v15 = *(char **)a2;
  v15[v9] = 0;
  return a2;
}

