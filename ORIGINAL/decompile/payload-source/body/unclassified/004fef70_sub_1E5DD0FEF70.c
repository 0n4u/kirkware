// RVA 0x4fef70  size 459 B  kind function
// class -
// symbol sub_1E5DD0FEF70  category unclassified
// body is Hex-Rays output, unmodified: 004fef70.c
// RVA 0x4FEF70  EA 0x1E5DD0FEF70  size 459
// name sub_1E5DD0FEF70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FEF70(
        int a1,
        _DWORD *a2,
        _QWORD *a3,
        unsigned int a4,
        __int64 a5,
        unsigned __int64 a6,
        __int64 a7,
        unsigned __int64 a8)
{
  unsigned __int64 v10; // rdi
  __int64 result; // rax
  __int64 v14; // rax
  unsigned __int8 v15; // al
  __int64 (__fastcall *v16)(_QWORD *, _QWORD, __int64, unsigned __int64, __int64, unsigned __int64); // r10
  __int64 v17; // rax
  __int64 v18; // rsi
  __int64 v19; // r10

  v10 = a6;
  if ( (a4 || a6) && !a5 || !*a3 )
    return 4294951296LL;
  if ( !(*(unsigned int (**)(void))(*a3 + 24LL))() )
    return 4294951168LL;
  if ( a1 == 6 )
  {
    v17 = *a3;
    if ( !*a3 || *(_DWORD *)v17 != 1 )
      return 4294952576LL;
    if ( (a4 || a6 <= 0xFFFFFFFF) && a2 )
    {
      if ( a8 < (unsigned __int64)((*(__int64 (__fastcall **)(_QWORD *))(v17 + 16))(a3) + 7) >> 3 )
        return 4294950016LL;
      v18 = 0;
      v19 = a3[1];
      if ( !*a3 || *(_DWORD *)*a3 != 1 )
        LODWORD(v19) = 0;
      result = sub_1E5DD11C520(v19, a4, a6, a5, *a2, a2[1], a7);
      if ( !(_DWORD)result )
      {
        if ( *a3 )
          v18 = (*(__int64 (__fastcall **)(_QWORD *))(*a3 + 16LL))(a3);
        return (unsigned __int64)(v18 + 7) >> 3 < a8 ? 0xFFFFC700 : 0;
      }
      return result;
    }
    return 4294951296LL;
  }
  if ( a2 || (a4 || a6) && !a5 )
    return 4294951296LL;
  if ( !*a3 )
    return 4294951296LL;
  if ( !a6 )
  {
    v14 = sub_1E5DD101E70(a4);
    v15 = sub_1E5DD101B90(v14);
    v10 = v15;
    if ( !v15 )
      return 4294951296LL;
  }
  v16 = *(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64, unsigned __int64, __int64, unsigned __int64))(*a3 + 32LL);
  if ( !v16 )
    return 4294951168LL;
  return v16(a3, a4, a5, v10, a7, a8);
}

