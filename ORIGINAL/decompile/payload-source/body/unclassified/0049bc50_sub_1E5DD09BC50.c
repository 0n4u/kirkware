// RVA 0x49bc50  size 221 B  kind function
// class -
// symbol sub_1E5DD09BC50  category unclassified
// body is Hex-Rays output, unmodified: 0049bc50.c
// RVA 0x49BC50  EA 0x1E5DD09BC50  size 221
// name sub_1E5DD09BC50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09BC50(__int64 a1, int a2)
{
  __int64 v3; // r8
  __int64 result; // rax
  unsigned __int8 *v5; // rdx
  int v6; // ebx
  int v7; // r10d
  int v8; // r11d
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // r8d

  do
  {
    v3 = *(unsigned int *)(a1 + 24);
    if ( (unsigned int)(*(_DWORD *)(a1 + 36) - v3) >= 4 )
    {
      v5 = (unsigned __int8 *)(*(_QWORD *)a1 + v3);
      v6 = v3 + *(_DWORD *)(a1 + 20);
      v7 = v5[2];
      v8 = dword_1E5DD1CBDC0[*v5] ^ v5[1];
      v9 = 4LL * ((*(_DWORD *)(a1 + 88) & (v8 ^ (32 * (dword_1E5DD1CBDC0[v5[3]] ^ (unsigned int)(8 * v7))))) + 66560);
      v10 = *(_QWORD *)(a1 + 64);
      v11 = *(_DWORD *)(v9 + v10);
      *(_DWORD *)(v10 + 4LL * (v8 & 0x3FF)) = v6;
      *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL * ((unsigned int)(unsigned __int16)(v8 ^ ((_WORD)v7 << 8)) + 1024)) = v6;
      *(_DWORD *)(v9 + *(_QWORD *)(a1 + 64)) = v6;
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

