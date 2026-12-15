// RVA 0x412820  size 168 B  kind function
// class -
// symbol sub_1E5DD012820  category unclassified
// body is Hex-Rays output, unmodified: 00412820.c
// RVA 0x412820  EA 0x1E5DD012820  size 168
// name sub_1E5DD012820
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DD012820(DWORD dwMessageId, _BYTE *a2, __int64 a3)
{
  DWORD LastError; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // esi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9

  LastError = GetLastError();
  v11 = *(_DWORD *)sub_1E5DD0C5C70(v8, v7, v9, v10);
  if ( !a3 )
    return nullptr;
  *a2 = 0;
  if ( !sub_1E5DD012F00(dwMessageId) )
    sub_1E5DCFE9AA0(a2, a3, "Unknown error %lu (0x%08lX)", dwMessageId, dwMessageId);
  if ( *(_DWORD *)sub_1E5DD0C5C70(v14, v13, v15, v16) != v11 )
    *(_DWORD *)sub_1E5DD0C5C70(v18, v17, v19, v20) = v11;
  if ( LastError != GetLastError() )
    SetLastError(LastError);
  return a2;
}

