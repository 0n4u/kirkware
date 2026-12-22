// RVA 0x49b240  size 229 B  kind function
// class -
// symbol sub_1E5DD09B240  category unclassified
// body is Hex-Rays output, unmodified: 0049b240.c
// RVA 0x49B240  EA 0x1E5DD09B240  size 229
// name sub_1E5DD09B240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09B240(__int64 a1, int a2)
{
  __int64 v4; // rcx
  unsigned int v5; // edi
  unsigned __int8 *v6; // r8
  int v7; // edx
  __int64 v8; // r10
  __int64 v9; // rax
  int v10; // r9d
  __int64 result; // rax

  do
  {
    v4 = *(unsigned int *)(a1 + 24);
    v5 = *(_DWORD *)(a1 + 36) - v4;
    if ( *(_DWORD *)(a1 + 96) <= v5 )
    {
      v5 = *(_DWORD *)(a1 + 96);
LABEL_5:
      v6 = (unsigned __int8 *)(*(_QWORD *)a1 + v4);
      v7 = v4 + *(_DWORD *)(a1 + 20);
      v8 = *(_QWORD *)(a1 + 64);
      v9 = (*(_DWORD *)(a1 + 88) & (dword_1E5DD1CBDC0[*v6] ^ v6[1] ^ (v6[2] << 8))) + 1024;
      v10 = *(_DWORD *)(v8 + 4 * v9);
      *(_DWORD *)(v8 + 4LL * ((LOWORD(dword_1E5DD1CBDC0[*v6]) ^ v6[1]) & 0x3FF)) = v7;
      *(_DWORD *)(4 * v9 + *(_QWORD *)(a1 + 64)) = v7;
      sub_1E5DD09ACA0(
        v5,
        v7,
        (__int64)v6,
        v10,
        *(_DWORD *)(a1 + 92),
        *(_QWORD *)(a1 + 72),
        *(_DWORD *)(a1 + 80),
        *(_DWORD *)(a1 + 84));
      result = sub_1E5DD09BD30(a1);
      goto LABEL_7;
    }
    if ( v5 >= 3 && *(_DWORD *)(a1 + 104) != 1 )
      goto LABEL_5;
    ++*(_DWORD *)(a1 + 40);
    result = (unsigned int)(v4 + 1);
    *(_DWORD *)(a1 + 24) = result;
LABEL_7:
    --a2;
  }
  while ( a2 );
  return result;
}

