// RVA 0x4ccb8c  size 165 B  kind function
// class -
// symbol sub_1E5DD0CCB8C  category unclassified
// body is Hex-Rays output, unmodified: 004ccb8c.c
// RVA 0x4CCB8C  EA 0x1E5DD0CCB8C  size 165
// name sub_1E5DD0CCB8C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD0CCB8C(void *a1, size_t a2, unsigned __int64 a3, unsigned __int64 a4, __int64 a5)
{
  __int64 v9; // rcx
  unsigned __int64 v11; // rdi

  if ( !a3 || !a4 )
    return 0;
  if ( !a5 )
  {
    if ( a2 != -1 )
      memset(a1, 0, a2);
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v9);
    return 0;
  }
  sub_1E5DD0CC078(a5);
  v11 = sub_1E5DD0CC900(a1, a2, a3, a4, a5);
  sub_1E5DD0CC084(a5);
  return v11;
}

