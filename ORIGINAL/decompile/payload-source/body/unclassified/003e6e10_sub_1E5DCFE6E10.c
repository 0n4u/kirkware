// RVA 0x3e6e10  size 173 B  kind function
// class -
// symbol sub_1E5DCFE6E10  category unclassified
// body is Hex-Rays output, unmodified: 003e6e10.c
// RVA 0x3E6E10  EA 0x1E5DCFE6E10  size 173
// name sub_1E5DCFE6E10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE6E10(__int64 a1, __int64 a2, void *a3, size_t a4, size_t *a5, bool *a6)
{
  _QWORD *v6; // rbx
  __int64 v9; // rdx
  size_t v10; // rdi
  __int64 v11; // rax
  size_t *v12; // r9
  bool v13; // cl

  v6 = *(_QWORD **)(a2 + 16);
  v9 = v6[6];
  v10 = v6[5] - v9;
  if ( v10 && (v11 = v6[4]) != 0 )
  {
    if ( v10 > a4 )
      v10 = a4;
    memmove(a3, (const void *)(v11 + v9), v10);
    v12 = a5;
    *a5 = v10;
    v6[6] += v10;
    v13 = v6[6] == v6[5];
  }
  else
  {
    v12 = a5;
    v13 = 1;
    *a5 = 0;
  }
  *a6 = v13;
  sub_1E5DCFE93B0(a1, "cr_buf_read(len=%zu) -> 0, nread=%zu, eos=%d", a4, *v12, v13);
  return 0;
}

