// RVA 0x1635d0  size 282 B  kind function
// class -
// symbol sub_1E5DCD635D0  category unclassified
// body is Hex-Rays output, unmodified: 001635d0.c
// RVA 0x1635D0  EA 0x1E5DCD635D0  size 282
// name sub_1E5DCD635D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD635D0(__int64 a1, int a2)
{
  unsigned __int8 *v4; // r9
  unsigned int v5; // r11d
  unsigned __int8 *v6; // rcx
  __int64 result; // rax
  int v8; // edx
  int v9; // r8d
  __int64 v10; // rax
  __int64 v11; // r9
  __int64 v12; // rcx
  int v13; // r10d

  do
  {
    v4 = *(unsigned __int8 **)a1;
    v5 = *(_DWORD *)(a1 + 20);
    v6 = (unsigned __int8 *)(*(_QWORD *)a1 + 1LL);
    if ( v5 >= 4 )
    {
      v8 = v4[2];
      v9 = *(_DWORD *)(a1 + 4LL * *v4 + 140) ^ *v6;
      v10 = (unsigned int)(unsigned __int16)(v9 ^ ((_WORD)v8 << 8)) + 1024;
      v11 = 4LL
          * ((*(_DWORD *)(a1 + 56) & (v9 ^ (32 * (*(_DWORD *)(a1 + 4LL * v4[3] + 140) ^ (unsigned int)(8 * v8)))))
           + 66560);
      v12 = *(_QWORD *)(a1 + 40);
      v13 = *(_DWORD *)(v11 + v12);
      *(_DWORD *)(4 * v10 + v12) = *(_DWORD *)(a1 + 8);
      *(_DWORD *)(*(_QWORD *)(a1 + 40) + 4LL * (v9 & 0x3FF)) = *(_DWORD *)(4 * v10 + *(_QWORD *)(a1 + 40));
      *(_DWORD *)(v11 + *(_QWORD *)(a1 + 40)) = *(_DWORD *)(a1 + 8);
      sub_1E5DCD62BA0(
        v5,
        v13,
        *(_DWORD *)(a1 + 8),
        *(_QWORD *)a1,
        *(_QWORD *)(a1 + 48),
        *(_DWORD *)(a1 + 24),
        *(_DWORD *)(a1 + 28),
        *(_DWORD *)(a1 + 60));
      ++*(_DWORD *)(a1 + 8);
      ++*(_DWORD *)(a1 + 24);
      ++*(_QWORD *)a1;
      result = *(unsigned int *)(a1 + 8);
      if ( (_DWORD)result != *(_DWORD *)(a1 + 12) )
        goto LABEL_6;
LABEL_5:
      result = sub_1E5DCD62790(a1);
      goto LABEL_6;
    }
    ++*(_DWORD *)(a1 + 24);
    result = (unsigned int)(*(_DWORD *)(a1 + 8) + 1);
    *(_QWORD *)a1 = v6;
    *(_DWORD *)(a1 + 8) = result;
    if ( (_DWORD)result == *(_DWORD *)(a1 + 12) )
      goto LABEL_5;
LABEL_6:
    --a2;
  }
  while ( a2 );
  return result;
}

