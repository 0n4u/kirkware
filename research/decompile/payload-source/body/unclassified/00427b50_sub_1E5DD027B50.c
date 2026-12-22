// RVA 0x427b50  size 200 B  kind function
// class -
// symbol sub_1E5DD027B50  category unclassified
// body is Hex-Rays output, unmodified: 00427b50.c
// RVA 0x427B50  EA 0x1E5DD027B50  size 200
// name sub_1E5DD027B50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD027B50(_BYTE *a1, unsigned __int8 *a2, __int64 a3, unsigned __int8 *a4, unsigned __int64 a5)
{
  char *v8; // rbx
  char i; // al
  __int64 v10; // rdi
  unsigned __int64 v11; // rdi

  if ( !sub_1E5DCFE8420(a1, a2, a3) )
    return 0;
  v8 = &a1[a3];
  for ( i = *v8; i; i = *++v8 )
  {
    if ( i != 32 && i != 9 && (unsigned __int8)(i - 10) > 3u )
      break;
  }
  v10 = sub_1E5DD0BDD7C(v8, 13);
  if ( !v10 )
  {
    v10 = sub_1E5DD0BDD7C(v8, 10);
    if ( !v10 )
      v10 = sub_1E5DD0BDD7C(v8, 0);
  }
  v11 = v10 - (_QWORD)v8;
  if ( v11 < a5 )
    return 0;
  while ( !sub_1E5DCFE8420(v8, a4, a5) )
  {
    --v11;
    ++v8;
    if ( v11 < a5 )
      return 0;
  }
  return 1;
}

