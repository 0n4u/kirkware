// RVA 0x43fbe0  size 68 B  kind function
// class -
// symbol sub_1E5DD03FBE0  category unclassified
// body is Hex-Rays output, unmodified: 0043fbe0.c
// RVA 0x43FBE0  EA 0x1E5DD03FBE0  size 68
// name sub_1E5DD03FBE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DD03FBE0(char *a1, int a2)
{
  __int64 v2; // rbx
  int result; // eax
  _BYTE *v5; // rax

  v2 = a2;
  *a1 = 0;
  result = gethostname(a1, a2);
  a1[v2 - 1] = 0;
  if ( !result )
  {
    v5 = (_BYTE *)sub_1E5DD0BDD7C(a1, 46);
    if ( v5 )
      *v5 = 0;
    return 0;
  }
  return result;
}

