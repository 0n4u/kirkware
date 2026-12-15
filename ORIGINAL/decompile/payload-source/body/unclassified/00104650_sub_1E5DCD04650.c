// RVA 0x104650  size 90 B  kind function
// class -
// symbol sub_1E5DCD04650  category unclassified
// body is Hex-Rays output, unmodified: 00104650.c
// RVA 0x104650  EA 0x1E5DCD04650  size 90
// name sub_1E5DCD04650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD04650(HANDLE **a1, HANDLE *a2)
{
  HANDLE *v2; // rsi
  __int64 result; // rax

  v2 = *a1;
  if ( *a1 )
  {
    CloseHandle(v2[1]);
    result = operator_delete(v2);
    *a1 = a2;
  }
  else
  {
    *a1 = a2;
  }
  return result;
}

