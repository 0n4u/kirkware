// RVA 0x51b510  size 593 B  kind function
// class -
// symbol sub_1E5DD11B510  category unclassified
// body is Hex-Rays output, unmodified: 0051b510.c
// RVA 0x51B510  EA 0x1E5DD11B510  size 593
// name sub_1E5DD11B510
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11B510(
        __int64 a1,
        __int64 (__fastcall *a2)(__int64, _BYTE *, __int64),
        __int64 a3,
        size_t a4,
        const void *a5,
        _BYTE *a6)
{
  int v8; // edx
  __int64 result; // rax
  void *v12; // rax
  unsigned __int8 v13; // al
  __int64 v14; // rdi
  size_t v15; // rax
  size_t v16; // rbx
  int v17; // eax
  __int64 v18; // r12
  size_t v19; // rax
  int v20; // ebx
  unsigned __int64 v21; // rsi
  __int64 v22; // rsi
  _BYTE *v23; // rdi
  int v24; // ebx
  __int64 v25; // [rsp+60h] [rbp+8h]

  v8 = *(_DWORD *)(a1 + 224);
  if ( !v8 )
  {
    if ( a4 + 11 >= a4 )
    {
      v21 = *(_QWORD *)(a1 + 8);
      if ( v21 >= a4 + 11 )
      {
        v22 = v21 - a4 - 3;
        *a6 = 0;
        if ( a2 )
        {
          a6[1] = 2;
          v23 = a6 + 2;
          if ( !v22 )
          {
LABEL_25:
            *v23 = 0;
            if ( a4 )
              memmove(v23 + 1, a5, a4);
            return sub_1E5DD11C070(a1, a6, a6);
          }
          while ( 1 )
          {
            --v22;
            v24 = 100;
            do
            {
              v17 = a2(a3, v23, 1);
              if ( *v23 )
                break;
              if ( !--v24 )
                return (unsigned int)(v17 - 17536);
            }
            while ( !v17 );
            if ( v17 )
              return (unsigned int)(v17 - 17536);
            ++v23;
            if ( !v22 )
              goto LABEL_25;
          }
        }
      }
    }
    return 4294950784LL;
  }
  if ( v8 != 1 )
    return 4294950656LL;
  if ( !a2 )
    return 4294950784LL;
  v12 = sub_1E5DD101E70(*(_DWORD *)(a1 + 228));
  v13 = sub_1E5DD101B90((__int64)v12);
  v14 = v13;
  if ( !v13 )
    return 4294950784LL;
  v25 = 2 * (unsigned int)v13;
  v15 = a4 + v25 + 2;
  if ( v15 < a4 )
    return 4294950784LL;
  v16 = *(_QWORD *)(a1 + 8);
  if ( v16 < v15 )
    return 4294950784LL;
  memset(a6, 0, *(_QWORD *)(a1 + 8));
  *a6 = 0;
  v17 = a2(a3, a6 + 1, (unsigned int)v14);
  if ( v17 )
    return (unsigned int)(v17 - 17536);
  v18 = (__int64)&a6[v14 + 1];
  result = sub_1E5DD11A0E0(*(_DWORD *)(a1 + 228), 0, 0, v18);
  if ( !(_DWORD)result )
  {
    v19 = v16 + (unsigned int)v14 - v25 - a4;
    *(_BYTE *)(v18 + v19 - 2) = 1;
    if ( a4 )
      memmove(&a6[v14 + v19], a5, a4);
    v20 = v16 - v14;
    result = sub_1E5DD11CE00((int)v14 + (int)a6 + 1, v20 - 1, (int)a6 + 1, v14, *(_DWORD *)(a1 + 228));
    if ( !(_DWORD)result )
    {
      result = sub_1E5DD11CE00((int)a6 + 1, v14, (int)v14 + (int)a6 + 1, v20 - 1, *(_DWORD *)(a1 + 228));
      if ( !(_DWORD)result )
        return sub_1E5DD11C070(a1, a6, a6);
    }
  }
  return result;
}

