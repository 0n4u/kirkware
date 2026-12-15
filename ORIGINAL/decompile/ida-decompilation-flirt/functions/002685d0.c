// RVA 0x2685D0  EA 0x1E5DCE685D0  size 495
// name sub_1E5DCE685D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE685D0(void ****a1, _QWORD *a2, _QWORD *a3)
{
  void **v6; // r14
  void **v7; // rsi
  _QWORD *v8; // rdx
  __int64 v9; // r15
  void ***v10; // r14
  void ***v11; // r12
  _QWORD *i; // rbx
  void **v13; // rsi
  void ***v14; // rax
  __int64 v15; // rbp
  void **v16; // rbx
  void **v17; // rcx
  void **v18; // rax

  v6 = (void **)*a1;
  v7 = **a1;
  if ( v7 == (void **)*a1 )
  {
LABEL_8:
    v9 = 0;
    if ( a2 == a3 )
    {
      v10 = nullptr;
      v11 = nullptr;
    }
    else
    {
      v10 = (void ***)operator new(0x30u);
      sub_1E5DCC0F400((__int64)(v10 + 2), (__int64)(a2 + 2));
      v11 = v10;
      v9 = 1;
      for ( i = (_QWORD *)*a2; i != a3; i = (_QWORD *)*i )
      {
        v13 = (void **)operator new(0x30u);
        sub_1E5DCC0F400((__int64)(v13 + 2), (__int64)(i + 2));
        *v11 = v13;
        v13[1] = v11;
        v11 = (void ***)v13;
        ++v9;
      }
    }
    v17 = (void **)*a1;
    if ( v9 )
    {
      v18 = (void **)v17[1];
      v10[1] = v18;
      *v18 = v10;
      *v11 = v17;
      v17[1] = v11;
      a1[1] = (void ***)((char *)a1[1] + v9);
    }
  }
  else
  {
    while ( a2 != a3 )
    {
      v8 = a2 + 2;
      if ( v7 + 2 != a2 + 2 )
      {
        if ( a2[5] > 0xFu )
          v8 = (_QWORD *)*v8;
        sub_1E5DCC2A700(v7 + 2, v8, a2[4]);
      }
      v7 = (void **)*v7;
      a2 = (_QWORD *)*a2;
      if ( v7 == v6 )
        goto LABEL_8;
    }
    if ( v7 != v6 )
    {
      v14 = (void ***)v7[1];
      *v14 = v6;
      v6[1] = v14;
      v15 = 0;
      do
      {
        v16 = (void **)*v7;
        sub_1E5DCC10CE0((__int64)(v7 + 2));
        j_j_j__free_base(v7);
        v7 = v16;
        ++v15;
      }
      while ( v16 != v6 );
      a1[1] = (void ***)((char *)a1[1] - v15);
    }
  }
}

