// RVA 0x2046c0  size 35 B  kind function
// class -
// symbol sub_1E5DCE046C0  category unclassified
// body is Hex-Rays output, unmodified: 002046c0.c
// RVA 0x2046C0  EA 0x1E5DCE046C0  size 35
// name sub_1E5DCE046C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DCE046C0()
{
  char result; // al
  __int64 v1; // rcx

  result = qword_1E5DD3EA8C8;
  if ( qword_1E5DD3EA8C8 )
    v1 = *(_QWORD *)(qword_1E5DD3EA8C8 + 152);
  else
    v1 = 0;
  if ( !*(_QWORD *)(v1 + 24) )
    return sub_1E5DCE04520();
  return result;
}

