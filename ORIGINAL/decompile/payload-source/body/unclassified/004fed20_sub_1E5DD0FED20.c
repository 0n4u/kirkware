// RVA 0x4fed20  size 422 B  kind function
// class -
// symbol sub_1E5DD0FED20  category unclassified
// body is Hex-Rays output, unmodified: 004fed20.c
// RVA 0x4FED20  EA 0x1E5DD0FED20  size 422
// name sub_1E5DD0FED20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FED20(
        int a1,
        __int64 *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned __int64 a7,
        _QWORD *a8,
        __int64 a9,
        __int64 a10)
{
  __int64 result; // rax
  __int64 v15; // r9
  __int64 v16; // rax
  unsigned __int8 v17; // al
  __int64 (__fastcall *v18)(__int64 *, _QWORD, __int64, __int64, __int64, unsigned __int64, _QWORD *, __int64, __int64); // r10
  __int64 v19; // rax
  int v20; // edx
  __int64 v21; // rax
  unsigned __int8 v22; // al
  _DWORD *v23; // rcx
  __int64 v24; // rbx

  if ( !*a2 )
    return 4294951296LL;
  if ( !(*(unsigned int (**)(void))(*a2 + 24))() )
    return 4294951168LL;
  if ( a1 == 6 )
  {
    v19 = *a2;
    if ( *a2 )
      v19 = (*(__int64 (__fastcall **)(__int64 *))(v19 + 16))(a2);
    if ( a7 < (unsigned __int64)(v19 + 7) >> 3 )
      return 4294952832LL;
    v20 = a5;
    if ( a5 || (v21 = sub_1E5DD101E70(a3), v22 = sub_1E5DD101B90(v21), (v20 = v22) != 0) )
    {
      v23 = (_DWORD *)*a2;
      v24 = a2[1];
      if ( !v23 || *v23 != 1 )
        v24 = 0;
      result = sub_1E5DD11C4E0(v24, a9, a10, a3, v20, a4, a6);
      if ( !(_DWORD)result )
        *a8 = *(_QWORD *)(v24 + 8);
      return result;
    }
    return 4294951296LL;
  }
  v15 = a5;
  if ( (a3 || a5) && !a4 )
    return 4294951296LL;
  if ( !*a2 )
    return 4294951296LL;
  if ( !a5 )
  {
    v16 = sub_1E5DD101E70(a3);
    v17 = sub_1E5DD101B90(v16);
    v15 = v17;
    if ( !v17 )
      return 4294951296LL;
  }
  v18 = *(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, __int64, __int64, unsigned __int64, _QWORD *, __int64, __int64))(*a2 + 40);
  if ( !v18 )
    return 4294951168LL;
  return v18(a2, a3, a4, v15, a6, a7, a8, a9, a10);
}

