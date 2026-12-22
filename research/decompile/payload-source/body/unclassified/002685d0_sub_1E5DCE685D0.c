// RVA 0x2685d0  size 495 B  kind function
// class -
// symbol sub_1E5DCE685D0  category unclassified
// body is Hex-Rays output, unmodified: 002685d0.c
// RVA 0x2685D0  EA 0x1E5DCE685D0  size 495
// name sub_1E5DCE685D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE685D0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD **v6; // r14
  _QWORD *v7; // rsi
  _QWORD *v8; // rdx
  __int64 v9; // r15
  __int64 v10; // r14
  _QWORD *v11; // r12
  _QWORD *i; // rbx
  __int64 v13; // rsi
  _QWORD *v14; // rax
  __int64 v15; // rbp
  _QWORD *v16; // rbx
  _QWORD **v17; // rcx
  __int64 *v18; // rax

  v6 = *(_QWORD ***)a1;
  v7 = **(_QWORD ***)a1;
  if ( v7 == *(_QWORD **)a1 )
  {
LABEL_8:
    v9 = 0;
    if ( a2 == a3 )
    {
      v10 = 0;
      v11 = nullptr;
    }
    else
    {
      v10 = sub_1E5DD09BEE4(48);
      sub_1E5DCC0F400(v10 + 16, (__int64)(a2 + 2));
      v11 = (_QWORD *)v10;
      v9 = 1;
      for ( i = (_QWORD *)*a2; i != a3; i = (_QWORD *)*i )
      {
        v13 = sub_1E5DD09BEE4(48);
        sub_1E5DCC0F400(v13 + 16, (__int64)(i + 2));
        *v11 = v13;
        *(_QWORD *)(v13 + 8) = v11;
        v11 = (_QWORD *)v13;
        ++v9;
      }
    }
    v17 = *(_QWORD ***)a1;
    if ( v9 )
    {
      v18 = v17[1];
      *(_QWORD *)(v10 + 8) = v18;
      *v18 = v10;
      *v11 = v17;
      v17[1] = v11;
      *(_QWORD *)(a1 + 8) += v9;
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
        sub_1E5DCC2A700((__int64)(v7 + 2), v8, a2[4]);
      }
      v7 = (_QWORD *)*v7;
      a2 = (_QWORD *)*a2;
      if ( v7 == v6 )
        goto LABEL_8;
    }
    if ( v7 != v6 )
    {
      v14 = (_QWORD *)v7[1];
      *v14 = v6;
      v6[1] = v14;
      v15 = 0;
      do
      {
        v16 = (_QWORD *)*v7;
        std::string::_Tidy_deallocate((__int64)(v7 + 2));
        operator_delete(v7);
        v7 = v16;
        ++v15;
      }
      while ( v16 != v6 );
      *(_QWORD *)(a1 + 8) -= v15;
    }
  }
}

