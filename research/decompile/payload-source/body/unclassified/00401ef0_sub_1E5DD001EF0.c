// RVA 0x401ef0  size 232 B  kind function
// class -
// symbol sub_1E5DD001EF0  category unclassified
// body is Hex-Rays output, unmodified: 00401ef0.c
// RVA 0x401EF0  EA 0x1E5DD001EF0  size 232
// name sub_1E5DD001EF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD001EF0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rbx
  __int64 v6; // rbx

  result = *(_QWORD *)(a1 + 24);
  v5 = *(_QWORD *)(result + 616);
  if ( v5 )
  {
    while ( !*(_BYTE *)(v5 + 36) )
    {
      result = *(_QWORD *)(v5 + 8);
      if ( !result || *(_BYTE *)(result + 36) )
        break;
      v5 = *(_QWORD *)(v5 + 8);
    }
    while ( *(_BYTE *)(v5 + 37) )
    {
      v5 = *(_QWORD *)(v5 + 8);
      if ( !v5 )
        goto LABEL_10;
    }
    do
    {
      result = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v5 + 56LL))(v5, a1, a2);
      v5 = *(_QWORD *)(v5 + 8);
    }
    while ( v5 );
  }
LABEL_10:
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 624LL);
  if ( v6 )
  {
    while ( !*(_BYTE *)(v6 + 36) )
    {
      result = *(_QWORD *)(v6 + 8);
      if ( !result || *(_BYTE *)(result + 36) )
        break;
      v6 = *(_QWORD *)(v6 + 8);
    }
    while ( *(_BYTE *)(v6 + 37) )
    {
      v6 = *(_QWORD *)(v6 + 8);
      if ( !v6 )
        return result;
    }
    do
    {
      result = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 56LL))(v6, a1, a2);
      v6 = *(_QWORD *)(v6 + 8);
    }
    while ( v6 );
  }
  return result;
}

