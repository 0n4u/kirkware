// RVA 0x50b010  size 203 B  kind function
// class -
// symbol sub_1E5DD10B010  category unclassified
// body is Hex-Rays output, unmodified: 0050b010.c
// RVA 0x50B010  EA 0x1E5DD10B010  size 203
// name sub_1E5DD10B010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10B010(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rbx
  void *v9; // rax
  void *v10; // rsi

  v4 = sub_1E5DD128EF0(*a1, *((unsigned __int16 *)a1 + 5));
  v5 = *((unsigned __int16 *)a1 + 5);
  v6 = a2 + v4;
  if ( v5 << 6 < v6 )
  {
    v7 = (v6 >> 6) + ((v6 & 0x3F) != 0);
    if ( v7 > 0x2710 )
      return 4294967280LL;
    if ( v5 < v7 )
    {
      v9 = (void *)sub_1E5DD0C5850(v7);
      v10 = v9;
      if ( !v9 )
        return 4294967280LL;
      if ( *a1 )
      {
        memmove(v9, (const void *)*a1, 8LL * *((unsigned __int16 *)a1 + 5));
        sub_1E5DD1016D0((LPVOID)*a1, 8LL * *((unsigned __int16 *)a1 + 5));
      }
      *((_WORD *)a1 + 5) = v7;
      LOWORD(v5) = v7;
      *a1 = v10;
    }
  }
  sub_1E5DD12A3B0(*a1, (unsigned __int16)v5, a2);
  return 0;
}

