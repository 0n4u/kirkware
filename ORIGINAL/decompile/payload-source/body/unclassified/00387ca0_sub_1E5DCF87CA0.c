// RVA 0x387ca0  size 311 B  kind function
// class -
// symbol sub_1E5DCF87CA0  category unclassified
// body is Hex-Rays output, unmodified: 00387ca0.c
// RVA 0x387CA0  EA 0x1E5DCF87CA0  size 311
// name sub_1E5DCF87CA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF87CA0(__int64 a1, unsigned int a2, char *a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v8; // r14
  unsigned int v9; // edi
  unsigned int v10; // ebx
  char *v11; // rdx
  __int64 v12; // rax
  unsigned __int64 v13; // r8
  char *v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r8

  if ( *(_QWORD *)(a1 + 1040) || (result = sub_1E5DCF87FC0(a1, 0), !(_DWORD)result) )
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
            || (v11 = *(char **)(v8 + 16), v12 = v9 - 1, v13 = v8 + 16, v14 = &a3[4 * v12], a3 <= &v11[4 * v12])
            && v14 >= v11
            || (unsigned __int64)a3 <= v13 && (unsigned __int64)v14 >= v13 )
          {
            v15 = 0;
            v16 = v9;
            v10 = v9;
            do
            {
              v15 += 4;
              *(_DWORD *)&a3[v15 - 4] = *(_DWORD *)(v15 + *(_QWORD *)(v8 + 16) - 4);
              --v16;
            }
            while ( v16 );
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

