// RVA 0x4b2570  size 164 B  kind function
// class -
// symbol sub_1E5DD0B2570  category unclassified
// body is Hex-Rays output, unmodified: 004b2570.c
// RVA 0x4B2570  EA 0x1E5DD0B2570  size 164
// name sub_1E5DD0B2570
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0B2570(__int64 a1, __int64 *a2, __int64 a3)
{
  int v3; // esi
  int v7; // edi
  __int64 v8; // rcx
  __int64 *v9; // rcx
  __int64 v10; // rax
  int Error; // eax

  v3 = *((_DWORD *)a2 + 4);
  v7 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      v8 = *(_QWORD *)(a3 + 56);
      if ( v8 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8) )
        return 0;
      v9 = a2;
      if ( (unsigned __int64)a2[3] > 0xF )
        v9 = (__int64 *)*a2;
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 32LL))(a1, (__int64)v9 + v7, v3);
      if ( v10 > 0 )
        break;
      if ( v10 < 0 )
      {
        Error = WSAGetLastError();
        if ( (unsigned int)(Error - 10035) <= 1 || Error == 11002 )
          continue;
      }
      return 0;
    }
    if ( v10 == v3 )
      break;
    v7 += v10;
    v3 -= v10;
  }
  return 1;
}

