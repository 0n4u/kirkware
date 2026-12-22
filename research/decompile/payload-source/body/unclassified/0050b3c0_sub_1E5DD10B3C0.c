// RVA 0x50b3c0  size 328 B  kind function
// class -
// symbol sub_1E5DD10B3C0  category unclassified
// body is Hex-Rays output, unmodified: 0050b3c0.c
// RVA 0x50B3C0  EA 0x1E5DD10B3C0  size 328
// name sub_1E5DD10B3C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10B3C0(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 v4; // rax
  unsigned __int16 v7; // r8
  unsigned __int64 v8; // rax
  _QWORD *v9; // rdx
  unsigned __int64 v10; // rcx
  __int64 *v11; // rdx
  int v12; // edi
  unsigned __int64 *v13; // rcx
  unsigned __int64 v14; // rdx
  __int64 result; // rax
  _BYTE v16[8]; // [rsp+18h] [rbp-30h] BYREF
  __int64 v17; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v18; // [rsp+28h] [rbp-20h] BYREF
  __int16 v19; // [rsp+30h] [rbp-18h]
  __int16 v20; // [rsp+32h] [rbp-16h]

  v3 = *(__int16 *)(a2 + 8);
  v4 = -a3;
  v20 = 1;
  if ( a3 > 0 )
    v4 = a3;
  v17 = v4;
  v7 = 2 * ((unsigned __int64)a3 >> 63);
  v19 = 1 - v7;
  v18 = &v17;
  if ( v3 * (v7 - 1) < 0 )
  {
    v8 = *(unsigned __int16 *)(a2 + 10);
    if ( *(_WORD *)(a2 + 10) )
    {
      v9 = (_QWORD *)(*(_QWORD *)a2 + 8 * (v8 - 1));
      do
      {
        if ( *v9 )
          break;
        --v9;
        --v8;
      }
      while ( v8 );
    }
    v10 = 1;
    v11 = &v17;
    do
    {
      if ( *v11 )
        break;
      --v11;
      --v10;
    }
    while ( v10 );
    if ( v8 <= v10 )
    {
      if ( v8 < v10 )
      {
LABEL_24:
        result = sub_1E5DD10B210((_QWORD *)a1, &v18, a2);
        if ( (_DWORD)result )
          return result;
        LOWORD(v3) = -(__int16)v3;
        goto LABEL_26;
      }
      if ( !v8 )
      {
LABEL_19:
        v12 = 0;
        goto LABEL_20;
      }
      v13 = (unsigned __int64 *)&v16[8 * v8];
      while ( 1 )
      {
        v14 = *(unsigned __int64 *)((char *)v13 + *(_QWORD *)a2 - (_QWORD)&v17);
        if ( v14 > *v13 )
          break;
        if ( v14 < *v13 )
          goto LABEL_24;
        --v13;
        if ( !--v8 )
          goto LABEL_19;
      }
    }
    v12 = 1;
LABEL_20:
    result = sub_1E5DD10B210((_QWORD *)a1, (_QWORD *)a2, (__int64)&v18);
    if ( (_DWORD)result )
      return result;
    if ( !v12 )
      LOWORD(v3) = 1;
LABEL_26:
    *(_WORD *)(a1 + 8) = v3;
    return result;
  }
  result = sub_1E5DD104F80((_QWORD *)a1, (_QWORD *)a2, &v18);
  if ( !(_DWORD)result )
    *(_WORD *)(a1 + 8) = v3;
  return result;
}

