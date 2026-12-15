// RVA 0x540ad0  size 57 B  kind function
// class -
// symbol sub_1E5DD140AD0  category unclassified
// body is Hex-Rays output, unmodified: 00540ad0.c
// RVA 0x540AD0  EA 0x1E5DD140AD0  size 57
// name sub_1E5DD140AD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD140AD0(LPVOID *lpMem)
{
  LPVOID *v1; // rbx
  LPVOID *v2; // rdi
  __int64 result; // rax

  if ( lpMem )
  {
    v1 = lpMem;
    do
    {
      v2 = (LPVOID *)v1[3];
      sub_1E5DD0C58E0(*v1);
      result = sub_1E5DD0C58E0(v1);
      v1 = v2;
    }
    while ( v2 );
  }
  return result;
}

