// RVA 0x406a90  size 367 B  kind function
// class -
// symbol sub_1E5DD006A90  category unclassified
// body is Hex-Rays output, unmodified: 00406a90.c
// RVA 0x406A90  EA 0x1E5DD006A90  size 367
// name sub_1E5DD006A90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD006A90(__int64 a1, __int64 a2, void **a3, unsigned __int8 a4)
{
  _DWORD *v4; // rdi
  _QWORD **v9; // r10
  _QWORD *v10; // rax
  _QWORD *i; // rbx
  _QWORD **v12; // rcx
  __int64 result; // rax
  unsigned int v14; // ebx
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rbp
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // [rsp+80h] [rbp+18h] BYREF

  v4 = *a3;
  if ( !*a3 || *(_BYTE *)(a1 + 40) )
    return 0;
  v9 = *(_QWORD ***)v4;
  if ( !*(_QWORD *)v4 )
  {
LABEL_9:
    v14 = 0;
    if ( bxz::detail::bz_stream_wrapper::vfunc5((__int64)(v4 + 2)) )
    {
      v15 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)(v4 + 2));
      v16 = sub_1E5DCC0EAB0((__int64)(v4 + 2));
      v14 = sub_1E5DD006C00(a1, a2, v4[10], a4, v16, v15, (__int64)&v21);
      if ( v14 )
        return v14;
      v17 = v21;
      if ( v21 )
      {
        v18 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)(v4 + 2));
        v19 = (__int64)(v4 + 2);
        if ( v17 == v18 )
        {
          sub_1E5DCFE8570(v19);
          goto LABEL_15;
        }
        v20 = bxz::detail::bz_stream_wrapper::vfunc5(v19);
        v14 = sub_1E5DCFE8600((__int64)(v4 + 2), v20 - v17);
        if ( !v14 )
          goto LABEL_15;
        return v14;
      }
    }
LABEL_15:
    if ( v14 )
      return v14;
    if ( !bxz::detail::bz_stream_wrapper::vfunc5((__int64)(v4 + 2)) )
    {
      sub_1E5DCFE8570((__int64)(v4 + 2));
      off_1E5DD2F6DA0(v4);
      *a3 = nullptr;
    }
    return 0;
  }
  while ( 1 )
  {
    v10 = *v9;
    for ( i = v4; v10; v9 = v12 )
    {
      v12 = (_QWORD **)v10;
      i = v9;
      v10 = (_QWORD *)*v10;
    }
    result = sub_1E5DD006A90(a1, a2, i, a4);
    if ( (_DWORD)result )
      return result;
    if ( *i )
      return 0;
    v9 = *(_QWORD ***)v4;
    if ( !*(_QWORD *)v4 )
      goto LABEL_9;
  }
}

