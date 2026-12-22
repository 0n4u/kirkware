// RVA 0x4b2240  size 176 B  kind function
// class -
// symbol sub_1E5DD0B2240  category unclassified
// body is Hex-Rays output, unmodified: 004b2240.c
// RVA 0x4B2240  EA 0x1E5DD0B2240  size 176
// name sub_1E5DD0B2240
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0B2240(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  int Error; // eax

  while ( 1 )
  {
    v6 = *(_QWORD *)(a3 + 56);
    if ( v6 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6) )
      return 0;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a1 + 40LL))(a1, a2, 1);
    if ( v7 == 1 )
      break;
    if ( v7 >= 0 )
      return 0;
    Error = WSAGetLastError();
    if ( (unsigned int)(Error - 10035) > 1 && Error != 11002 )
      return 0;
    if ( *(_DWORD *)(a1 + 8) == -1 || (unsigned int)sub_1E5DD0B2080(1, 1, *(_DWORD *)(a1 + 8), (_QWORD *)(a1 + 96)) == 3 )
      return 0;
  }
  return 1;
}

