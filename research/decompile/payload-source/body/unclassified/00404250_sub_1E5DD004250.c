// RVA 0x404250  size 134 B  kind function
// class -
// symbol sub_1E5DD004250  category unclassified
// body is Hex-Rays output, unmodified: 00404250.c
// RVA 0x404250  EA 0x1E5DD004250  size 134
// name sub_1E5DD004250
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD004250(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 i; // rdi
  __int64 v6; // rcx

  if ( *(_BYTE *)(a1 + 36) )
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 64LL))(*(_QWORD *)(a1 + 8));
  v4 = 0;
  for ( i = *(_QWORD *)(a1 + 16) + 32LL; ; i += 8 )
  {
    if ( *(_QWORD *)i )
    {
      v6 = *(_QWORD *)(*(_QWORD *)i + 40LL);
      if ( v6 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 64LL))(v6, a2) )
          break;
      }
    }
    if ( (unsigned __int64)++v4 >= 2 )
      return 0;
  }
  return 1;
}

