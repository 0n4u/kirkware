// RVA 0x49fbb8  size 67 B  kind function
// class -
// symbol sub_1E5DD09FBB8  category unclassified
// body is Hex-Rays output, unmodified: 0049fbb8.c
// RVA 0x49FBB8  EA 0x1E5DD09FBB8  size 67
// name sub_1E5DD09FBB8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09FBB8(__int64 a1)
{
  int *v2; // rbx

  if ( !_InterlockedIncrement(&dword_1E5DD2F8BF0) )
  {
    v2 = (int *)&stru_1E5DD3E47C0;
    do
    {
      sub_1E5DD0A29A8(v2);
      v2 += 10;
    }
    while ( v2 != &dword_1E5DD3E4900 );
  }
  return a1;
}

