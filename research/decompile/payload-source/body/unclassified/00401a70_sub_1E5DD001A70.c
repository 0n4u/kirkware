// RVA 0x401a70  size 127 B  kind function
// class -
// symbol sub_1E5DD001A70  category unclassified
// body is Hex-Rays output, unmodified: 00401a70.c
// RVA 0x401A70  EA 0x1E5DD001A70  size 127
// name sub_1E5DD001A70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD001A70(__int64 a1, unsigned __int8 *a2)
{
  __int64 v3; // rdi
  __int64 i; // rbx
  __int64 v5; // rax
  unsigned __int8 *v6; // rcx
  __int64 v7; // rdx
  unsigned __int8 v8; // al
  int v9; // eax
  __int64 v10; // rcx

  v3 = 0;
  for ( i = sub_1E5DCC0EAB0(a1 + 88); i; i = bxz::detail::z_stream_wrapper::vfunc7(i) )
  {
    v5 = bxz::detail::bz_stream_wrapper::vfunc5(i);
    v6 = a2;
    v7 = *(_QWORD *)(v5 + 56) - (_QWORD)a2;
    while ( 1 )
    {
      v8 = *v6;
      if ( *v6 != v6[v7] )
        break;
      ++v6;
      if ( !v8 )
      {
        v9 = 0;
        goto LABEL_7;
      }
    }
    v9 = v8 < v6[v7] ? -1 : 1;
LABEL_7:
    v10 = v3 + 1;
    if ( v9 )
      v10 = v3;
    v3 = v10;
  }
  return v3;
}

