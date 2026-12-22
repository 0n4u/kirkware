// RVA 0xd3bb0  size 436 B  kind function
// class -
// symbol sub_1E5DCCD3BB0  category unclassified
// body is Hex-Rays output, unmodified: 000d3bb0.c
// RVA 0xD3BB0  EA 0x1E5DCCD3BB0  size 436
// name sub_1E5DCCD3BB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCCD3BB0(void ****a1, __int64 *a2, __int64 *a3)
{
  void **v6; // rsi
  void **v7; // rcx
  __int64 v8; // r14
  __int64 v9; // rsi
  _QWORD *v10; // r15
  __int64 *i; // rbx
  __int64 v12; // rax
  void ***v13; // rax
  __int64 v14; // rbp
  void **v15; // rbx
  void **v16; // rcx
  __int64 *v17; // rax

  v6 = (void **)*a1;
  v7 = **a1;
  if ( v7 == v6 )
  {
LABEL_4:
    v8 = 0;
    if ( a2 == a3 )
    {
      v9 = 0;
      v10 = nullptr;
    }
    else
    {
      v9 = sub_1E5DD09BEE4(40);
      *(_OWORD *)(v9 + 16) = *((_OWORD *)a2 + 1);
      *(_DWORD *)(v9 + 32) = *((_DWORD *)a2 + 8);
      v10 = (_QWORD *)v9;
      v8 = 1;
      for ( i = (__int64 *)*a2; i != a3; i = (__int64 *)*i )
      {
        v12 = sub_1E5DD09BEE4(40);
        *(_OWORD *)(v12 + 16) = *((_OWORD *)i + 1);
        *(_DWORD *)(v12 + 32) = *((_DWORD *)i + 8);
        *v10 = v12;
        *(_QWORD *)(v12 + 8) = v10;
        v10 = (_QWORD *)v12;
        ++v8;
      }
    }
    v16 = (void **)*a1;
    if ( v8 )
    {
      v17 = (__int64 *)v16[1];
      *(_QWORD *)(v9 + 8) = v17;
      *v17 = v9;
      *v10 = v16;
      v16[1] = v10;
      a1[1] = (void ***)((char *)a1[1] + v8);
    }
  }
  else
  {
    while ( a2 != a3 )
    {
      *((_DWORD *)v7 + 4) = *((_DWORD *)a2 + 4);
      *(_OWORD *)((char *)v7 + 20) = *(_OWORD *)((char *)a2 + 20);
      v7 = (void **)*v7;
      a2 = (__int64 *)*a2;
      if ( v7 == v6 )
        goto LABEL_4;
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
      a1[1] = (void ***)((char *)a1[1] - v14);
    }
  }
}

