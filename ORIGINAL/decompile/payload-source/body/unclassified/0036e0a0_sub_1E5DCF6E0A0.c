// RVA 0x36e0a0  size 356 B  kind function
// class -
// symbol sub_1E5DCF6E0A0  category unclassified
// body is Hex-Rays output, unmodified: 0036e0a0.c
// RVA 0x36E0A0  EA 0x1E5DCF6E0A0  size 356
// name sub_1E5DCF6E0A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF6E0A0(__int64 *a1, __int64 a2, _BYTE *a3, __int64 a4, unsigned __int64 a5, _DWORD *a6)
{
  __int64 v6; // rbx
  unsigned __int64 v8; // r10
  char v10; // cl
  __int64 v11; // rdi
  __int64 v12; // r12
  _DWORD *v13; // r14
  unsigned int i; // edi
  __int64 j; // rdi
  __int64 v16; // rax
  __int64 v18[5]; // [rsp+20h] [rbp-28h] BYREF

  v6 = a2;
  v8 = *(unsigned int *)a3 - a5;
  if ( *(unsigned int *)a3 <= a5 )
    v8 = 0;
  v10 = byte_1E5DD19259C[a3[9] & 0xF];
  v11 = v8 >> v10;
  v12 = v8 - (v8 >> v10);
  if ( a4 + *(_QWORD *)(a2 + 8) + v8 * (unsigned __int8)a3[15] > *(_QWORD *)(a2 + 16) )
    (*(void (__fastcall **)(__int64))(a2 + 24))(a2);
  if ( v11 )
    v6 = *sub_1E5DCF65AC0((__int64 *)&a5, v6, v11, a3 + 11);
  v13 = a6;
  for ( i = *a6 & 0xFFFFFF; i; i >>= 8 )
  {
    if ( (unsigned __int64)(*(_QWORD *)(v6 + 8) + 1LL) > *(_QWORD *)(v6 + 16) )
      (*(void (__fastcall **)(__int64))(v6 + 24))(v6);
    *(_BYTE *)(*(_QWORD *)v6 + (*(_QWORD *)(v6 + 8))++) = i;
  }
  for ( j = *((_QWORD *)v13 + 2); j; --j )
  {
    if ( (unsigned __int64)(*(_QWORD *)(v6 + 8) + 1LL) > *(_QWORD *)(v6 + 16) )
      (*(void (__fastcall **)(__int64))(v6 + 24))(v6);
    *(_BYTE *)(*(_QWORD *)v6 + (*(_QWORD *)(v6 + 8))++) = 48;
  }
  v16 = sub_1E5DCF66400(v18, v6, *((_QWORD *)v13 + 3), v13[8])[1];
  if ( v12 )
    v16 = *sub_1E5DCF65AC0((__int64 *)&a5, v16, v12, a3 + 11);
  *a1 = v16;
  return a1;
}

