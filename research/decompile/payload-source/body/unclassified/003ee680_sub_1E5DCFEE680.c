// RVA 0x3ee680  size 382 B  kind function
// class -
// symbol sub_1E5DCFEE680  category unclassified
// body is Hex-Rays output, unmodified: 003ee680.c
// RVA 0x3EE680  EA 0x1E5DCFEE680  size 382
// name sub_1E5DCFEE680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFEE680(__int64 a1, char a2)
{
  __int64 *v2; // rbx
  unsigned int v5; // eax
  const char *v6; // rax
  __int64 v7; // rax
  _DWORD *v8; // r13
  __int64 v9; // rbp
  __int64 v10; // r15
  __int64 v11; // rbx
  LPVOID *v12; // rdi
  __int64 v13; // rsi

  v2 = (__int64 *)(a1 + 2680);
  if ( *(_QWORD *)(a1 + 2008) )
  {
    sub_1E5DCFF7940(a1, 2, 2);
    v5 = sub_1E5DCFEE850(a1, *v2, *(_QWORD *)(a1 + 2008));
    if ( v5 )
    {
      v6 = (const char *)sub_1E5DD0128D0(v5);
      sub_1E5DCFE9190(a1, "WARNING: failed to save cookies in %s: %s", *(const char **)(a1 + 2008), v6);
    }
  }
  else
  {
    sub_1E5DCFF7940(a1, 2, 2);
  }
  if ( a2 )
  {
    v7 = *(_QWORD *)(a1 + 248);
    if ( !v7 || *v2 != *(_QWORD *)(v7 + 248) )
    {
      v8 = (_DWORD *)*v2;
      if ( *v2 )
      {
        v9 = *v2;
        v10 = 63;
        do
        {
          v11 = sub_1E5DCC0EAB0(v9);
          if ( v11 )
          {
            do
            {
              v12 = (LPVOID *)bxz::detail::bz_stream_wrapper::vfunc5(v11);
              v13 = bxz::detail::z_stream_wrapper::vfunc7(v11);
              sub_1E5DCFFDD10(v11);
              off_1E5DD2F6DA0(v12[12]);
              off_1E5DD2F6DA0(v12[10]);
              off_1E5DD2F6DA0(v12[11]);
              off_1E5DD2F6DA0(v12[8]);
              off_1E5DD2F6DA0(v12[9]);
              off_1E5DD2F6DA0(v12);
              v11 = v13;
            }
            while ( v13 );
          }
          v9 += 32;
          --v10;
        }
        while ( v10 );
        v8[506] = 0;
        off_1E5DD2F6DA0(v8);
        v2 = (__int64 *)(a1 + 2680);
      }
      *v2 = 0;
    }
  }
  return sub_1E5DCFF7980(a1, 2);
}

