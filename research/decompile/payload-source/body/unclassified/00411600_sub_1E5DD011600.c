// RVA 0x411600  size 626 B  kind function
// class -
// symbol sub_1E5DD011600  category unclassified
// body is Hex-Rays output, unmodified: 00411600.c
// RVA 0x411600  EA 0x1E5DD011600  size 626
// name sub_1E5DD011600
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD011600(int a1, _QWORD *a2, __int64 a3, __int64 a4, __int64 *a5)
{
  __int64 *v5; // r12
  __int64 v6; // rsi
  unsigned int v10; // ebp
  __int64 result; // rax
  unsigned __int64 v12; // rdx
  __int64 v13; // rbx
  unsigned __int64 v14; // r14
  __int64 v15; // rcx
  void (*v16)(void); // rax
  void *v17; // rcx
  void *v18; // rcx
  __int64 v19; // rdi
  __int64 v20; // rax
  __int64 v21; // rax
  void (*v22)(void); // rax
  void *v23; // rcx
  void *v24; // rcx
  void (*v25)(void); // rax
  void *v26; // rcx
  void *v27; // rcx
  __int64 v28; // [rsp+70h] [rbp+18h] BYREF

  v5 = a5;
  v6 = 0;
  v28 = 0;
  v10 = 0;
  *a5 = 0;
  if ( a3 )
  {
    result = sub_1E5DD011880(a1, (_DWORD)a2, a3, a4, (__int64)&v28);
    v10 = result;
    if ( (_DWORD)result || !a2[1] )
      return result;
    if ( v28 )
    {
      *v5 = v28;
      return result;
    }
  }
  v12 = a2[1];
  v13 = 0;
  v14 = 0;
  if ( !v12 )
    goto LABEL_19;
  while ( 1 )
  {
    v15 = v6 + *a2;
    if ( !*(_QWORD *)v15 && !*(_BYTE *)(v15 + 156) )
    {
      v13 = v6 + *a2;
      goto LABEL_19;
    }
    if ( !*(_QWORD *)(v15 + 64) )
      break;
LABEL_12:
    if ( !v13 || *(_DWORD *)(v6 + *a2 + 152) < *(_DWORD *)(v13 + 152) )
      v13 = v6 + *a2;
    ++v14;
    v6 += 160;
    if ( v14 >= v12 )
      goto LABEL_19;
  }
  if ( bxz::detail::z_stream_wrapper::vfunc7(v15 + 32) )
  {
    v12 = a2[1];
    goto LABEL_12;
  }
  v13 = *a2 + 160 * v14;
LABEL_19:
  if ( v13 )
  {
    sub_1E5DCFFDBA0(v13 + 32, 0);
    if ( *(_QWORD *)(v13 + 64) )
    {
      v16 = *(void (**)(void))(v13 + 72);
      if ( v16 )
        v16();
      *(_QWORD *)(v13 + 64) = 0;
    }
    v17 = *(void **)(v13 + 8);
    *(_QWORD *)(v13 + 72) = 0;
    off_1E5DD2F6DA0(v17);
    v18 = *(void **)v13;
    *(_QWORD *)(v13 + 8) = 0;
    off_1E5DD2F6DA0(v18);
    *(_QWORD *)v13 = 0;
    *(_DWORD *)(v13 + 152) = 0;
    *(_BYTE *)(v13 + 156) = 0;
    if ( a4 )
      v19 = *(_QWORD *)(a4 + 24);
    else
      v19 = 0;
    v10 = 27;
    if ( !a3 )
    {
      v10 = 43;
      goto LABEL_33;
    }
    v20 = off_1E5DD2F6DB0(a3);
    *(_QWORD *)v13 = v20;
    if ( !v20 )
      goto LABEL_33;
    *(_BYTE *)(v13 + 156) = 0;
    if ( v19 )
    {
      v21 = off_1E5DD2F6DB0(v19);
      *(_QWORD *)(v13 + 8) = v21;
      if ( v21 )
      {
        *v5 = v13;
        return 0;
      }
LABEL_33:
      sub_1E5DCFFDBA0(v13 + 32, 0);
      if ( *(_QWORD *)(v13 + 64) )
      {
        v22 = *(void (**)(void))(v13 + 72);
        if ( v22 )
          v22();
        *(_QWORD *)(v13 + 64) = 0;
      }
      v23 = *(void **)(v13 + 8);
      *(_QWORD *)(v13 + 72) = 0;
      off_1E5DD2F6DA0(v23);
      v24 = *(void **)v13;
      *(_QWORD *)(v13 + 8) = 0;
      off_1E5DD2F6DA0(v24);
      *(_QWORD *)v13 = 0;
      *(_DWORD *)(v13 + 152) = 0;
      *(_BYTE *)(v13 + 156) = 0;
      sub_1E5DCFFDBA0(v13 + 32, 0);
      if ( *(_QWORD *)(v13 + 64) )
      {
        v25 = *(void (**)(void))(v13 + 72);
        if ( v25 )
          v25();
        *(_QWORD *)(v13 + 64) = 0;
      }
      v26 = *(void **)(v13 + 8);
      *(_QWORD *)(v13 + 72) = 0;
      off_1E5DD2F6DA0(v26);
      v27 = *(void **)v13;
      *(_QWORD *)(v13 + 8) = 0;
      off_1E5DD2F6DA0(v27);
      *(_QWORD *)v13 = 0;
      *(_DWORD *)(v13 + 152) = 0;
      *(_BYTE *)(v13 + 156) = 0;
    }
    else
    {
      *v5 = v13;
      return 0;
    }
  }
  return v10;
}

