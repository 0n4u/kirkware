// RVA 0x281950  size 435 B  kind function
// class -
// symbol sub_1E5DCE81950  category unclassified
// body is Hex-Rays output, unmodified: 00281950.c
// RVA 0x281950  EA 0x1E5DCE81950  size 435
// name sub_1E5DCE81950
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

const void ***__fastcall sub_1E5DCE81950(const void ***a1, const void **a2, const void **a3)
{
  __int64 v3; // rbp
  __int64 v5; // r12
  const void **v6; // rsi
  const void ***result; // rax
  size_t *v8; // rdi
  unsigned __int64 v9; // r14
  const void *v10; // r15
  const void *v11; // rdx
  const void *v12; // rcx
  size_t v13; // r8
  __int64 v14; // r14
  __int64 v15; // r15
  size_t *v16; // rdi
  unsigned __int64 v17; // r12
  __int64 v18; // r13
  const void *v19; // rdx
  const void *v20; // rcx
  size_t v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx

  v3 = qword_1E5DD769D50;
  v5 = qword_1E5DD769D48;
  v6 = a2;
  result = a1;
  if ( a2 != a3 )
  {
    do
    {
      v8 = (size_t *)v5;
      if ( v5 != v3 )
      {
        v9 = (unsigned __int64)v6[3];
        v10 = v6[2];
        do
        {
          v11 = v6;
          if ( v9 > 0xF )
            v11 = *v6;
          v12 = v8;
          v13 = v8[2];
          if ( v8[3] > 0xF )
            v12 = (const void *)*v8;
          if ( (const void *)v13 == v10 && (!v13 || !memcmp(v12, v11, v13)) )
            break;
          v8 += 4;
        }
        while ( v8 != (size_t *)v3 );
      }
      if ( v8 == (size_t *)v3 )
        break;
      v6 += 17;
    }
    while ( v6 != a3 );
    result = a1;
  }
  if ( v6 != a3 )
  {
    v14 = (__int64)(v6 + 17);
    if ( v6 + 17 != a3 )
    {
      v15 = (__int64)(v6 + 8);
      do
      {
        v16 = (size_t *)v5;
        if ( v5 != v3 )
        {
          v17 = *(_QWORD *)(v14 + 24);
          v18 = *(_QWORD *)(v14 + 16);
          do
          {
            v19 = (const void *)v14;
            if ( v17 > 0xF )
              v19 = *(const void **)v14;
            v20 = v16;
            v21 = v16[2];
            if ( v16[3] > 0xF )
              v20 = (const void *)*v16;
            if ( v21 == v18 && (!v21 || !memcmp(v20, v19, v21)) )
              break;
            v16 += 4;
          }
          while ( v16 != (size_t *)v3 );
        }
        if ( v16 != (size_t *)v3 )
        {
          sub_1E5DCC1EB30((__int64)v6, v14);
          sub_1E5DCC1EB30(v15 - 32, v14 + 32);
          if ( v15 != v14 + 64 )
          {
            v23 = *(_QWORD *)(v15 + 56);
            if ( v23 )
            {
              LOBYTE(v22) = v23 != v15;
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 32LL))(v23, v22);
              *(_QWORD *)(v15 + 56) = 0;
            }
            sub_1E5DCCD4630(v15, v14 + 64);
          }
          v6 += 17;
          *(_BYTE *)(v15 + 64) = *(_BYTE *)(v14 + 128);
          v15 += 136;
          v3 = qword_1E5DD769D50;
        }
        v5 = qword_1E5DD769D48;
        v14 += 136;
      }
      while ( (const void **)v14 != a3 );
      result = a1;
    }
  }
  *result = v6;
  return result;
}

