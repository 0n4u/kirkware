// RVA 0x4319b0  size 242 B  kind function
// class -
// symbol sub_1E5DD0319B0  category unclassified
// body is Hex-Rays output, unmodified: 004319b0.c
// RVA 0x4319B0  EA 0x1E5DD0319B0  size 242
// name sub_1E5DD0319B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0319B0(int a1, _DWORD *a2, _BYTE *a3, u_short a4)
{
  __int64 v8; // rbx
  size_t v9; // rbx
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // rdi
  void *v13; // rcx
  __int64 v14; // rbx

  v8 = -1;
  do
    ++v8;
  while ( a3[v8] );
  v9 = v8 + 1;
  if ( a1 == 2 )
  {
    v10 = 16;
  }
  else
  {
    if ( a1 != 23 )
      return 0;
    v10 = 28;
  }
  v11 = off_1E5DD2F6DB8(1);
  v12 = v11;
  if ( !v11 )
    return 0;
  *(_QWORD *)(v11 + 32) = v11 + 48;
  v13 = (void *)(v10 + v11 + 48);
  *(_QWORD *)(v11 + 24) = v13;
  memmove(v13, a3, v9);
  *(_DWORD *)(v12 + 4) = a1;
  *(_DWORD *)(v12 + 8) = 1;
  *(_DWORD *)(v12 + 16) = v10;
  v14 = *(_QWORD *)(v12 + 32);
  if ( a1 == 2 )
    *(_DWORD *)(v14 + 4) = *a2;
  else
    *(_OWORD *)(v14 + 8) = *(_OWORD *)a2;
  *(_WORD *)v14 = a1;
  *(_WORD *)(v14 + 2) = htons(a4);
  return v12;
}

