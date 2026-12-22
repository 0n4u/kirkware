// RVA 0x214e60  size 521 B  kind function
// class -
// symbol sub_1E5DCE14E60  category unknown
// body is Hex-Rays output, unmodified: 00214e60.c
// RVA 0x214E60  EA 0x1E5DCE14E60  size 521
// name sub_1E5DCE14E60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE14E60(__int64 a1, unsigned __int8 *a2, int a3)
{
  _WORD *v3; // rbp
  unsigned int v4; // r13d
  __int64 v6; // r12
  unsigned int v7; // r15d
  int v8; // r14d
  void *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r11
  char *v12; // r14
  int v13; // ebx
  __int64 result; // rax
  __int64 v15; // r9
  __int64 v16; // rdx
  _WORD *v17; // rcx
  unsigned int v18; // edi
  __int64 v19; // rcx
  unsigned int v20; // r8d
  __int64 v21; // rdx
  int v22; // edi
  int v23; // r14d
  int v24; // ebp
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rcx
  unsigned __int64 v30; // [rsp+70h] [rbp+8h]

  v3 = *(_WORD **)(a1 + 32);
  v4 = *(_DWORD *)(a1 + 12);
  v6 = qword_1E5DD3EA8C8;
  v30 = (unsigned __int64)&a2[a3];
  v7 = sub_1E5DCDC6DF0(a2, v30);
  v8 = 2 * v7 + 2;
  if ( v8 > *(_DWORD *)(v6 + 25012) )
  {
    v9 = *(void **)(v6 + 25016);
    if ( v9 )
      sub_1E5DCDCA910(v9);
    v11 = sub_1E5DD0CB000(v8);
    if ( qword_1E5DD3EA8C8 )
      sub_1E5DCDCA990(qword_1E5DD3EA8C8 + 24680, *(_DWORD *)(qword_1E5DD3EA8C8 + 16288), v10, v8);
    *(_QWORD *)(v6 + 25016) = v11;
    *(_DWORD *)(v6 + 25012) = v8;
  }
  v12 = *(char **)(v6 + 25016);
  v13 = 0;
  sub_1E5DCDC6BB0(v12, v7 + 1, a2, v30, nullptr);
  result = v7;
  if ( (int)v4 < (int)v7 )
    result = v4;
  v15 = (int)result;
  if ( (int)result > 0 )
  {
    v16 = 0;
    v17 = v3;
    do
    {
      result = *(unsigned __int16 *)((char *)v17 + v12 - (char *)v3);
      if ( *v17 != (_WORD)result )
        break;
      ++v13;
      ++v16;
      ++v17;
    }
    while ( v16 < v15 );
  }
  if ( v13 != v4 || v13 != v7 )
  {
    v18 = v4 - 1;
    v19 = (int)(v4 - 1);
    v20 = v7 - 1;
    if ( v19 >= v13 )
    {
      v21 = (int)v20;
      do
      {
        if ( v21 < v13 )
          break;
        result = *(unsigned __int16 *)&v12[2 * v21];
        if ( v3[v19] != (_WORD)result )
          break;
        --v18;
        --v19;
        --v20;
        --v21;
      }
      while ( v19 >= v13 );
    }
    v22 = v18 - v13;
    v23 = v20 - v13 + 1;
    v24 = v22 + 1;
    if ( v23 > 0 || v24 > 0 )
    {
      result = sub_1E5DCE14660(a1 + 116, v24);
      v25 = result;
      if ( result )
      {
        *(_DWORD *)result = v13;
        *(_DWORD *)(result + 4) = v24;
        *(_DWORD *)(result + 8) = v23;
        if ( v22 == -1 )
        {
          *(_DWORD *)(result + 12) = -1;
        }
        else
        {
          result = *(unsigned int *)(a1 + 3704);
          *(_DWORD *)(v25 + 12) = result;
          *(_DWORD *)(a1 + 3704) += v24;
          v26 = a1 + 2 * (*(int *)(v25 + 12) + 850LL);
          if ( v26 )
          {
            v27 = v22 + 1LL;
            if ( v27 > 0 )
            {
              v28 = 2LL * v13 - v26;
              do
              {
                result = *(_QWORD *)(a1 + 32);
                v29 = v28 + v26;
                v26 += 2;
                *(_WORD *)(v26 - 2) = *(_WORD *)(v29 + result);
                --v27;
              }
              while ( v27 );
            }
          }
        }
      }
    }
  }
  return result;
}

