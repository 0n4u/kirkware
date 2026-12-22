// RVA 0x33c380  size 555 B  kind function
// class -
// symbol sub_1E5DCF3C380  category unclassified
// body is Hex-Rays output, unmodified: 0033c380.c
// RVA 0x33C380  EA 0x1E5DCF3C380  size 555
// name sub_1E5DCF3C380
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCF3C380(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 *result; // rax
  __int64 v6; // rax
  int v7; // ecx
  __int64 v8; // rbp
  __int64 v9; // rsi
  __int64 v10; // r14
  __int64 v11; // rax
  int v12; // ecx
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD *v15; // r12

  v3 = a2;
  result = a1;
  if ( a2 != a3 )
  {
    do
    {
      v6 = v3 + 272;
      if ( *(_QWORD *)(v3 + 296) > 0xFu )
        v6 = *(_QWORD *)v6;
      if ( *(_QWORD *)(v3 + 288) == 6 )
      {
        v7 = *(_DWORD *)v6 - 1701407843;
        if ( *(_DWORD *)v6 == 1701407843 )
          v7 = *(unsigned __int16 *)(v6 + 4) - 29806;
        if ( !v7 )
          break;
      }
      v3 += 304;
    }
    while ( v3 != a3 );
    result = a1;
  }
  if ( v3 == a3 )
  {
    *result = v3;
  }
  else
  {
    v8 = v3 + 304;
    if ( v3 + 304 != a3 )
    {
      v9 = v3 + 560;
      v10 = v3 + 232;
      do
      {
        v11 = v9 + 16;
        if ( *(_QWORD *)(v9 + 40) > 0xFu )
          v11 = *(_QWORD *)(v9 + 16);
        if ( *(_QWORD *)(v9 + 32) != 6 )
          goto LABEL_19;
        v12 = *(_DWORD *)v11 - 1701407843;
        if ( *(_DWORD *)v11 == 1701407843 )
          v12 = *(unsigned __int16 *)(v11 + 4) - 29806;
        if ( v12 )
        {
LABEL_19:
          sub_1E5DCC1EB30(v3, v8);
          sub_1E5DCC1EB30(v10 - 200, v9 - 224);
          sub_1E5DCC1EB30(v10 - 168, v9 - 192);
          *(_DWORD *)(v10 - 136) = *(_DWORD *)(v9 - 160);
          sub_1E5DCC1EB30(v10 - 128, v9 - 152);
          *(_DWORD *)(v10 - 96) = *(_DWORD *)(v9 - 120);
          *(_DWORD *)(v10 - 92) = *(_DWORD *)(v9 - 116);
          sub_1E5DCC1EB30(v10 - 88, v9 - 112);
          if ( v10 - 56 != v9 - 80 )
          {
            v14 = *(_QWORD *)v10;
            if ( *(_QWORD *)v10 )
            {
              LOBYTE(v13) = v14 != v10 - 56;
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 32LL))(v14, v13);
              *(_QWORD *)v10 = 0;
            }
            sub_1E5DCCD4630(v10 - 56, v9 - 80);
          }
          v15 = (_QWORD *)(v9 - 16);
          if ( v10 + 8 != v9 - 16 )
          {
            sub_1E5DCC2A450((__int64 *)(v10 + 8));
            *(_QWORD *)(v10 + 8) = *v15;
            *(_QWORD *)(v10 + 16) = *(_QWORD *)(v9 - 8);
            *(_QWORD *)(v10 + 24) = *(_QWORD *)v9;
            *v15 = 0;
            *(_QWORD *)(v9 - 8) = 0;
            *(_QWORD *)v9 = 0;
          }
          *(_DWORD *)(v10 + 32) = *(_DWORD *)(v9 + 8);
          sub_1E5DCC1EB30(v10 + 40, v9 + 16);
          v3 += 304;
          v10 += 304;
        }
        v8 += 304;
        v9 += 304;
      }
      while ( v8 != a3 );
      result = a1;
    }
    *result = v3;
  }
  return result;
}

