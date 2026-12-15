// RVA 0x1634e0  size 226 B  kind function
// class -
// symbol sub_1E5DCD634E0  category unclassified
// body is Hex-Rays output, unmodified: 001634e0.c
// RVA 0x1634E0  EA 0x1E5DCD634E0  size 226
// name sub_1E5DCD634E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD634E0(__int64 a1, int a2)
{
  unsigned __int8 *v4; // rdx
  unsigned int v5; // r11d
  unsigned __int8 *v6; // rcx
  __int64 result; // rax
  int v8; // ecx
  __int64 v9; // r10
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r9
  int v13; // edx

  do
  {
    v4 = *(unsigned __int8 **)a1;
    v5 = *(_DWORD *)(a1 + 20);
    v6 = (unsigned __int8 *)(*(_QWORD *)a1 + 1LL);
    if ( v5 >= 3 )
    {
      v8 = *(_DWORD *)(a1 + 4LL * *v4 + 140) ^ *v6;
      v9 = v8 & 0x3FF;
      v10 = v8 ^ (v4[2] << 8);
      v11 = *(_QWORD *)(a1 + 40);
      v12 = 4LL * ((*(_DWORD *)(a1 + 56) & (unsigned int)v10) + 1024);
      v13 = *(_DWORD *)(v11 + v12);
      *(_DWORD *)(v11 + v12) = *(_DWORD *)(a1 + 8);
      *(_DWORD *)(*(_QWORD *)(a1 + 40) + 4 * v9) = *(_DWORD *)(v12 + *(_QWORD *)(a1 + 40));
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

