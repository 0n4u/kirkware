// RVA 0x436870  size 362 B  kind function
// class -
// symbol sub_1E5DD036870  category unclassified
// body is Hex-Rays output, unmodified: 00436870.c
// RVA 0x436870  EA 0x1E5DD036870  size 362
// name sub_1E5DD036870
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DD036870(__int128 *a1, __int64 *a2)
{
  __int128 v2; // xmm6
  __int64 *result; // rax
  __int64 *v4; // rbx
  __int64 *v5; // rsi
  __int64 *v6; // rdi
  __int128 v7; // xmm0
  __int64 v8; // rax
  __int128 v9; // xmm0
  __int64 *v10; // rcx
  bool v11; // zf
  __int64 v12; // rax
  __int128 v13; // xmm0
  __int64 *v14; // rcx
  __int128 v15; // [rsp+20h] [rbp-78h] BYREF
  __int128 v16; // [rsp+30h] [rbp-68h] BYREF
  __int64 v17; // [rsp+40h] [rbp-58h] BYREF
  __int64 v18; // [rsp+48h] [rbp-50h]

  v2 = *a1;
  result = nullptr;
  v4 = a2;
  if ( a2 )
  {
    v5 = &v17;
    v6 = &v17;
    v18 = 0;
    v17 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        v7 = *((_OWORD *)v4 + 2);
        v16 = v2;
        v15 = v7;
        v8 = sub_1E5DD010C40((__int64)&v16, (__int64)&v15);
        if ( v8 >= 0 )
          break;
        if ( !*v4 )
          goto LABEL_13;
        v9 = *(_OWORD *)(*v4 + 32);
        v15 = v2;
        v16 = v9;
        if ( sub_1E5DD010C40((__int64)&v15, (__int64)&v16) < 0 )
        {
          v10 = (__int64 *)*v4;
          *v4 = *(_QWORD *)(*v4 + 8);
          v11 = *v10 == 0;
          v10[1] = (__int64)v4;
          v4 = v10;
          if ( v11 )
            goto LABEL_13;
        }
        *v6 = (__int64)v4;
        v6 = v4;
        v4 = (__int64 *)*v4;
      }
      if ( v8 <= 0 )
        break;
      v12 = v4[1];
      if ( !v12 )
        break;
      v13 = *(_OWORD *)(v12 + 32);
      v15 = v2;
      v16 = v13;
      if ( sub_1E5DD010C40((__int64)&v15, (__int64)&v16) > 0 )
      {
        v14 = (__int64 *)v4[1];
        v4[1] = *v14;
        v11 = v14[1] == 0;
        *v14 = (__int64)v4;
        v4 = v14;
        if ( v11 )
          break;
      }
      v5[1] = (__int64)v4;
      v5 = v4;
      v4 = (__int64 *)v4[1];
    }
LABEL_13:
    v5[1] = *v4;
    *v6 = v4[1];
    *v4 = v18;
    v4[1] = v17;
    return v4;
  }
  return result;
}

