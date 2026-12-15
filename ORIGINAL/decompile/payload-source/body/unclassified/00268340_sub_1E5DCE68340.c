// RVA 0x268340  size 642 B  kind function
// class -
// symbol sub_1E5DCE68340  category unclassified
// body is Hex-Rays output, unmodified: 00268340.c
// RVA 0x268340  EA 0x1E5DCE68340  size 642
// name sub_1E5DCE68340
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE68340(__int64 *a1, _QWORD *a2, _QWORD *a3)
{
  __int64 *v5; // rbp
  _QWORD **v6; // r14
  _QWORD *v7; // rsi
  _QWORD *v8; // rdx
  _QWORD *v9; // rdx
  __int64 v10; // r13
  _QWORD *v11; // r15
  _QWORD *v12; // rcx
  _QWORD *v13; // rbx
  __int64 v14; // r14
  _QWORD *v15; // rax
  __int64 v16; // r12
  _QWORD *v17; // rdi
  __int64 v18; // rdx
  _QWORD *v19; // rax
  _QWORD *v21; // [rsp+B8h] [rbp+20h]

  v5 = a1;
  v6 = (_QWORD **)*a1;
  v7 = *(_QWORD **)*a1;
  if ( v7 == (_QWORD *)*a1 )
  {
LABEL_13:
    v10 = 0;
    if ( a2 == a3 )
    {
      v11 = nullptr;
      v12 = nullptr;
    }
    else
    {
      v11 = (_QWORD *)sub_1E5DD09BEE4(88);
      v21 = v11;
      sub_1E5DCC0F400((__int64)(v11 + 2), (__int64)(a2 + 2));
      v11[6] = a2[6];
      sub_1E5DCC0F400((__int64)(v11 + 7), (__int64)(a2 + 7));
      v12 = v11;
      v10 = 1;
      v13 = (_QWORD *)*a2;
      if ( v13 != a3 )
      {
        do
        {
          v14 = sub_1E5DD09BEE4(88);
          sub_1E5DCC0F400(v14 + 16, (__int64)(v13 + 2));
          *(_QWORD *)(v14 + 48) = v13[6];
          sub_1E5DCC0F400(v14 + 56, (__int64)(v13 + 7));
          *v11 = v14;
          *(_QWORD *)(v14 + 8) = v11;
          v11 = (_QWORD *)v14;
          ++v10;
          v13 = (_QWORD *)*v13;
        }
        while ( v13 != a3 );
        v11 = v21;
        v12 = (_QWORD *)v14;
      }
      v5 = a1;
    }
    v18 = *v5;
    if ( v10 )
    {
      v19 = *(_QWORD **)(v18 + 8);
      v11[1] = v19;
      *v19 = v11;
      *v12 = v18;
      *(_QWORD *)(v18 + 8) = v12;
      v5[1] += v10;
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
      v7[6] = a2[6];
      v9 = a2 + 7;
      if ( v7 + 7 != a2 + 7 )
      {
        if ( a2[10] > 0xFu )
          v9 = (_QWORD *)*v9;
        sub_1E5DCC2A700((__int64)(v7 + 7), v9, a2[9]);
      }
      v7 = (_QWORD *)*v7;
      a2 = (_QWORD *)*a2;
      if ( v7 == v6 )
      {
        v5 = a1;
        goto LABEL_13;
      }
    }
    if ( v7 != v6 )
    {
      v15 = (_QWORD *)v7[1];
      *v15 = v6;
      v6[1] = v15;
      v16 = 0;
      do
      {
        v17 = (_QWORD *)*v7;
        std::string::_Tidy_deallocate((__int64)(v7 + 7));
        std::string::_Tidy_deallocate((__int64)(v7 + 2));
        operator_delete(v7);
        v7 = v17;
        ++v16;
      }
      while ( v17 != v6 );
      a1[1] -= v16;
    }
  }
}

