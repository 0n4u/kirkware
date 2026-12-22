// RVA 0x532870  size 219 B  kind function
// class -
// symbol sub_1E5DD132870  category unclassified
// body is Hex-Rays output, unmodified: 00532870.c
// RVA 0x532870  EA 0x1E5DD132870  size 219
// name sub_1E5DD132870
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD132870(__int64 a1, char *a2, size_t a3)
{
  __int64 v3; // r14
  size_t v4; // rdi
  __int64 v7; // rax
  __int64 v8; // rbx
  void *v9; // rcx

  v3 = 0;
  v4 = a3;
  if ( a3 )
  {
    v7 = *(_QWORD *)(a1 + 72);
    if ( v7 )
    {
      v8 = 16 - v7;
      v9 = (void *)(v7 + a1 + 52);
      if ( a3 < 16 - v7 )
      {
        memmove(v9, a2, a3);
        *(_QWORD *)(a1 + 72) += v4;
        return 0;
      }
      memmove(v9, a2, 16 - v7);
      *(_QWORD *)(a1 + 72) = 0;
      sub_1E5DD132950(a1, 1, a1 + 52);
      v4 -= v8;
      v3 = v8;
    }
  }
  if ( v4 >= 0x10 )
  {
    sub_1E5DD132950(a1, v4 >> 4, &a2[v3]);
    v3 += 16 * (v4 >> 4);
    v4 &= 0xFu;
  }
  if ( v4 )
  {
    *(_QWORD *)(a1 + 72) = v4;
    memmove((void *)(a1 + 52), &a2[v3], v4);
  }
  return 0;
}

