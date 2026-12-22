// RVA 0x40bbe0  size 157 B  kind function
// class -
// symbol sub_1E5DD00BBE0  category unclassified
// body is Hex-Rays output, unmodified: 0040bbe0.c
// RVA 0x40BBE0  EA 0x1E5DD00BBE0  size 157
// name sub_1E5DD00BBE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD00BBE0(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v5; // rdi
  _DWORD *i; // rbx
  __int64 v7; // rcx

  v3 = *(_QWORD *)(a1 + 16);
  if ( *(_BYTE *)(a1 + 36) )
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 64LL))(*(_QWORD *)(a1 + 8));
  sub_1E5DCFE91E0(a2, a1, (__int64)"data_pending");
  v5 = 0;
  if ( !*(_QWORD *)(v3 + 152) )
    return 0;
  for ( i = (_DWORD *)(v3 + 56); ; i += 14 )
  {
    v7 = *((_QWORD *)i - 1);
    if ( v7 )
    {
      if ( !*i && (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 64LL))(v7, a2) )
        break;
    }
    if ( (unsigned __int64)++v5 >= *(_QWORD *)(v3 + 152) )
      return 0;
  }
  return 1;
}

