// RVA 0x402010  size 136 B  kind function
// class -
// symbol sub_1E5DD002010  category unclassified
// body is Hex-Rays output, unmodified: 00402010.c
// RVA 0x402010  EA 0x1E5DD002010  size 136
// name sub_1E5DD002010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD002010(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 i; // rbx
  __int64 v6; // rax

  if ( a1 )
  {
    for ( i = a1; !*(_BYTE *)(i + 36); i = *(_QWORD *)(i + 8) )
    {
      v6 = *(_QWORD *)(i + 8);
      if ( !v6 || *(_BYTE *)(v6 + 36) )
        break;
    }
    while ( *(_BYTE *)(i + 37) )
    {
      i = *(_QWORD *)(i + 8);
      if ( !i )
        return;
    }
    do
    {
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)i + 56LL))(i, a2, a3);
      i = *(_QWORD *)(i + 8);
    }
    while ( i );
  }
}

