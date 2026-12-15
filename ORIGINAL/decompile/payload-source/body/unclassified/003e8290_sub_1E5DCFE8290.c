// RVA 0x3e8290  size 52 B  kind function
// class -
// symbol sub_1E5DCFE8290  category unclassified
// body is Hex-Rays output, unmodified: 003e8290.c
// RVA 0x3E8290  EA 0x1E5DCFE8290  size 52
// name sub_1E5DCFE8290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCFE8290(unsigned __int8 *a1, __int64 a2)
{
  __int64 v2; // r8
  int v3; // eax
  int v4; // edx

  if ( !a1 )
    return !a2;
  if ( !a2 )
    return 0;
  v2 = a2 - (_QWORD)a1;
  do
  {
    v3 = a1[v2];
    v4 = *a1 - v3;
    if ( v4 )
      break;
    ++a1;
  }
  while ( v3 );
  return v4 == 0;
}

