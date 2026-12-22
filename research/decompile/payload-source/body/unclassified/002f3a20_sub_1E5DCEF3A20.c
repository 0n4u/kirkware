// RVA 0x2f3a20  size 175 B  kind function
// class -
// symbol sub_1E5DCEF3A20  category unclassified
// body is Hex-Rays output, unmodified: 002f3a20.c
// RVA 0x2F3A20  EA 0x1E5DCEF3A20  size 175
// name sub_1E5DCEF3A20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char **__fastcall sub_1E5DCEF3A20(char **a1, char **a2, int a3, char *a4)
{
  char *v6; // rcx
  char *v7; // r8
  __int64 v8; // rax
  char *v9; // rbx
  unsigned __int64 v10; // r8
  __int64 v11; // rax
  char *i; // rax
  unsigned __int64 v13; // rdx
  __int64 v14; // rax

  *((_DWORD *)a1 + 6) = a3;
  a1[4] = a4;
  v6 = *a2;
  v7 = *a2;
  *a1 = *a2;
  do
  {
    v8 = *(_QWORD *)v7;
    v9 = v7;
    v7 += 8;
  }
  while ( v8 );
  v10 = (unsigned __int64)(v7 - v6) >> 3;
  v11 = 8LL * (unsigned int)v10;
  if ( !is_mul_ok((unsigned int)v10, 8u) )
    v11 = -1;
  a1[1] = (char *)sub_1E5DD09C5B0(v11);
  for ( i = *a1; v9 >= *a1; i = *a1 )
  {
    v13 = v9 - i;
    v14 = *(_QWORD *)v9;
    v9 -= 8;
    *(_QWORD *)&a1[1][8 * (v13 >> 3)] = v14;
  }
  *a2 = a1[1];
  a1[2] = (char *)a2;
  return a1;
}

