// RVA 0x523a0  size 503 B  kind function
// class -
// symbol sub_1E5DCC523A0  category unclassified
// body is Hex-Rays output, unmodified: 000523a0.c
// RVA 0x523A0  EA 0x1E5DCC523A0  size 503
// name sub_1E5DCC523A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC523A0(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rbp
  __int64 v4; // rsi
  __int64 v5; // r13
  __int64 v6; // r12
  __int64 v7; // r14
  __int64 v8; // rdi
  __int64 v9; // r15
  __int64 v10; // rcx
  unsigned int v11; // ebx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdi
  __int64 v16; // rcx
  unsigned int v17; // ebx
  __int64 result; // rax
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rdi
  __int64 v23; // rcx
  unsigned int v24; // ebx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // [rsp+60h] [rbp+8h]
  __int64 v29; // [rsp+68h] [rbp+10h]

  v3 = *a1;
  v4 = *a2;
  v5 = 8 * (a1[1] & 1LL);
  v6 = a1[1] >> 1;
  v7 = a2[1] >> 1;
  v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*a1 + 8LL) + 8 * (v6 & (*(_QWORD *)(*a1 + 16LL) - 1LL))) + v5);
  v9 = 8 * (a2[1] & 1LL);
  v10 = *(_QWORD *)(v9 + *(_QWORD *)(*(_QWORD *)(*a2 + 8LL) + 8 * (v7 & (*(_QWORD *)(*a2 + 16LL) - 1LL))));
  v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  if ( v11 < (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8) )
  {
    v12 = *(_QWORD *)(*(_QWORD *)(v3 + 8) + 8 * (v6 & (*(_QWORD *)(v3 + 16) - 1LL)));
    v13 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8 * (v7 & (*(_QWORD *)(v4 + 16) - 1LL)));
    v14 = *(_QWORD *)(v13 + v9);
    *(_QWORD *)(v13 + v9) = *(_QWORD *)(v12 + v5);
    *(_QWORD *)(v12 + v5) = v14;
  }
  v15 = *(_QWORD *)(v9 + *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8 * (v7 & (*(_QWORD *)(v4 + 16) - 1LL))));
  v28 = a3[1] >> 1;
  v29 = 8 * (a3[1] & 1LL);
  v16 = *(_QWORD *)(v29 + *(_QWORD *)(*(_QWORD *)(*a3 + 8LL) + 8 * (v28 & (*(_QWORD *)(*a3 + 16LL) - 1LL))));
  v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  if ( v17 < (unsigned int)result )
  {
    v19 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8 * (v7 & (*(_QWORD *)(v4 + 16) - 1LL)));
    v20 = *(_QWORD *)(*(_QWORD *)(*a3 + 8LL) + 8 * (v28 & (*(_QWORD *)(*a3 + 16LL) - 1LL)));
    v21 = *(_QWORD *)(v20 + v29);
    *(_QWORD *)(v20 + v29) = *(_QWORD *)(v19 + v9);
    *(_QWORD *)(v19 + v9) = v21;
    v22 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 8 * (v6 & (*(_QWORD *)(v3 + 16) - 1LL))) + v5);
    v23 = *(_QWORD *)(v9 + *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8 * (v7 & (*(_QWORD *)(v4 + 16) - 1LL))));
    v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    if ( v24 < (unsigned int)result )
    {
      v25 = *(_QWORD *)(*(_QWORD *)(v3 + 8) + 8 * (v6 & (*(_QWORD *)(v3 + 16) - 1LL)));
      v26 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8 * (v7 & (*(_QWORD *)(v4 + 16) - 1LL)));
      result = *(_QWORD *)(v25 + v5);
      v27 = *(_QWORD *)(v26 + v9);
      *(_QWORD *)(v26 + v9) = result;
      *(_QWORD *)(v25 + v5) = v27;
    }
  }
  return result;
}

