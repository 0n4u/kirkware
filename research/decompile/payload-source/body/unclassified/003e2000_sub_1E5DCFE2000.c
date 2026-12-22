// RVA 0x3e2000  size 81 B  kind function
// class -
// symbol sub_1E5DCFE2000  category unclassified
// body is Hex-Rays output, unmodified: 003e2000.c
// RVA 0x3E2000  EA 0x1E5DCFE2000  size 81
// name sub_1E5DCFE2000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE2000(LPVOID *lpMem)
{
  LPVOID *v1; // rbx
  LPVOID *v2; // rdi
  __int64 result; // rax

  if ( lpMem )
  {
    v1 = lpMem;
    do
    {
      v2 = (LPVOID *)v1[1];
      off_1E5DD2F6DA0(*v1);
      *v1 = nullptr;
      result = off_1E5DD2F6DA0(v1);
      v1 = v2;
    }
    while ( v2 );
  }
  return result;
}

