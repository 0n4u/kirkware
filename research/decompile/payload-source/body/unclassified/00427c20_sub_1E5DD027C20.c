// RVA 0x427c20  size 193 B  kind function
// class -
// symbol sub_1E5DD027C20  category unclassified
// body is Hex-Rays output, unmodified: 00427c20.c
// RVA 0x427C20  EA 0x1E5DD027C20  size 193
// name sub_1E5DD027C20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DD027C20(char *a1)
{
  char v1; // al
  char v2; // dl
  char *v3; // rbx
  char i; // al
  char *result; // rax
  char v6; // cl

  v1 = *a1;
  if ( *a1 )
  {
    v2 = *a1;
    do
    {
      v1 = v2;
      if ( v2 == 58 )
        break;
      v1 = *++a1;
      v2 = v1;
    }
    while ( v1 );
  }
  v3 = a1 + 1;
  if ( !v1 )
    v3 = a1;
  for ( i = *v3; i; i = *++v3 )
  {
    if ( i != 32 && i != 9 && (unsigned __int8)(i - 10) > 3u )
      break;
  }
  result = (char *)sub_1E5DD0BDD7C(v3, 13);
  if ( result
    || (result = (char *)sub_1E5DD0BDD7C(v3, 10)) != nullptr
    || (result = (char *)sub_1E5DD0BDD7C(v3, 0)) != nullptr )
  {
    for ( ; result > v3; --result )
    {
      v6 = *result;
      if ( *result != 32 && v6 != 9 && (unsigned __int8)(v6 - 10) > 3u )
        break;
    }
    return sub_1E5DCFE9670(v3, result - v3 + 1);
  }
  return result;
}

