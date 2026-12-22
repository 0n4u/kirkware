// RVA 0x3f7af0  size 291 B  kind function
// class -
// symbol sub_1E5DCFF7AF0  category unclassified
// body is Hex-Rays output, unmodified: 003f7af0.c
// RVA 0x3F7AF0  EA 0x1E5DCFF7AF0  size 291
// name sub_1E5DCFF7AF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFF7AF0(__int64 a1, int a2, _BYTE *a3, int a4, __int64 *a5, int a6)
{
  __int64 v10; // r13
  __int64 v11; // rdi
  __int64 v12; // rbx
  __int64 v13; // rbp
  unsigned __int8 *v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rax

  v10 = sub_1E5DD0D5D34(0);
  v11 = sub_1E5DCC0EAB0(a1 + 8);
  if ( !v11 )
    return 0;
  while ( 1 )
  {
    v12 = bxz::detail::bz_stream_wrapper::vfunc5(v11);
    v13 = bxz::detail::z_stream_wrapper::vfunc7(v11);
    if ( *(_QWORD *)(v12 + 32) >= v10 )
      break;
    sub_1E5DCFFDD10(v11);
    off_1E5DD2F6DA0(*(LPVOID *)v12);
    off_1E5DD2F6DA0(*(LPVOID *)(v12 + 16));
    off_1E5DD2F6DA0((LPVOID)v12);
LABEL_16:
    v11 = v13;
    if ( !v13 )
      return 0;
  }
  if ( *(_DWORD *)(v12 + 12) != a2 )
    goto LABEL_16;
  v14 = *(unsigned __int8 **)v12;
  v15 = -1;
  do
    ++v15;
  while ( a3[v15] );
  v16 = -1;
  do
    ++v16;
  while ( v14[v16] );
  if ( v15 && a3[v15 - 1] == 46 )
    --v15;
  if ( v15 != v16
    || !sub_1E5DCFE8420(a3, v14, v15)
    || *(unsigned __int16 *)(v12 + 8) != a4
    || (a6 & *(_DWORD *)(v12 + 28)) == 0 )
  {
    goto LABEL_16;
  }
  *a5 = v12;
  return 1;
}

