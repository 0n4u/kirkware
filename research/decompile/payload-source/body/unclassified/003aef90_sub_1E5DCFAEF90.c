// RVA 0x3aef90  size 152 B  kind function
// class -
// symbol sub_1E5DCFAEF90  category unclassified
// body is Hex-Rays output, unmodified: 003aef90.c
// RVA 0x3AEF90  EA 0x1E5DCFAEF90  size 152
// name sub_1E5DCFAEF90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAEF90(__int64 a1, const void *a2, unsigned int a3)
{
  __int64 v3; // rbp
  int v4; // r8d
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 result; // rax
  void *v11; // rdi
  unsigned int v12; // [rsp+60h] [rbp+18h] BYREF

  v3 = a3;
  v4 = *(_DWORD *)(a1 + 112);
  v7 = *(_QWORD *)(a1 + 104);
  v8 = *(_QWORD *)(a1 + 136);
  v12 = 0;
  v9 = sub_1E5DCF7CD80(v8, 1, v4, v4 + (int)v3 + 1, v7, (int *)&v12);
  *(_QWORD *)(a1 + 104) = v9;
  result = v12;
  if ( !v12 )
  {
    v11 = (void *)(v9 + *(unsigned int *)(a1 + 112));
    memmove(v11, a2, (unsigned int)v3);
    *((_BYTE *)v11 + v3) = 0;
    *(_DWORD *)(a1 + 112) += v3 + 1;
    return v12;
  }
  return result;
}

