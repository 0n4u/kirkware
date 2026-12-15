// RVA 0x3ee320  size 247 B  kind function
// class -
// symbol sub_1E5DCFEE320  category unclassified
// body is Hex-Rays output, unmodified: 003ee320.c
// RVA 0x3EE320  EA 0x1E5DCFEE320  size 247
// name sub_1E5DCFEE320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEE320(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // r14
  __int64 v4; // rsi
  unsigned int v5; // ebp
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rax
  void *v9; // rdi
  LPVOID *v10; // rcx
  _QWORD *v11; // rax

  sub_1E5DCFF7940(a1, 2, 2);
  v2 = *(_QWORD *)(a1 + 2680);
  v3 = 0;
  v4 = 0;
  if ( !v2 || !*(_DWORD *)(v2 + 2024) )
    goto LABEL_12;
  v5 = 0;
  while ( 1 )
  {
    v6 = sub_1E5DCC0EAB0(*(_QWORD *)(a1 + 2680) + 32LL * v5);
    if ( v6 )
      break;
LABEL_10:
    if ( ++v5 >= 0x3F )
    {
      v3 = v4;
      goto LABEL_12;
    }
  }
  while ( 1 )
  {
    v7 = bxz::detail::bz_stream_wrapper::vfunc5(v6);
    if ( *(_QWORD *)(v7 + 96) )
      break;
LABEL_9:
    v6 = bxz::detail::z_stream_wrapper::vfunc7(v6);
    if ( !v6 )
      goto LABEL_10;
  }
  v8 = sub_1E5DCFEED40(v7);
  v9 = (void *)v8;
  v10 = (LPVOID *)v4;
  if ( !v8 )
    goto LABEL_14;
  v11 = sub_1E5DCFE1EF0(v4, v8);
  if ( v11 )
  {
    v4 = (__int64)v11;
    goto LABEL_9;
  }
  off_1E5DD2F6DA0(v9);
  v10 = (LPVOID *)v4;
LABEL_14:
  sub_1E5DCFE2000(v10);
LABEL_12:
  sub_1E5DCFF7980(a1, 2);
  return v3;
}

