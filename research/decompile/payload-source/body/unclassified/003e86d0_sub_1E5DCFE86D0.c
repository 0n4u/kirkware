// RVA 0x3e86d0  size 270 B  kind function
// class -
// symbol sub_1E5DCFE86D0  category unclassified
// body is Hex-Rays output, unmodified: 003e86d0.c
// RVA 0x3E86D0  EA 0x1E5DCFE86D0  size 270
// name sub_1E5DCFE86D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE86D0(__int64 a1, const void *a2, size_t a3)
{
  __int64 v3; // r14
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rax
  SIZE_T v9; // rdi
  unsigned __int64 v10; // rcx
  __int64 v12; // rax
  _BYTE *v13; // rax

  v3 = *(_QWORD *)(a1 + 8);
  v7 = *(_QWORD *)(a1 + 16);
  v8 = v7;
  v9 = *(_QWORD *)(a1 + 24);
  v10 = v3 + a3 + 1;
  if ( v10 > v9 )
  {
    off_1E5DD2F6DA0(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 8) = 0;
    return 100;
  }
  if ( v7 )
  {
    if ( v7 < v10 )
    {
      do
        v8 *= 2LL;
      while ( v8 < v10 );
    }
    if ( v8 > v9 )
      v8 = v9;
    v9 = v8;
LABEL_13:
    if ( v9 == v7 )
      goto LABEL_17;
    goto LABEL_14;
  }
  if ( v9 < 0x20 )
    goto LABEL_13;
  v9 = v3 + a3 + 1;
  if ( v10 < 0x20 )
    v9 = 32;
LABEL_14:
  v12 = off_1E5DD2F6DA8(*(LPVOID *)a1, v9);
  if ( !v12 )
  {
    off_1E5DD2F6DA0(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 8) = 0;
    return 27;
  }
  *(_QWORD *)a1 = v12;
  *(_QWORD *)(a1 + 16) = v9;
LABEL_17:
  if ( a3 )
    memmove((void *)(v3 + *(_QWORD *)a1), a2, a3);
  v13 = *(_BYTE **)a1;
  *(_QWORD *)(a1 + 8) = v3 + a3;
  v13[v3 + a3] = 0;
  return 0;
}

