// RVA 0x3ffd90  size 789 B  kind function
// class -
// symbol sub_1E5DCFFFD90  category unclassified
// body is Hex-Rays output, unmodified: 003ffd90.c
// RVA 0x3FFD90  EA 0x1E5DCFFFD90  size 789
// name sub_1E5DCFFFD90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFFD90(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rbp
  __int64 v5; // rbp
  __int64 v6; // rbp
  unsigned int v7; // ebx
  __int64 v8; // rax
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // r15
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdi
  unsigned __int64 v14; // r12
  __int64 v15; // rax
  __int64 v16; // r15
  __int64 v17; // r14
  __int128 v18; // xmm6
  __int64 v19; // rsi
  __int64 v20; // rdi
  __int128 v21; // xmm0
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 i; // rdi
  __int64 v25; // rax
  __int64 v26; // rax
  __int128 v28; // [rsp+20h] [rbp-88h] BYREF
  __int128 v29; // [rsp+30h] [rbp-78h] BYREF
  char v30[16]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v31; // [rsp+B0h] [rbp+8h]
  unsigned __int64 v33; // [rsp+C0h] [rbp+18h]
  unsigned __int64 v34; // [rsp+C8h] [rbp+20h]

  if ( !a1 )
    return 0;
  v4 = a1[31];
  if ( v4 && (*(_BYTE *)(v4 + 4) & 0x20) != 0 )
  {
    v5 = v4 + 40;
  }
  else
  {
    v6 = a1[30];
    if ( !v6 )
    {
      v6 = a1[29];
      if ( !v6 )
        return 0;
    }
    v5 = v6 + 392;
  }
  v7 = 0;
  if ( !v5 )
    return 0;
  v8 = a1[29];
  if ( !v8 )
    return 0;
  v9 = *(int *)(v8 + 552);
  v10 = *(int *)(v8 + 556);
  v33 = v9;
  v34 = v10;
  if ( !*(_DWORD *)(v8 + 552) && !*(_DWORD *)(v8 + 556) )
    return 0;
  v11 = *(_QWORD *)(v5 + 136);
  if ( v11 && (*(_BYTE *)(v11 + 4) & 0x20) != 0 )
    sub_1E5DCFF7940(*(_QWORD *)(v5 + 120), 5, 2);
  *(_BYTE *)(v5 + 152) = 1;
  if ( !v9 )
    goto LABEL_37;
  v12 = sub_1E5DD0364A0(v5, *(_QWORD *)(a2 + 56), *(_QWORD *)(a2 + 64));
  v13 = v12;
  if ( v12 )
    v14 = bxz::detail::z_stream_wrapper::vfunc7(v12);
  else
    v14 = 0;
  v15 = sub_1E5DD001A70(v5, *(_QWORD *)(a2 + 56));
  v31 = v15;
  if ( !v15 )
  {
    do
    {
      v7 = 0;
      if ( !v13 || v14 < v9 )
        break;
      v16 = 0;
      v17 = -1;
      v18 = *(_OWORD *)sub_1E5DD010AE0(v30);
      v19 = sub_1E5DCC0EAB0(v13);
      if ( !v19 )
        goto LABEL_33;
      do
      {
        v20 = bxz::detail::bz_stream_wrapper::vfunc5(v19);
        v7 = 0;
        if ( !bxz::detail::z_stream_wrapper::vfunc7(v20 + 1136) )
        {
          v21 = *(_OWORD *)(v20 + 552);
          v29 = v18;
          v28 = v21;
          v22 = sub_1E5DD010B70(&v29, &v28);
          if ( v22 > v17 )
          {
            v17 = v22;
            v16 = v20;
          }
        }
        v19 = bxz::detail::z_stream_wrapper::vfunc7(v19);
      }
      while ( v19 );
      if ( !v16 )
      {
LABEL_33:
        v9 = v33;
        v15 = v31;
        break;
      }
      sub_1E5DD000280(a1, v16, 0);
      v23 = sub_1E5DD0364A0(v5, *(_QWORD *)(a2 + 56), *(_QWORD *)(a2 + 64));
      v13 = v23;
      if ( v23 )
        v14 = bxz::detail::z_stream_wrapper::vfunc7(v23);
      else
        v14 = 0;
      v15 = sub_1E5DD001A70(v5, *(_QWORD *)(a2 + 56));
      v9 = v33;
      v31 = v15;
    }
    while ( !v15 );
    v10 = v34;
  }
  if ( v14 + v15 >= v9 )
  {
    v7 = 1;
  }
  else
  {
LABEL_37:
    if ( v10 )
    {
      for ( i = bxz::detail::z_stream_wrapper::vfunc7(v5 + 88);
            i + *(_QWORD *)(v5 + 48) >= v10;
            i = bxz::detail::z_stream_wrapper::vfunc7(v5 + 88) )
      {
        v25 = sub_1E5DD001350(v5);
        if ( !v25 )
          break;
        sub_1E5DD000280(a1, v25, 0);
      }
      if ( i + *(_QWORD *)(v5 + 48) >= v10 )
        v7 = 2;
    }
  }
  v26 = *(_QWORD *)(v5 + 136);
  *(_BYTE *)(v5 + 152) = 0;
  if ( v26 )
  {
    if ( (*(_BYTE *)(v26 + 4) & 0x20) != 0 )
      sub_1E5DCFF7980(*(_QWORD *)(v5 + 120), 5);
  }
  return v7;
}

