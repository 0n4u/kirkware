// RVA 0x49f5d0  size 151 B  kind function
// class -
// symbol sub_1E5DD09F5D0  category unclassified
// body is Hex-Rays output, unmodified: 0049f5d0.c
// RVA 0x49F5D0  EA 0x1E5DD09F5D0  size 151
// name sub_1E5DD09F5D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09F5D0(__int64 a1, __int64 a2, unsigned __int8 *a3, __int64 a4)
{
  unsigned __int8 *v5; // rbx
  __int64 result; // rax
  unsigned __int8 *i; // rcx
  __int64 v10; // rax
  _BYTE v11[296]; // [rsp+20h] [rbp-128h] BYREF

  v5 = a3;
  if ( (dword_1E5DD2F8BDC & 4) != 0 )
    return sub_1E5DD09D970(a1, a2, a3, a4);
  memset(v11, 0, 0x100u);
  for ( i = &v5[a4]; v5 != i; v11[v10] = 1 )
    v10 = *v5++;
  result = 0;
  if ( !a2 )
    return -1;
  while ( !v11[*(unsigned __int8 *)(a1 + result)] )
  {
    if ( ++result == a2 )
      return -1;
  }
  return result;
}

