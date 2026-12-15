// RVA 0x3f8c80  size 329 B  kind function
// class -
// symbol sub_1E5DCFF8C80  category unclassified
// body is Hex-Rays output, unmodified: 003f8c80.c
// RVA 0x3F8C80  EA 0x1E5DCFF8C80  size 329
// name sub_1E5DCFF8C80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF8C80(__int64 a1, _BYTE *a2, unsigned __int64 a3, char a4)
{
  __int64 v4; // r12
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rsi
  __int64 v11; // rbp
  __int64 v12; // rdi
  unsigned __int8 *v13; // rdx
  unsigned __int64 v14; // rbx
  bool v15; // zf
  _BYTE *v16; // rcx
  __int64 v18; // [rsp+50h] [rbp+8h]

  v4 = 0;
  if ( !a1 )
    return v4;
  v18 = sub_1E5DD0D5D34(0);
  v9 = 0;
  if ( a3 - 1 <= 0x7FF )
  {
    v10 = a3 - 1;
    if ( a2[a3 - 1] != 46 )
      v10 = a3;
    v11 = sub_1E5DCC0EAB0(a1);
    if ( v11 )
    {
      while ( 1 )
      {
        v12 = bxz::detail::bz_stream_wrapper::vfunc5(v11);
        v11 = bxz::detail::z_stream_wrapper::vfunc7(v11);
        if ( *(_QWORD *)(v12 + 48) <= v18 )
        {
          sub_1E5DCFFDD10(v12);
          off_1E5DD2F6DA0(*(LPVOID *)(v12 + 32));
          off_1E5DD2F6DA0((LPVOID)v12);
          goto LABEL_20;
        }
        v13 = *(unsigned __int8 **)(v12 + 32);
        v14 = -1;
        do
          ++v14;
        while ( v13[v14] );
        if ( !a4 || !*(_BYTE *)(v12 + 40) )
          goto LABEL_17;
        v15 = v10 == v14;
        if ( v10 > v14 )
          break;
LABEL_18:
        if ( v15 && sub_1E5DCFE8420(a2, *(unsigned __int8 **)(v12 + 32), v10) )
          return v12;
LABEL_20:
        if ( !v11 )
          return v4;
      }
      v16 = &a2[v10 - v14];
      if ( *(v16 - 1) == 46 && sub_1E5DCFE8420(v16, v13, v14) && v14 > v9 )
      {
        v4 = v12;
        v9 = v14;
      }
LABEL_17:
      v15 = v10 == v14;
      goto LABEL_18;
    }
    return v4;
  }
  return 0;
}

