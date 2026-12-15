// RVA 0x2efd50  size 450 B  kind function
// class -
// symbol sub_1E5DCEEFD50  category crt-stl
// body is Hex-Rays output, unmodified: 002efd50.c
// RVA 0x2EFD50  EA 0x1E5DCEEFD50  size 450
// name sub_1E5DCEEFD50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEEFD50(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // r13
  __int64 v7; // rax
  __int64 v8; // r15
  __int64 v11; // rsi
  __int64 v12; // rbx
  const void *v13; // rdx
  const void *v14; // rcx
  size_t v15; // r8
  const void *v16; // rdx
  const void *v17; // rcx
  size_t v18; // r8
  _QWORD *v19; // rdx
  _QWORD *v20; // rcx
  __int64 v21; // rdi
  __int64 v22; // rbx
  __int64 v24; // [rsp+88h] [rbp+10h]

  v4 = a3 - 1;
  v5 = a4;
  v24 = a3 - 1;
  v6 = (a3 - 1) >> 1;
  v7 = a3;
  v8 = a2;
  v11 = a2;
  if ( a2 < v6 )
  {
    do
    {
      v12 = 240 * v11 + a1 + 240;
      v13 = (const void *)(v12 - 120);
      if ( *(_QWORD *)(240 * v11 + a1 + 144) > 0xFu )
        v13 = *(const void **)(v12 - 120);
      v14 = (const void *)(240 * v11 + a1 + 240);
      v15 = *(_QWORD *)(v12 + 16);
      if ( *(_QWORD *)(v12 + 24) > 0xFu )
        v14 = *(const void **)v12;
      if ( v15 == *(_QWORD *)(240 * v11 + a1 + 136) && (!v15 || !memcmp(v14, v13, v15)) )
      {
        v16 = (const void *)(v12 - 56);
        if ( *(_QWORD *)(v12 - 32) > 0xFu )
          v16 = *(const void **)(v12 - 56);
        v17 = (const void *)(v12 + 64);
        v18 = *(_QWORD *)(v12 + 80);
        if ( *(_QWORD *)(v12 + 88) > 0xFu )
          v17 = *(const void **)(v12 + 64);
        if ( v18 == *(_QWORD *)(v12 - 40) && (!v18 || !memcmp(v17, v16, v18)) )
        {
          v19 = (_QWORD *)(v12 - 88);
          v20 = (_QWORD *)(v12 + 32);
        }
        else
        {
          v19 = (_QWORD *)(v12 - 56);
          v20 = (_QWORD *)(v12 + 64);
        }
      }
      else
      {
        v19 = (_QWORD *)(v12 - 120);
        v20 = (_QWORD *)(240 * v11 + a1 + 240);
      }
      v11 = 2 * v11 + !((unsigned __int8)sub_1E5DCC2E140(v20, v19) >> 7) + 1LL;
      v21 = a1 + 120 * v11;
      v22 = a1 + 120 * v8;
      sub_1E5DCC1EB30(v22, v21);
      sub_1E5DCC1EB30(v22 + 32, v21 + 32);
      sub_1E5DCC1EB30(v22 + 64, v21 + 64);
      v8 = v11;
      *(_DWORD *)(v22 + 96) = *(_DWORD *)(v21 + 96);
      *(_QWORD *)(v22 + 104) = *(_QWORD *)(v21 + 104);
      *(_QWORD *)(v22 + 112) = *(_QWORD *)(v21 + 112);
    }
    while ( v11 < v6 );
    v7 = a3;
    v4 = v24;
    v5 = a4;
  }
  if ( v11 == v6 && (v7 & 1) == 0 )
  {
    sub_1E5DCEE8F50(a1 + 120 * v8, a1 + 120 * v7 - 120);
    v8 = v4;
  }
  return sub_1E5DCEF1530(a1, v8, a2, v5);
}

