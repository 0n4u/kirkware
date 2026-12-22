// RVA 0x3def50  size 361 B  kind function
// class -
// symbol sub_1E5DCFDEF50  category unclassified
// body is Hex-Rays output, unmodified: 003def50.c
// RVA 0x3DEF50  EA 0x1E5DCFDEF50  size 361
// name sub_1E5DCFDEF50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDEF50(_QWORD *a1, unsigned int a2)
{
  _DWORD *v3; // r15
  unsigned int v5; // ebx
  unsigned int v6; // eax
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(_QWORD, _QWORD, _QWORD *, __int64); // r10
  __int64 v9; // rax
  _QWORD *v10; // rbp
  unsigned int v11; // ebx
  int v13; // eax
  __int64 v14; // rax
  bool v15; // zf

  v3 = a1 + 1038;
  v5 = 0;
  while ( 2 )
  {
    v6 = a2;
    if ( *((_DWORD *)a1 + 2078) - *v3 < a2 )
      v6 = *((_DWORD *)a1 + 2078) - *v3;
    *(_QWORD *)v3 += v6;
    *((_DWORD *)a1 + 2074) += v6;
    a2 -= v6;
    if ( a2 )
    {
      *(_QWORD *)v3 = a1 + 525;
      a1[6] = a1 + 525;
      *((_DWORD *)a1 + 14) = 4096;
      while ( 1 )
      {
        v5 = 0;
        if ( !*((_DWORD *)a1 + 8) )
        {
          v7 = *a1;
          v8 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *, __int64))(*a1 + 32LL);
          v9 = *(unsigned int *)(*a1 + 12LL);
          if ( v8 )
          {
            v10 = a1 + 13;
            v11 = v8(*a1, (unsigned int)v9, a1 + 13, 4096);
            if ( !v11 )
              goto LABEL_9;
          }
          else
          {
            v11 = *(_DWORD *)(v7 + 8) - v9;
            if ( v11 <= 0x1000 )
            {
              if ( !v11 )
              {
LABEL_9:
                a1[1039] = *(_QWORD *)v3;
                return 85;
              }
            }
            else
            {
              v11 = 4096;
            }
            v10 = a1 + 13;
            memmove(a1 + 13, (const void *)(*(_QWORD *)v7 + v9), v11);
          }
          *(_DWORD *)(v7 + 12) += v11;
          *((_DWORD *)a1 + 8) = v11;
          v5 = 0;
          a1[3] = v10;
        }
        v13 = sub_1E5DCF51430((__int64)(a1 + 3));
        if ( v13 )
          break;
        if ( !*((_DWORD *)a1 + 14) )
          goto LABEL_21;
      }
      *((_BYTE *)a1 + 8320) = 1;
      if ( v13 != 4 )
      {
        a1[1039] = *(_QWORD *)v3;
        return 85;
      }
      v14 = a1[6];
      v15 = v14 == *(_QWORD *)v3;
      a1[1039] = v14;
      if ( v15 )
        v5 = 85;
LABEL_21:
      if ( !v5 )
        continue;
    }
    return v5;
  }
}

