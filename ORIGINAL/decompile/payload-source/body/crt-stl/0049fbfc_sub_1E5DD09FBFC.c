// RVA 0x49fbfc  size 59 B  kind function
// class -
// symbol sub_1E5DD09FBFC  category crt-stl
// body is Hex-Rays output, unmodified: 0049fbfc.c
// RVA 0x49FBFC  EA 0x1E5DD09FBFC  size 59
// name sub_1E5DD09FBFC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int *__fastcall sub_1E5DD09FBFC(int *a1, int a2)
{
  *a1 = a2;
  if ( a2 )
  {
    if ( a2 < 8 )
      EnterCriticalSection(&stru_1E5DD3E47C0 + a2);
  }
  else
  {
    sub_1E5DD0DBA88();
  }
  return a1;
}

