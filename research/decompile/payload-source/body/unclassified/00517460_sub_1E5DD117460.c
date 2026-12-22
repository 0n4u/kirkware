// RVA 0x517460  size 363 B  kind function
// class -
// symbol sub_1E5DD117460  category unclassified
// body is Hex-Rays output, unmodified: 00517460.c
// RVA 0x517460  EA 0x1E5DD117460  size 363
// name sub_1E5DD117460
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD117460(__int64 a1, const void *a2, size_t a3)
{
  unsigned __int64 v7; // rsi
  __int64 v8; // rax
  void *v9; // rdi
  __int64 v10; // rbp
  unsigned int v11; // ebx
  int v12; // [rsp+48h] [rbp+10h] BYREF
  char v13; // [rsp+58h] [rbp+20h] BYREF

  if ( !a2 || !a3 )
    return 4294967161LL;
  if ( a3 > 0x1FFF )
    return 4294967154LL;
  v7 = a3 + 36;
  v8 = sub_1E5DD0C5850(1);
  v9 = (void *)v8;
  if ( v8 )
  {
    *(_DWORD *)(v8 + 8) = 0;
    *(_QWORD *)v8 = 0x59454B00415350LL;
    *(_DWORD *)(v8 + 12) = *(_DWORD *)(a1 + 4);
    *(_WORD *)(v8 + 16) = *(_WORD *)a1;
    *(_WORD *)(v8 + 18) = *(_WORD *)(a1 + 2);
    *(_DWORD *)(v8 + 20) = *(_DWORD *)(a1 + 8);
    *(_DWORD *)(v8 + 24) = *(_DWORD *)(a1 + 12);
    *(_DWORD *)(v8 + 28) = *(_DWORD *)(a1 + 16);
    *(_DWORD *)(v8 + 32) = a3;
    memmove((void *)(v8 + 36), a2, a3);
    v10 = *(unsigned int *)(a1 + 20);
    if ( (unsigned int)sub_1E5DD12FBF0(v10, &v13) != -140 )
    {
      sub_1E5DD1016D0(v9, v7);
      return 4294967157LL;
    }
    if ( (unsigned int)sub_1E5DD12FDD0(v10, (unsigned int)v7, v9, 0) )
    {
      sub_1E5DD1016D0(v9, v7);
      return 4294967143LL;
    }
    v11 = sub_1E5DD12FBF0(v10, &v12);
    if ( !v11 )
    {
      if ( v12 == v7 )
      {
LABEL_16:
        sub_1E5DD1016D0(v9, v7);
        return v11;
      }
      v11 = -153;
    }
    sub_1E5DD12FD20(v10);
    goto LABEL_16;
  }
  return 4294967155LL;
}

