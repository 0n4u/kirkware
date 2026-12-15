// RVA 0x228d0  size 133 B  kind function
// class -
// symbol sub_1E5DCC228D0  category unclassified
// body is Hex-Rays output, unmodified: 000228d0.c
// RVA 0x228D0  EA 0x1E5DCC228D0  size 133
// name sub_1E5DCC228D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC228D0(__int64 a1, char *a2, char *a3)
{
  __int64 v3; // rbx
  char *v5; // rdi
  char v7; // si
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 32);
  v5 = a2;
  if ( a2 == a3 )
  {
    *(_QWORD *)(a1 + 32) = v3;
  }
  else
  {
    do
    {
      v7 = *v5;
      if ( (unsigned __int64)(*(_QWORD *)(v3 + 16) + 1LL) > *(_QWORD *)(v3 + 24) )
        (**(void (__fastcall ***)(__int64))v3)(v3);
      ++v5;
      result = *(_QWORD *)(v3 + 8);
      *(_BYTE *)(*(_QWORD *)(v3 + 16) + result) = v7;
      ++*(_QWORD *)(v3 + 16);
    }
    while ( v5 != a3 );
    *(_QWORD *)(a1 + 32) = v3;
  }
  return result;
}

