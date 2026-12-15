// RVA 0x2578a0  size 393 B  kind function
// class -
// symbol sub_1E5DCE578A0  category crt-stl
// body is Hex-Rays output, unmodified: 002578a0.c
// RVA 0x2578A0  EA 0x1E5DCE578A0  size 393
// name sub_1E5DCE578A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE578A0(__int64 a1, int *a2, unsigned int *a3)
{
  __int64 v3; // rbp
  __int64 v5; // r14
  __int64 result; // rax
  __int64 v8; // r12
  __int64 v9; // r13
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r15
  _QWORD *v13; // rdi
  __int64 v14; // rcx
  char *v15; // rdx
  char *v16; // rsi
  size_t v17; // rbx
  __int64 v18; // rbp
  _QWORD *v19; // r14
  __int64 v20; // rcx
  char *v21; // r15
  __int64 v22; // rcx
  const void *v23; // rdx
  size_t v24; // rbx

  v3 = *a2;
  v5 = (int)*a3;
  if ( (_DWORD)v5 != (_DWORD)v3 || (result = (unsigned int)a2[1], a3[1] != (_DWORD)result) )
  {
    v8 = (int)sub_1E5DCE58740(a1, a3);
    v9 = 24 * v3;
    v11 = (int)sub_1E5DCE58740(v10, a2);
    v12 = 12 * v11;
    if ( (_DWORD)v3 == (_DWORD)v5 )
    {
      v13 = (_QWORD *)(v9 + qword_1E5DD769E88);
      result = sub_1E5DCE58990(v11, (unsigned int)v3);
      if ( (int)a3[1] < (int)result )
      {
        v15 = (char *)(*v13 + 12 * v8);
        v16 = (char *)(*v13 + v12);
        if ( v16 != v15 )
        {
          v17 = v13[1] - (_QWORD)v15;
          memmove((void *)(*v13 + v12), v15, v17);
          result = (__int64)&v16[v17];
          v13[1] = &v16[v17];
        }
      }
      else
      {
        v14 = v12 + *v13;
        if ( v14 != v13[1] )
          v13[1] = v14;
      }
    }
    else
    {
      v18 = qword_1E5DD769E88 + v9;
      v19 = (_QWORD *)(qword_1E5DD769E88 + 24 * v5);
      v20 = v12 + *(_QWORD *)(qword_1E5DD769E88 + v9);
      if ( v20 != *(_QWORD *)(qword_1E5DD769E88 + v9 + 8) )
        *(_QWORD *)(v18 + 8) = v20;
      v21 = (char *)*v19;
      v22 = 3 * v8;
      v23 = (const void *)(*v19 + 12 * v8);
      if ( (const void *)*v19 != v23 )
      {
        v24 = v19[1] - (_QWORD)v23;
        memmove((void *)*v19, v23, v24);
        v19[1] = &v21[v24];
      }
      result = *a3;
      if ( *a2 < (int)result )
        result = sub_1E5DCE66350(
                   v18,
                   *(_QWORD *)(v18 + 8),
                   *v19,
                   0xAAAAAAAAAAAAAAABuLL * ((__int64)(v19[1] - *v19) >> 2));
      if ( *a2 < (int)*a3 )
        result = sub_1E5DCE58A90(v22, (unsigned int)(*a2 + 1), *a3 + 1);
    }
    HIBYTE(word_1E5DD769EDC) = 1;
  }
  return result;
}

