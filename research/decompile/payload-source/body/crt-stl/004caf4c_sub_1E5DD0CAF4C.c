// RVA 0x4caf4c  size 135 B  kind function
// class -
// symbol sub_1E5DD0CAF4C  category crt-stl
// body is Hex-Rays output, unmodified: 004caf4c.c
// RVA 0x4CAF4C  EA 0x1E5DD0CAF4C  size 135
// name sub_1E5DD0CAF4C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CAF4C(void *a1, size_t a2, const void *a3, size_t a4)
{
  _DWORD *v8; // rax
  unsigned int v9; // ebx

  if ( !a4 )
    return 0;
  if ( !a1 )
    goto LABEL_4;
  if ( a3 && a2 >= a4 )
  {
    memmove(a1, a3, a4);
    return 0;
  }
  memset(a1, 0, a2);
  if ( !a3 )
  {
LABEL_4:
    v8 = sub_1E5DD0C5C70();
    v9 = 22;
LABEL_5:
    *v8 = v9;
    sub_1E5DD0C1FD4();
    return v9;
  }
  if ( a2 < a4 )
  {
    v8 = sub_1E5DD0C5C70();
    v9 = 34;
    goto LABEL_5;
  }
  return 22;
}

