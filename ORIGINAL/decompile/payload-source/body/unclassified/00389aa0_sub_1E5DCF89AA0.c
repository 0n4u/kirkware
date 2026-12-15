// RVA 0x389aa0  size 391 B  kind function
// class -
// symbol sub_1E5DCF89AA0  category unclassified
// body is Hex-Rays output, unmodified: 00389aa0.c
// RVA 0x389AA0  EA 0x1E5DCF89AA0  size 391
// name sub_1E5DCF89AA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF89AA0(__int64 a1, __int64 a2, unsigned int a3, char a4, _DWORD *a5)
{
  int v6; // eax
  int v7; // r14d
  unsigned int v9; // edi
  _DWORD *v10; // rsi
  unsigned __int16 v11; // r8
  int v12; // r8d
  int v13; // ecx
  unsigned __int16 v14; // ax
  unsigned int v16; // edi
  _DWORD *v17; // rsi
  __int16 v18; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int16 v19; // [rsp+78h] [rbp+20h] BYREF

  v6 = *(_DWORD *)(a1 + 4) & 0x7FFF0000;
  v7 = a2;
  if ( (a4 & 0x10) == 0 )
  {
    if ( !v6 && (*(_DWORD *)(a1 + 8) & 0x8000) == 0 || (*(_BYTE *)(a1 + 1048) & 2) != 0 )
    {
      v16 = 0;
      if ( a3 )
      {
        v17 = a5;
        do
        {
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int16 *, unsigned __int16 *))(*(_QWORD *)(a1 + 720) + 336LL))(
            a1,
            0,
            v16 + v7,
            &v18,
            &v19);
          ++v16;
          *v17++ = v19;
        }
        while ( v16 < a3 );
      }
      return 0;
    }
    return 7;
  }
  if ( (v6 || (*(_DWORD *)(a1 + 8) & 0x8000) != 0) && (*(_BYTE *)(a1 + 1048) & 0x10) == 0 )
    return 7;
  v9 = 0;
  if ( !a3 )
    return 0;
  v10 = a5;
  do
  {
    if ( *(_BYTE *)(a1 + 400) )
    {
      LOBYTE(a2) = 1;
      (*(void (__fastcall **)(__int64, __int64, _QWORD, __int16 *, unsigned __int16 *))(*(_QWORD *)(a1 + 720) + 336LL))(
        a1,
        a2,
        v9 + v7,
        &v18,
        &v19);
      v11 = v19;
    }
    else
    {
      if ( *(_WORD *)(a1 + 520) == 0xFFFF )
      {
        a2 = (unsigned int)*(__int16 *)(a1 + 316);
        v12 = *(__int16 *)(a1 + 318);
      }
      else
      {
        a2 = (unsigned int)*(__int16 *)(a1 + 590);
        v12 = *(__int16 *)(a1 + 592);
      }
      v18 = a2;
      v13 = a2 - v12;
      v14 = a2 - v12;
      v11 = v12 - a2;
      if ( v13 >= 0 )
        v11 = v14;
      v19 = v11;
    }
    ++v9;
    *v10++ = v11;
  }
  while ( v9 < a3 );
  return 0;
}

