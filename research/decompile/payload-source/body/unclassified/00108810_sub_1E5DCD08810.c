// RVA 0x108810  size 346 B  kind function
// class -
// symbol sub_1E5DCD08810  category unclassified
// body is Hex-Rays output, unmodified: 00108810.c
// RVA 0x108810  EA 0x1E5DCD08810  size 346
// name sub_1E5DCD08810
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD08810(_QWORD *a1, _QWORD *a2, _QWORD *a3, _OWORD *a4)
{
  _QWORD *v6; // rbx
  __int64 i; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // rax
  _QWORD *v14; // r8
  _QWORD *v15; // r9
  __int64 v16; // rdx
  _QWORD *v17; // rdx
  _QWORD *v18; // rcx
  _QWORD *v19; // rax

  v6 = a1 + 1;
  if ( a2 != (_QWORD *)a1[1] )
  {
    for ( i = a2[3]; i; i = a2[3] )
    {
      *(_OWORD *)(i + 56) = *a4;
      v8 = a2[3];
      if ( v8 )
      {
        v9 = *(_QWORD *)(v8 + 32);
        a2[3] = v9;
        if ( !v9 )
          a2[4] = 0;
        *(_QWORD *)(v8 + 32) = 0;
      }
      *(_QWORD *)(i + 32) = 0;
      v10 = a3[1];
      if ( v10 )
        *(_QWORD *)(v10 + 32) = i;
      else
        *a3 = i;
      a3[1] = i;
    }
    v11 = 16LL * (a2[2] % a1[6]);
    v12 = v11 + a1[5];
    v13 = *(_QWORD **)(v12 + 8);
    if ( a2 == *(_QWORD **)v12 )
    {
      if ( a2 == v13 )
      {
        *(_QWORD *)(v12 + 8) = *v6;
        *(_QWORD *)(a1[5] + v11) = *(_QWORD *)(a1[5] + v11 + 8);
      }
      else
      {
        *(_QWORD *)v12 = **(_QWORD **)v12;
      }
    }
    else if ( a2 == v13 )
    {
      *(_QWORD *)(v12 + 8) = v13[1];
    }
    a2[2] = 0;
    v14 = *(_QWORD **)a1[3];
    v15 = (_QWORD *)*a2;
    if ( a1 + 3 == v6 )
    {
      if ( v14 == a2 || v14 == v15 )
        goto LABEL_24;
    }
    else
    {
      v16 = a1[4];
      if ( v16 == 0x666666666666666LL )
        sub_1E5DD09D640("list too long");
      a1[4] = v16 + 1;
      --v6[1];
    }
    v17 = (_QWORD *)a2[1];
    *v17 = v15;
    v18 = (_QWORD *)v15[1];
    *v18 = v14;
    v19 = (_QWORD *)v14[1];
    *v19 = a2;
    v14[1] = v18;
    v15[1] = v17;
    a2[1] = v19;
LABEL_24:
    --*a1;
    return 1;
  }
  return 0;
}

