// RVA 0x2f1530  size 384 B  kind function
// class -
// symbol sub_1E5DCEF1530  category crt-stl
// body is Hex-Rays output, unmodified: 002f1530.c
// RVA 0x2F1530  EA 0x1E5DCEF1530  size 384
// name sub_1E5DCEF1530
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEF1530(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r15
  const void *v8; // rdx
  __int64 v9; // rbp
  __int64 v10; // rbx
  const void *v11; // rcx
  size_t v12; // r8
  const void *v13; // rdx
  const void *v14; // rcx
  size_t v15; // r8
  _QWORD *v16; // rdx
  _QWORD *v17; // rcx
  __int64 v18; // rdi
  __int64 v19; // rbx
  __int64 v20; // rbx
  __int64 result; // rax

  v6 = a2;
  if ( a3 < a2 )
  {
    do
    {
      v8 = (const void *)a4;
      v9 = (v6 - 1) >> 1;
      v10 = a1 + 120 * v9;
      if ( *(_QWORD *)(a4 + 24) > 0xFu )
        v8 = *(const void **)a4;
      v11 = (const void *)(a1 + 120 * v9);
      v12 = *(_QWORD *)(v10 + 16);
      if ( *(_QWORD *)(v10 + 24) > 0xFu )
        v11 = *(const void **)v10;
      if ( v12 == *(_QWORD *)(a4 + 16) && (!v12 || !memcmp(v11, v8, v12)) )
      {
        v13 = (const void *)(a4 + 64);
        if ( *(_QWORD *)(a4 + 88) > 0xFu )
          v13 = *(const void **)(a4 + 64);
        v14 = (const void *)(v10 + 64);
        v15 = *(_QWORD *)(v10 + 80);
        if ( *(_QWORD *)(v10 + 88) > 0xFu )
          v14 = *(const void **)(v10 + 64);
        if ( v15 == *(_QWORD *)(a4 + 80) && (!v15 || !memcmp(v14, v13, v15)) )
        {
          v16 = (_QWORD *)(a4 + 32);
          v17 = (_QWORD *)(v10 + 32);
        }
        else
        {
          v16 = (_QWORD *)(a4 + 64);
          v17 = (_QWORD *)(v10 + 64);
        }
      }
      else
      {
        v16 = (_QWORD *)a4;
        v17 = (_QWORD *)(a1 + 120 * v9);
      }
      if ( sub_1E5DCC2E140(v17, v16) >= 0 )
        break;
      v18 = a1 + 120 * v9;
      v19 = a1 + 120 * v6;
      sub_1E5DCC1EB30(v19, v18);
      sub_1E5DCC1EB30(v19 + 32, v18 + 32);
      sub_1E5DCC1EB30(v19 + 64, v18 + 64);
      v6 = (v6 - 1) >> 1;
      *(_DWORD *)(v19 + 96) = *(_DWORD *)(v18 + 96);
      *(_QWORD *)(v19 + 104) = *(_QWORD *)(v18 + 104);
      *(_QWORD *)(v19 + 112) = *(_QWORD *)(v18 + 112);
    }
    while ( a3 < v9 );
  }
  v20 = a1 + 120 * v6;
  sub_1E5DCC1EB30(v20, a4);
  sub_1E5DCC1EB30(v20 + 32, a4 + 32);
  sub_1E5DCC1EB30(v20 + 64, a4 + 64);
  *(_DWORD *)(v20 + 96) = *(_DWORD *)(a4 + 96);
  *(_QWORD *)(v20 + 104) = *(_QWORD *)(a4 + 104);
  result = *(_QWORD *)(a4 + 112);
  *(_QWORD *)(v20 + 112) = result;
  return result;
}

