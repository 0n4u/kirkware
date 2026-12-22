// RVA 0x8bae0  size 409 B  kind function
// class -
// symbol sub_1E5DCC8BAE0  category unknown
// body is Hex-Rays output, unmodified: 0008bae0.c
// RVA 0x8BAE0  EA 0x1E5DCC8BAE0  size 409
// name sub_1E5DCC8BAE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC8BAE0(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  int v4; // edi
  char *v5; // rdx
  char *v6; // rax
  _BYTE *v7; // rcx
  int v8; // r8d
  unsigned __int8 v9; // si
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int8 v13; // di

  result = ((__int64 (*)(void))sub_1E5DCC8D2F0)();
  v4 = result;
  if ( !(_DWORD)result )
    return result;
  while ( 1 )
  {
    if ( v4 == 1 && !*(_DWORD *)(a1 + 116) && (*(_DWORD *)(a1 + 128) & 0x100000) == 0 )
      sub_1E5DCC88F10(v3, 2u);
    if ( *(_DWORD *)(a1 + 124) != 45 )
    {
      if ( v4 == 1 )
        sub_1E5DCC8C1A0(a1 + 64, *(unsigned __int8 *)(a1 + 116));
      goto LABEL_26;
    }
    v5 = *(char **)(a1 + 16);
    v6 = *(char **)a1;
    if ( *(char **)a1 != v5 )
    {
      if ( *v6 == 92 )
      {
        v7 = v6 + 1;
        if ( v6 + 1 != v5 )
        {
          if ( (v8 = *(_DWORD *)(a1 + 128), (v8 & 8) == 0) && (*v7 == 40 || *v7 == 41)
            || (v8 & 0x10) == 0 && (*v7 == 123 || *v7 == 125) )
          {
            ++v6;
          }
        }
      }
      *(_QWORD *)a1 = v6 + 1;
    }
    sub_1E5DCC88F20((char **)a1);
    v9 = *(_BYTE *)(a1 + 116);
    v10 = sub_1E5DCC8D2F0(a1);
    if ( !v10 )
      break;
    if ( v4 == 2 || v10 == 2 )
      sub_1E5DCC88F10(v12, 8u);
    v13 = *(_BYTE *)(a1 + 116);
    if ( (*(_DWORD *)(a1 + 112) & 0x100) != 0 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 104) + 8LL) + 32LL))(
             *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL),
             v9);
      v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 104) + 8LL) + 32LL))(
              *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL),
              v13);
    }
    if ( v13 < v9 )
      sub_1E5DCC88F10(v12, 8u);
    sub_1E5DCC8D500(a1 + 64, v9, v13);
LABEL_26:
    result = sub_1E5DCC8D2F0(a1);
    v4 = result;
    if ( !(_DWORD)result )
      return result;
  }
  if ( v4 != 2 )
    sub_1E5DCC8C1A0(a1 + 64, v9);
  LOBYTE(v11) = 45;
  return sub_1E5DCC8C1A0(a1 + 64, v11);
}

