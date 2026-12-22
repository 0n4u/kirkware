// RVA 0x40bb40  size 152 B  kind function
// class -
// symbol sub_1E5DD00BB40  category unclassified
// body is Hex-Rays output, unmodified: 0040bb40.c
// RVA 0x40BB40  EA 0x1E5DD00BB40  size 152
// name sub_1E5DD00BB40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD00BB40(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rsi
  unsigned __int64 v7; // rdi
  _DWORD *v8; // rbx
  __int64 v9; // rcx

  if ( !*(_BYTE *)(a1 + 36) )
  {
    v6 = *(_QWORD *)(a1 + 16);
    v7 = 0;
    if ( *(_QWORD *)(v6 + 152) )
    {
      v8 = (_DWORD *)(v6 + 56);
      do
      {
        v9 = *((_QWORD *)v8 - 1);
        if ( v9 )
        {
          if ( !*v8 )
            sub_1E5DD002010(v9, a2, a3);
        }
        ++v7;
        v8 += 14;
      }
      while ( v7 < *(_QWORD *)(v6 + 152) );
    }
    sub_1E5DCFE91E0(a2, a1, (__int64)"adjust_pollset -> %d socks", *(_DWORD *)(a3 + 40));
  }
}

