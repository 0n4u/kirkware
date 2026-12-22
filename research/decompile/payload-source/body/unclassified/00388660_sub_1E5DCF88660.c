// RVA 0x388660  size 329 B  kind function
// class -
// symbol sub_1E5DCF88660  category unclassified
// body is Hex-Rays output, unmodified: 00388660.c
// RVA 0x388660  EA 0x1E5DCF88660  size 329
// name sub_1E5DCF88660
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF88660(__int64 a1, unsigned int a2, char *a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v8; // rsi
  unsigned int v9; // edi
  unsigned int v10; // ebx
  char *v11; // rdx
  __int64 v12; // rax
  unsigned __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r8

  if ( *(_QWORD *)(a1 + 1040) || (result = sub_1E5DCF87FC0(a1, nullptr), !(_DWORD)result) )
  {
    v8 = *(_QWORD *)(a1 + 1040);
    if ( *(_QWORD *)(v8 + 8) || (LOBYTE(a4) = 1, result = sub_1E5DCF959C0(a1, 0, 0, a4), !(_DWORD)result) )
    {
      v9 = a2;
      if ( a2 > *(_DWORD *)v8 )
        v9 = *(_DWORD *)v8;
      if ( *(_BYTE *)(a1 + 1033) )
      {
        v10 = 0;
        if ( v9 )
        {
          if ( v9 < 4
            || (v11 = *(char **)(v8 + 8), v12 = v9 - 1, v13 = (unsigned __int64)&a3[4 * v12], a3 <= &v11[4 * v12])
            && v13 >= (unsigned __int64)v11
            || (unsigned __int64)a3 <= v8 + 8 && v13 >= v8 + 8 )
          {
            v14 = 0;
            v15 = v9;
            v10 = v9;
            do
            {
              v14 += 4;
              *(_DWORD *)&a3[v14 - 4] = *(_DWORD *)(v14 + *(_QWORD *)(v8 + 8) - 4);
              --v15;
            }
            while ( v15 );
          }
          else
          {
            memmove(a3, v11, 4LL * v9);
            do
              ++v10;
            while ( v10 < v9 );
          }
        }
      }
      else
      {
        v10 = 0;
        if ( v9 )
        {
          v10 = v9;
          memset(a3, 0, 4LL * v9);
        }
      }
      if ( v10 < a2 )
        memset(&a3[4 * v10], 0, 4LL * (a2 - v10));
      return 0;
    }
  }
  return result;
}

