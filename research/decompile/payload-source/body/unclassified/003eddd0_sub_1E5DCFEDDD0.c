// RVA 0x3eddd0  size 842 B  kind function
// class -
// symbol sub_1E5DCFEDDD0  category unclassified
// body is Hex-Rays output, unmodified: 003eddd0.c
// RVA 0x3EDDD0  EA 0x1E5DCFEDDD0  size 842
// name sub_1E5DCFEDDD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEDDD0(__int64 a1, __int64 a2, CHAR *a3, __int64 a4, char a5, __int64 a6)
{
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // r15
  CHAR *v8; // rsi
  __int64 v10; // rbp
  __int64 v11; // rbx
  __int64 v12; // rbx
  char v13; // di
  __int64 v14; // r13
  __int64 v15; // rax
  __int64 v16; // r14
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rbp
  unsigned __int64 v20; // rdi
  __int64 v21; // rax
  _BYTE *v22; // rbx
  _BYTE *v23; // rax
  __int64 v24; // rax
  unsigned __int64 v25; // rsi
  __int64 *v26; // rsi
  __int64 v28; // rbx
  __int64 *v29; // rdi
  char v31; // [rsp+78h] [rbp+10h]

  v6 = 0;
  v7 = 0;
  v8 = a3;
  v10 = a6;
  v11 = sub_1E5DCFEEC00(a3);
  sub_1E5DCFFDC70(a6, 0);
  if ( !a2 )
    return 1;
  v12 = a2 + 32 * v11;
  if ( !bxz::detail::z_stream_wrapper::vfunc7(v12) )
    return 1;
  sub_1E5DCFEF8E0(a2);
  v31 = sub_1E5DD013730(v8);
  v13 = v31;
  v14 = sub_1E5DCC0EAB0(v12);
  if ( !v14 )
    return 0;
  do
  {
    v15 = bxz::detail::bz_stream_wrapper::vfunc5(v14);
    v16 = v15;
    if ( !*(_BYTE *)(v15 + 117) || a5 )
    {
      v17 = *(_QWORD *)(v15 + 96);
      if ( !v17 )
        goto LABEL_15;
      if ( *(_BYTE *)(v15 + 116) )
      {
        if ( !v13 )
        {
          v18 = -1;
          do
            ++v18;
          while ( *(_BYTE *)(v17 + v18) );
          if ( (unsigned __int8)sub_1E5DCFEEB80(v17, v18, v8) )
            goto LABEL_15;
        }
      }
      if ( (!*(_BYTE *)(v16 + 116) || v13) && sub_1E5DCFE83B0(v8, *(_BYTE **)(v16 + 96)) )
      {
LABEL_15:
        v19 = *(_QWORD *)(v16 + 88);
        if ( v19 )
        {
          v20 = -1;
          do
            ++v20;
          while ( *(_BYTE *)(v20 + v19) );
          if ( v20 != 1 )
          {
            v21 = off_1E5DD2F6DB0(a4);
            v22 = (_BYTE *)v21;
            if ( !v21 )
              goto LABEL_40;
            v23 = (_BYTE *)sub_1E5DD0BDD7C(v21, 63);
            if ( v23 )
              *v23 = 0;
            v24 = -1;
            do
              ++v24;
            while ( v22[v24] );
            if ( !v24 || *v22 != 47 )
            {
              off_1E5DD2F6DA0(v22);
              v22 = sub_1E5DCFE9670("/", 1u);
              if ( !v22 )
                goto LABEL_40;
            }
            v25 = -1;
            do
              ++v25;
            while ( v22[v25] );
            if ( v25 < v20 || (unsigned int)sub_1E5DD16BE50(v19, v22, v20) || v20 != v25 && v22[v20] != 47 )
            {
              off_1E5DD2F6DA0(v22);
LABEL_40:
              v10 = a6;
              goto LABEL_41;
            }
            off_1E5DD2F6DA0(v22);
          }
        }
        v10 = a6;
        sub_1E5DCFFDB20(a6, v16, v16 + 32);
        if ( ++v7 >= 0x96 )
        {
          sub_1E5DCFE9190(a1, "Included max number of cookies (%zu) in request!", v7);
          goto LABEL_36;
        }
      }
    }
LABEL_41:
    v13 = v31;
    v14 = bxz::detail::z_stream_wrapper::vfunc7(v14);
    v8 = a3;
  }
  while ( v14 );
  if ( !v7 )
    return 0;
LABEL_36:
  v26 = (__int64 *)off_1E5DD2F6D98(8 * v7);
  if ( !v26 )
  {
    sub_1E5DCFFDBA0(v10, 0);
    return 2;
  }
  v28 = sub_1E5DCC0EAB0(v10);
  if ( v28 )
  {
    v29 = v26;
    do
    {
      *v29++ = bxz::detail::bz_stream_wrapper::vfunc5(v28);
      v28 = bxz::detail::z_stream_wrapper::vfunc7(v28);
    }
    while ( v28 );
  }
  sub_1E5DD0CFB00(v26, v7, 8, sub_1E5DCFEEA70);
  sub_1E5DCFFDBA0(v10, 0);
  do
  {
    sub_1E5DCFFDB20(v10, v26[v6], v26[v6] + 32);
    ++v6;
  }
  while ( v6 < v7 );
  off_1E5DD2F6DA0(v26);
  return 0;
}

