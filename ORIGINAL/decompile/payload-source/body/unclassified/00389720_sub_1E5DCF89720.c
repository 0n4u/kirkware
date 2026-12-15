// RVA 0x389720  size 585 B  kind function
// class -
// symbol sub_1E5DCF89720  category unclassified
// body is Hex-Rays output, unmodified: 00389720.c
// RVA 0x389720  EA 0x1E5DCF89720  size 585
// name sub_1E5DCF89720
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF89720(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rbp
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  _QWORD *v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rsi
  __int64 v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rsi
  __int64 v19; // rdi
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx

  v1 = *(_QWORD *)(a1 + 1040);
  v3 = *(_QWORD *)(a1 + 152);
  if ( v1 )
  {
    v4 = **(unsigned int **)(v1 + 24);
    sub_1E5DCF7CD10(*(_QWORD *)(a1 + 152), *(_QWORD *)(v1 + 8));
    v5 = *(_QWORD *)(v1 + 16);
    *(_QWORD *)(v1 + 8) = 0;
    sub_1E5DCF7CD10(v3, v5);
    v6 = *(_QWORD *)(v1 + 40);
    *(_QWORD *)(v1 + 16) = 0;
    sub_1E5DCF7CD10(v3, v6);
    v7 = *(_QWORD *)(v1 + 24);
    *(_QWORD *)(v1 + 40) = 0;
    sub_1E5DCF7CD10(v3, v7);
    v8 = *(_QWORD **)(v1 + 56);
    *(_QWORD *)(v1 + 24) = 0;
    if ( v8 )
    {
      if ( *v8 )
      {
        if ( (_DWORD)v4 )
        {
          v9 = 0;
          do
          {
            sub_1E5DCF7CD10(v3, *(_QWORD *)(**(_QWORD **)(v1 + 56) + v9 + 8));
            v9 += 16;
            *(_QWORD *)(**(_QWORD **)(v1 + 56) + v9 - 8) = 0;
            --v4;
          }
          while ( v4 );
        }
        sub_1E5DCF7CD10(v3, **(_QWORD **)(v1 + 56));
        **(_QWORD **)(v1 + 56) = 0;
      }
      sub_1E5DCF89550(a1, *(_QWORD *)(v1 + 56) + 8LL);
      v10 = *(_QWORD *)(v1 + 56);
      v11 = *(_QWORD *)(a1 + 152);
      sub_1E5DCF7CD10(v11, *(_QWORD *)(v10 + 56));
      v12 = *(_QWORD *)(v10 + 48);
      *(_QWORD *)(v10 + 56) = 0;
      sub_1E5DCF7CD10(v11, v12);
      *(_QWORD *)(v10 + 48) = 0;
      sub_1E5DCF7CD10(v3, *(_QWORD *)(v1 + 56));
      *(_QWORD *)(v1 + 56) = 0;
    }
    v13 = *(_QWORD *)(v1 + 72);
    if ( v13 )
    {
      sub_1E5DCF89550(a1, v13);
      v14 = *(_QWORD *)(v1 + 72);
      v15 = *(_QWORD *)(a1 + 152);
      sub_1E5DCF7CD10(v15, *(_QWORD *)(v14 + 48));
      v16 = *(_QWORD *)(v14 + 40);
      *(_QWORD *)(v14 + 48) = 0;
      sub_1E5DCF7CD10(v15, v16);
      *(_QWORD *)(v14 + 40) = 0;
      sub_1E5DCF7CD10(v3, *(_QWORD *)(v1 + 72));
      *(_QWORD *)(v1 + 72) = 0;
    }
    v17 = *(_QWORD *)(v1 + 88);
    if ( v17 )
    {
      sub_1E5DCF89550(a1, v17);
      v18 = *(_QWORD *)(v1 + 88);
      v19 = *(_QWORD *)(a1 + 152);
      sub_1E5DCF7CD10(v19, *(_QWORD *)(v18 + 48));
      v20 = *(_QWORD *)(v18 + 40);
      *(_QWORD *)(v18 + 48) = 0;
      sub_1E5DCF7CD10(v19, v20);
      *(_QWORD *)(v18 + 40) = 0;
      sub_1E5DCF7CD10(v3, *(_QWORD *)(v1 + 88));
      *(_QWORD *)(v1 + 88) = 0;
    }
    v21 = *(_QWORD *)(v1 + 96);
    if ( v21 )
    {
      sub_1E5DCF89550(a1, v21 + 8);
      sub_1E5DCF7CD10(v3, *(_QWORD *)(*(_QWORD *)(v1 + 96) + 40LL));
      *(_QWORD *)(*(_QWORD *)(v1 + 96) + 40LL) = 0;
      sub_1E5DCF7CD10(v3, *(_QWORD *)(v1 + 96));
      *(_QWORD *)(v1 + 96) = 0;
    }
    sub_1E5DCF7CD10(v3, *(_QWORD *)(v1 + 112));
    v22 = *(_QWORD *)(v1 + 128);
    *(_QWORD *)(v1 + 112) = 0;
    sub_1E5DCF7CD10(v3, v22);
    *(_QWORD *)(v1 + 128) = 0;
    sub_1E5DCF7CD10(v3, v1);
  }
}

