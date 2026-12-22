// RVA 0x3505e0  size 247 B  kind function
// class -
// symbol sub_1E5DCF505E0  category unclassified
// body is Hex-Rays output, unmodified: 003505e0.c
// RVA 0x3505E0  EA 0x1E5DCF505E0  size 247
// name sub_1E5DCF505E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DCF505E0(__int64 a1, __int64 a2, unsigned int a3, unsigned __int16 a4)
{
  size_t v4; // rdi
  int v6; // ecx
  __int16 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // edx
  __int16 v11; // r9
  int v12; // eax
  const void *v13; // r10
  void *result; // rax

  v4 = a3;
  v6 = *(_DWORD *)(a1 + 5908);
  v7 = *(_WORD *)(a1 + 5904) | (a4 << v6);
  if ( v6 <= 13 )
  {
    v12 = v6 + 3;
    v11 = *(_WORD *)(a1 + 5904) | (a4 << v6);
  }
  else
  {
    v8 = *(unsigned int *)(a1 + 40);
    v9 = *(_QWORD *)(a1 + 16);
    *(_WORD *)(a1 + 5904) = v7;
    *(_BYTE *)(v8 + v9) = v7;
    *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
    v10 = *(_DWORD *)(a1 + 5908);
    ++*(_DWORD *)(a1 + 40);
    v11 = a4 >> (16 - v10);
    v12 = v10 - 13;
  }
  *(_DWORD *)(a1 + 5908) = v12;
  *(_WORD *)(a1 + 5904) = v11;
  sub_1E5DCF50EE0(a1);
  *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = v4;
  *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = BYTE1(v4);
  *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = ~(_BYTE)v4;
  *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = (unsigned __int16)~(_WORD)v4 >> 8;
  result = memmove((void *)(*(_QWORD *)(a1 + 16) + *(unsigned int *)(a1 + 40)), v13, v4);
  *(_DWORD *)(a1 + 40) += v4;
  return result;
}

