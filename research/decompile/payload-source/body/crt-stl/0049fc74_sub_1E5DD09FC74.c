// RVA 0x49fc74  size 50 B  kind function
// class -
// symbol sub_1E5DD09FC74  category crt-stl
// body is Hex-Rays output, unmodified: 0049fc74.c
// RVA 0x49FC74  EA 0x1E5DD09FC74  size 50
// name sub_1E5DD09FC74
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD09FC74(int *a1)
{
  __int64 v1; // rax

  v1 = *a1;
  if ( (_DWORD)v1 )
  {
    if ( (int)v1 < 8 )
      LeaveCriticalSection(&stru_1E5DD3E47C0 + v1);
  }
  else
  {
    sub_1E5DD0DBAA4();
  }
}

