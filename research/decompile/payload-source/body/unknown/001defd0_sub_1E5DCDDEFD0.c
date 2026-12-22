// RVA 0x1defd0  size 110 B  kind function
// class -
// symbol sub_1E5DCDDEFD0  category unknown
// body is Hex-Rays output, unmodified: 001defd0.c
// RVA 0x1DEFD0  EA 0x1E5DCDDEFD0  size 110
// name sub_1E5DCDDEFD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDDEFD0(int *a1, __int64 a2)
{
  int v2; // r8d
  int v4; // ecx
  int v6; // ecx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 result; // rax

  v2 = a1[1];
  v4 = *a1;
  if ( v4 == v2 )
  {
    v6 = v4 + 1;
    if ( v2 )
      v7 = v2 + v2 / 2;
    else
      v7 = 8;
    if ( v7 > v6 )
      v6 = v7;
    sub_1E5DCDDFAE0(a1, (unsigned int)v6);
  }
  v8 = 3LL * *a1;
  v9 = *((_QWORD *)a1 + 1);
  *(_QWORD *)(v9 + 4 * v8) = *(_QWORD *)a2;
  v10 = v9 + 4 * v8;
  result = *(unsigned int *)(a2 + 8);
  *(_DWORD *)(v10 + 8) = result;
  ++*a1;
  return result;
}

