// RVA 0x4126f0  size 298 B  kind function
// class -
// symbol sub_1E5DD0126F0  category unclassified
// body is Hex-Rays output, unmodified: 004126f0.c
// RVA 0x4126F0  EA 0x1E5DD0126F0  size 298
// name sub_1E5DD0126F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DD0126F0(int a1, _BYTE *a2, __int64 a3)
{
  __int64 v4; // rdi
  DWORD LastError; // ebp
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // r14d
  __int64 v13; // rax
  _BYTE *v14; // rax
  _BYTE *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9

  v4 = a1;
  LastError = GetLastError();
  v11 = *(_DWORD *)sub_1E5DD0C5C70(v8, v7, v9, v10);
  if ( !a3 )
    return nullptr;
  *a2 = 0;
  if ( (int)v4 < 0 || (int)v4 >= *(_DWORD *)sub_1E5DD0D6CC8() )
  {
    if ( !sub_1E5DD012FE0((unsigned int)v4, a2, a3) && !sub_1E5DD012F00(v4) )
      sub_1E5DCFE9AA0(a2, a3, "Unknown error %d (%#x)", v4, v4);
  }
  else
  {
    v13 = sub_1E5DD0D6CC0();
    sub_1E5DCFE9AA0(a2, a3, "%s", *(const char **)(v13 + 8 * v4));
  }
  v14 = (_BYTE *)sub_1E5DD0BE0F0(a2, 10);
  if ( v14 && v14 - a2 >= 2 )
    *v14 = 0;
  v15 = (_BYTE *)sub_1E5DD0BE0F0(a2, 13);
  if ( v15 )
  {
    v17 = v15 - a2;
    if ( v15 - a2 >= 1 )
      *v15 = 0;
  }
  if ( *(_DWORD *)sub_1E5DD0C5C70(v17, v16, v18, v19) != v11 )
    *(_DWORD *)sub_1E5DD0C5C70(v21, v20, v22, v23) = v11;
  if ( LastError != GetLastError() )
    SetLastError(LastError);
  return a2;
}

