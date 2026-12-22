// RVA 0x3978d0  size 194 B  kind function
// class -
// symbol sub_1E5DCF978D0  category unclassified
// body is Hex-Rays output, unmodified: 003978d0.c
// RVA 0x3978D0  EA 0x1E5DCF978D0  size 194
// name sub_1E5DCF978D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF978D0(__int64 a1, int a2, int a3, _DWORD *a4)
{
  __int64 v4; // rsi
  __int64 i; // rdi
  __int64 v10; // rax
  int v11; // r9d
  int v12; // r8d
  int v13; // ebx

  v4 = *(_QWORD *)(a1 + 680);
  if ( !v4 )
    return 6;
  for ( i = 0; (unsigned int)i < *(_DWORD *)(v4 + 40); i = (unsigned int)(i + 1) )
  {
    v10 = *(_QWORD *)(v4 + 32);
    if ( *(_DWORD *)(v10 + 20 * i) == a3 )
    {
      v11 = *(_DWORD *)(v10 + 20 * i + 4);
      if ( a2 >= v11 )
      {
        v12 = *(_DWORD *)(v10 + 20 * i + 12);
        if ( a2 <= v12 )
        {
          v13 = *(_DWORD *)(v10 + 20 * i + 8);
          *a4 = v13 + sub_1E5DCF77650(a2 - v11, *(_DWORD *)(v10 + 20 * i + 16) - v13, v12 - v11);
        }
        else
        {
          *a4 = *(_DWORD *)(v10 + 20 * i + 16);
        }
      }
      else
      {
        *a4 = *(_DWORD *)(v10 + 20 * i + 8);
      }
    }
  }
  return 0;
}

