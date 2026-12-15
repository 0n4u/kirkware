// RVA 0x49b960  size 170 B  kind function
// class -
// symbol sub_1E5DD09B960  category unclassified
// body is Hex-Rays output, unmodified: 0049b960.c
// RVA 0x49B960  EA 0x1E5DD09B960  size 170
// name sub_1E5DD09B960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09B960(__int64 a1, int a2)
{
  __int64 v3; // r8
  __int64 result; // rax
  unsigned __int8 *v5; // rdx
  int v6; // r11d
  int v7; // r10d
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rax
  int v11; // r9d

  do
  {
    v3 = *(unsigned int *)(a1 + 24);
    if ( (unsigned int)(*(_DWORD *)(a1 + 36) - v3) >= 3 )
    {
      v5 = (unsigned __int8 *)(*(_QWORD *)a1 + v3);
      v6 = v3 + *(_DWORD *)(a1 + 20);
      v7 = dword_1E5DD1CBDC0[*v5] ^ v5[1];
      v8 = v5[2];
      v9 = *(_QWORD *)(a1 + 64);
      v10 = (*(_DWORD *)(a1 + 88) & (v7 ^ (unsigned int)(v8 << 8))) + 1024;
      v11 = *(_DWORD *)(v9 + 4 * v10);
      *(_DWORD *)(v9 + 4LL * (v7 & 0x3FF)) = v6;
      *(_DWORD *)(4 * v10 + *(_QWORD *)(a1 + 64)) = v6;
      *(_DWORD *)(*(_QWORD *)(a1 + 72) + 4LL * *(unsigned int *)(a1 + 80)) = v11;
      result = sub_1E5DD09BD30(a1);
    }
    else
    {
      ++*(_DWORD *)(a1 + 40);
      result = (unsigned int)(v3 + 1);
      *(_DWORD *)(a1 + 24) = result;
    }
    --a2;
  }
  while ( a2 );
  return result;
}

