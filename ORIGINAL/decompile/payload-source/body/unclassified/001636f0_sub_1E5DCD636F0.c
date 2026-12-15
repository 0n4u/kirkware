// RVA 0x1636f0  size 244 B  kind function
// class -
// symbol sub_1E5DCD636F0  category unclassified
// body is Hex-Rays output, unmodified: 001636f0.c
// RVA 0x1636F0  EA 0x1E5DCD636F0  size 244
// name sub_1E5DCD636F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD636F0(__int64 a1, int a2)
{
  unsigned __int8 *v4; // r8
  unsigned __int8 *v5; // rcx
  __int64 result; // rax
  int v7; // edx
  int v8; // r10d
  __int64 v9; // r8
  __int64 v10; // rcx
  int v11; // r9d
  __int64 v12; // rdx

  do
  {
    v4 = *(unsigned __int8 **)a1;
    v5 = (unsigned __int8 *)(*(_QWORD *)a1 + 1LL);
    if ( *(_DWORD *)(a1 + 20) >= 4u )
    {
      v7 = v4[2];
      v8 = *(_DWORD *)(a1 + 4LL * *v4 + 140) ^ *v5;
      v9 = 4LL
         * ((*(_DWORD *)(a1 + 56) & (v8 ^ (32 * (*(_DWORD *)(a1 + 4LL * v4[3] + 140) ^ (unsigned int)(8 * v7))))) + 66560);
      v10 = *(_QWORD *)(a1 + 40);
      v11 = *(_DWORD *)(v10 + v9);
      *(_DWORD *)(v10 + v9) = *(_DWORD *)(a1 + 8);
      v12 = 4LL * ((unsigned int)(unsigned __int16)(v8 ^ ((_WORD)v7 << 8)) + 1024);
      *(_DWORD *)(v12 + *(_QWORD *)(a1 + 40)) = *(_DWORD *)(v9 + *(_QWORD *)(a1 + 40));
      *(_DWORD *)(*(_QWORD *)(a1 + 40) + 4LL * (v8 & 0x3FF)) = *(_DWORD *)(v12 + *(_QWORD *)(a1 + 40));
      *(_DWORD *)(*(_QWORD *)(a1 + 48) + 4LL * (unsigned int)(*(_DWORD *)(a1 + 24))++) = v11;
      ++*(_QWORD *)a1;
      result = (unsigned int)(*(_DWORD *)(a1 + 8) + 1);
      *(_DWORD *)(a1 + 8) = result;
      if ( (_DWORD)result != *(_DWORD *)(a1 + 12) )
        goto LABEL_6;
LABEL_5:
      result = sub_1E5DCD62790(a1);
      goto LABEL_6;
    }
    ++*(_DWORD *)(a1 + 24);
    result = (unsigned int)(*(_DWORD *)(a1 + 8) + 1);
    *(_QWORD *)a1 = v5;
    *(_DWORD *)(a1 + 8) = result;
    if ( (_DWORD)result == *(_DWORD *)(a1 + 12) )
      goto LABEL_5;
LABEL_6:
    --a2;
  }
  while ( a2 );
  return result;
}

