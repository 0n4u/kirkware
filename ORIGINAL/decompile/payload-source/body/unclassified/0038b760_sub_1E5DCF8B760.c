// RVA 0x38b760  size 418 B  kind function
// class -
// symbol sub_1E5DCF8B760  category unclassified
// body is Hex-Rays output, unmodified: 0038b760.c
// RVA 0x38B760  EA 0x1E5DCF8B760  size 418
// name sub_1E5DCF8B760
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF8B760(__int64 a1, unsigned __int16 *a2)
{
  __int64 result; // rax
  char v4; // di
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rbp
  __int64 v8; // rsi
  __int64 v9; // rax
  int v10; // r9d
  int v11; // edx
  int v12; // ecx
  int v13; // eax
  int v14; // ecx
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // edx
  int v18; // r8d
  int v19; // ecx
  int v20; // eax
  int v21; // ecx
  char v22; // di
  int v23; // [rsp+40h] [rbp+8h] BYREF
  int v24; // [rsp+44h] [rbp+Ch]

  result = *a2;
  v4 = *(_BYTE *)(a1 + 544);
  if ( (unsigned __int16)result < *(_WORD *)(a1 + 132) )
  {
    v5 = a2[2];
    if ( (unsigned __int16)v5 < *(_WORD *)(a1 + 196) )
    {
      v6 = *(_QWORD *)(a1 + 136);
      v7 = 8 * v5;
      v8 = 8 * result;
      v9 = *(_QWORD *)(a1 + 200);
      v10 = *(_DWORD *)(v6 + v8 + 4);
      v11 = *(_DWORD *)(v6 + v8) - *(_DWORD *)(v9 + 8 * v5);
      v12 = *(_DWORD *)(v9 + 8 * v5 + 4);
      v13 = v10 - v12;
      if ( v11 || v13 )
      {
        if ( (v4 & 1) != 0 )
          v13 = v11;
        v14 = v12 - v10;
        if ( (v4 & 1) == 0 )
          v14 = v11;
        if ( !v14 && !v13 )
        {
LABEL_13:
          v15 = *(_QWORD *)(a1 + 144);
          v16 = *(_QWORD *)(a1 + 208);
          v17 = *(_DWORD *)(v15 + v8) - *(_DWORD *)(v16 + v7);
          v18 = *(_DWORD *)(v15 + v8 + 4);
          v19 = *(_DWORD *)(v16 + v7 + 4);
          v20 = v18 - v19;
          if ( v17 || v20 )
          {
            v22 = v4 & 1;
            if ( v22 )
              v20 = v17;
            v21 = v19 - v18;
            if ( !v22 )
              v21 = v17;
            if ( !v21 && !v20 )
              return sub_1E5DCF89ED0(a1);
          }
          else
          {
            v21 = 0x4000;
          }
          v23 = v21;
          v24 = v20;
          sub_1E5DCF7AD20(&v23);
          *(_WORD *)(a1 + 458) = v23 / 4;
          *(_WORD *)(a1 + 460) = v24 / 4;
          return sub_1E5DCF89ED0(a1);
        }
      }
      else
      {
        v4 = 0;
        v14 = 0x4000;
      }
      v23 = v14;
      v24 = v13;
      sub_1E5DCF7AD20(&v23);
      *(_WORD *)(a1 + 454) = v23 / 4;
      *(_WORD *)(a1 + 456) = v24 / 4;
      goto LABEL_13;
    }
  }
  if ( *(_BYTE *)(a1 + 829) )
    *(_DWORD *)(a1 + 24) = 134;
  return result;
}

