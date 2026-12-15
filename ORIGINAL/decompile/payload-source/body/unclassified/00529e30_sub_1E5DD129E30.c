// RVA 0x529e30  size 126 B  kind function
// class -
// symbol sub_1E5DD129E30  category unclassified
// body is Hex-Rays output, unmodified: 00529e30.c
// RVA 0x529E30  EA 0x1E5DD129E30  size 126
// name sub_1E5DD129E30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DD129E30(char *a1, char *a2, unsigned __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rdi
  char *v9; // rbx
  void *result; // rax
  __int64 v11; // rsi

  v5 = a5;
  v9 = a1;
  result = memset(a1, 0, 8 * (a5 + a3));
  if ( a5 )
  {
    v11 = a4 - (_QWORD)v9;
    do
    {
      result = (void *)sub_1E5DD1297C0(v9, a3 + 1, a2, a3, *(_QWORD *)&v9[v11]);
      v9 += 8;
      --v5;
    }
    while ( v5 );
  }
  return result;
}

