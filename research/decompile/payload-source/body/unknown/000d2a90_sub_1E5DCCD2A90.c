// RVA 0xd2a90  size 463 B  kind function
// class -
// symbol sub_1E5DCCD2A90  category unknown
// body is Hex-Rays output, unmodified: 000d2a90.c
// RVA 0xD2A90  EA 0x1E5DCCD2A90  size 463
// name sub_1E5DCCD2A90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCD2A90(_QWORD *a1, _QWORD *a2)
{
  __int64 *v3; // r13
  __int64 **v4; // rdi
  __int64 **v5; // rbx
  void **v6; // rsi
  void **v7; // rcx
  __int64 v8; // r15
  __int64 v9; // rsi
  _QWORD *v10; // r14
  __int64 **i; // rbx
  __int64 v12; // rax
  void ***v13; // rax
  __int64 v14; // rbp
  void **v15; // rbx
  __int64 v16; // rcx
  __int64 *v17; // rax
  unsigned __int64 v18; // rax

  if ( a1 != a2 )
  {
    *(_DWORD *)a1 = *(_DWORD *)a2;
    v3 = a1 + 1;
    v4 = (__int64 **)a2[1];
    v5 = (__int64 **)*v4;
    v6 = (void **)a1[1];
    v7 = (void **)*v6;
    if ( *v6 == v6 )
    {
LABEL_5:
      v8 = 0;
      if ( v5 == v4 )
      {
        v9 = 0;
        v10 = nullptr;
      }
      else
      {
        v9 = sub_1E5DD09BEE4(24);
        *(_QWORD *)(v9 + 16) = v5[2];
        v10 = (_QWORD *)v9;
        v8 = 1;
        for ( i = (__int64 **)*v5; i != v4; i = (__int64 **)*i )
        {
          v12 = sub_1E5DD09BEE4(24);
          *(_QWORD *)(v12 + 16) = i[2];
          *v10 = v12;
          *(_QWORD *)(v12 + 8) = v10;
          v10 = (_QWORD *)v12;
          ++v8;
        }
      }
      v16 = *v3;
      if ( v8 )
      {
        v17 = *(__int64 **)(v16 + 8);
        *(_QWORD *)(v9 + 8) = v17;
        *v17 = v9;
        *v10 = v16;
        *(_QWORD *)(v16 + 8) = v10;
        v3[1] += v8;
      }
    }
    else
    {
      while ( v5 != v4 )
      {
        *((_DWORD *)v7 + 4) = *((_DWORD *)v5 + 4);
        *((_BYTE *)v7 + 20) = *((_BYTE *)v5 + 20);
        v7 = (void **)*v7;
        v5 = (__int64 **)*v5;
        if ( v7 == v6 )
          goto LABEL_5;
      }
      if ( v7 != v6 )
      {
        v13 = (void ***)v7[1];
        *v13 = v6;
        v6[1] = v13;
        v14 = 0;
        do
        {
          v15 = (void **)*v7;
          operator_delete(v7);
          v7 = v15;
          ++v14;
        }
        while ( v15 != v6 );
        v3[1] -= v14;
      }
    }
    v18 = sub_1E5DCC2B390((__int64)a1, a1[2]);
    sub_1E5DCC21F70(a1, v18);
  }
  return a1;
}

