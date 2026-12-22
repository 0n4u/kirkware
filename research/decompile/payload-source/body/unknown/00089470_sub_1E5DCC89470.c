// RVA 0x89470  size 88 B  kind function
// class -
// symbol sub_1E5DCC89470  category unknown
// body is Hex-Rays output, unmodified: 00089470.c
// RVA 0x89470  EA 0x1E5DCC89470  size 88
// name sub_1E5DCC89470
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC89470(__int64 *a1)
{
  __int64 v2; // rcx
  unsigned __int8 *v3; // rdx
  __int64 result; // rax

  v2 = *a1;
  if ( !v2
    || ((v3 = **(unsigned __int8 ***)(v2 + 56)) == nullptr || **(int **)(v2 + 80) <= 0
      ? (result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 48LL))(v2))
      : (result = *v3),
        (_DWORD)result == -1) )
  {
    result = *((unsigned __int8 *)a1 + 9);
    *a1 = 0;
    *((_BYTE *)a1 + 8) = 1;
  }
  else
  {
    *((_BYTE *)a1 + 9) = result;
    *((_BYTE *)a1 + 8) = 1;
  }
  return result;
}

