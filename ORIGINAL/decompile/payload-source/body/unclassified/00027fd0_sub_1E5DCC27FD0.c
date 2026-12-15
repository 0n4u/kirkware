// RVA 0x27fd0  size 134 B  kind function
// class -
// symbol sub_1E5DCC27FD0  category unclassified
// body is Hex-Rays output, unmodified: 00027fd0.c
// RVA 0x27FD0  EA 0x1E5DCC27FD0  size 134
// name sub_1E5DCC27FD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC27FD0(_QWORD *a1, char *a2, char *a3, __int64 a4)
{
  char *v6; // rdi
  char v8; // bp

  v6 = a2;
  if ( a2 == a3 )
  {
    *a1 = a4;
  }
  else
  {
    do
    {
      v8 = *v6;
      if ( (unsigned __int64)(*(_QWORD *)(a4 + 16) + 1LL) > *(_QWORD *)(a4 + 24) )
        (**(void (__fastcall ***)(__int64))a4)(a4);
      ++v6;
      *(_BYTE *)(*(_QWORD *)(a4 + 16) + *(_QWORD *)(a4 + 8)) = v8;
      ++*(_QWORD *)(a4 + 16);
    }
    while ( v6 != a3 );
    *a1 = a4;
  }
  return a1;
}

