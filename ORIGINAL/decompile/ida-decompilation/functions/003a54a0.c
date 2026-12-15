// RVA 0x3A54A0  EA 0x1E5DCFA54A0  size 1075
// name sub_1E5DCFA54A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA54A0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v8; // r13d
  unsigned int v9; // ebx
  int v10; // ebp
  char *v11; // r12
  int v12; // r14d
  unsigned int i; // ebx
  int v14; // edi
  __int64 v15; // rdi
  char *v16; // rbx
  char *v17; // r12
  int v18; // eax
  unsigned int v19; // edi
  _BYTE *v20; // r12
  void (__fastcall *v21)(__int64); // rax
  _BYTE *v22; // r14
  __int64 v23; // r13
  _BYTE *v24; // rdi
  void (__fastcall *v26)(__int64, _QWORD *); // rax
  __int64 (__fastcall *v27)(__int64); // rax
  int v28; // eax
  int v29; // r14d
  unsigned int v30; // edi
  __int64 v31; // rcx
  __int64 v32; // [rsp+0h] [rbp-1A8h] BYREF
  unsigned int v33; // [rsp+20h] [rbp-188h]
  _QWORD v34[3]; // [rsp+28h] [rbp-180h] BYREF
  _BYTE v35[9]; // [rsp+40h] [rbp-168h] BYREF
  char v36; // [rsp+49h] [rbp-15Fh] BYREF

  sub_1E5DD16B110(a1, 0, 192);
  (**(void (__fastcall ***)(__int64, _QWORD, _QWORD, __int64))(a4 + 8))(a1, 0, 0, a3);
  *(_QWORD *)(a1 + 144) = a2;
  v33 = sub_1E5DCC2BC40(a2);
  v8 = v33;
  if ( (unsigned int)sub_1E5DCF79E20((__int64 *)a2, 0x1Fu) )
    return 2;
  if ( (unsigned int)sub_1E5DD16BE50(*(_QWORD *)(a2 + 56), "%!PS-Adobe-3.0 Resource-CIDFont", 31) )
  {
    v9 = 2;
    sub_1E5DCF79F60((_QWORD *)a2);
    return v9;
  }
  sub_1E5DCF79F60((_QWORD *)a2);
  if ( !*(_QWORD *)(a2 + 32) )
  {
    v10 = *(_DWORD *)(a2 + 8);
    goto LABEL_24;
  }
  v10 = 0;
  v11 = v35;
  v12 = 0;
  for ( i = 265; ; i = 256 )
  {
    v14 = *(_DWORD *)(a2 + 8);
    v15 = v14 - (unsigned int)sub_1E5DCC2BC40(a2);
    if ( i < (unsigned int)v15 )
      v15 = i;
    if ( (_DWORD)v15 )
    {
      v9 = sub_1E5DCF7A320(a2, (__int64)v11, v15);
      if ( v9 )
        return v9;
    }
    v16 = v35;
    v11[v15] = 0;
    v17 = &v11[(unsigned int)v15 - 6];
    if ( v35 < v17 )
    {
      do
      {
        if ( *v16 != 83 || (unsigned int)sub_1E5DD16BE50(v16, "StartData", 9) )
        {
          if ( v16[1] != 115 || (unsigned int)sub_1E5DD16BE50(v16, "/sfnts", 6) )
            goto LABEL_20;
          v18 = sub_1E5DCC2BC40(a2) + 7;
        }
        else
        {
          v18 = sub_1E5DCC2BC40(a2) + 10;
        }
        v10 = v18 + (_DWORD)v16 - v12 - v15 - (unsigned int)v35;
LABEL_20:
        ++v16;
      }
      while ( v16 < v17 );
    }
    if ( (unsigned int)(v12 + v15) <= 9 )
      break;
    sub_1E5DD16B4D0(v35, (char *)&v32 + (unsigned int)v15 + v12 + 55, 9);
    v11 = &v36;
    v12 = 9;
  }
  if ( !v10 )
    return 3;
LABEL_24:
  v19 = v10 - v8;
  v9 = sub_1E5DCF7AAD0(a2, v8);
  if ( v9 )
    return v9;
  v9 = sub_1E5DCF79FB0((__int64 *)a2, v19, (_QWORD *)(a1 + 152));
  if ( v9 )
    return v9;
  v20 = *(_BYTE **)(a1 + 152);
  *(_DWORD *)(a1 + 164) = v10;
  *(_QWORD *)(a1 + 16) = &v20[v19];
  v21 = *(void (__fastcall **)(__int64))(a1 + 64);
  *(_DWORD *)(a1 + 160) = v19;
  *(_QWORD *)(a1 + 8) = v20;
  *(_QWORD *)a1 = v20;
  *(_DWORD *)(a1 + 184) = -1;
  v21(a1);
  (*(void (__fastcall **)(__int64))(a1 + 56))(a1);
  v22 = *(_BYTE **)a1;
  (*(void (__fastcall **)(__int64))(a1 + 64))(a1);
  (*(void (__fastcall **)(__int64))(a1 + 56))(a1);
  v23 = *(_QWORD *)(a1 + 16);
  v24 = *(_BYTE **)a1;
  if ( *(_QWORD *)a1 > (unsigned __int64)(v23 - 6) )
    return 3;
  while ( 1 )
  {
    if ( *(_DWORD *)(a1 + 24) )
      return *(unsigned int *)(a1 + 24);
    if ( *v24 == 83 && (unsigned __int64)v24 <= v23 - 9 && !(unsigned int)sub_1E5DD16BE50(v24, "StartData", 9) )
      break;
    if ( v24[1] == 115 && !(unsigned int)sub_1E5DD16BE50(v24, "/sfnts", 6) )
      return 2;
    (*(void (__fastcall **)(__int64))(a1 + 64))(a1);
    (*(void (__fastcall **)(__int64))(a1 + 56))(a1);
    v20 = v22;
    v22 = v24;
    v24 = *(_BYTE **)a1;
    if ( *(_QWORD *)a1 > (unsigned __int64)(v23 - 6) )
      return 3;
  }
  v26 = *(void (__fastcall **)(__int64, _QWORD *))(a1 + 112);
  *(_QWORD *)a1 = v20;
  v26(a1, v34);
  if ( v34[1] - v34[0] == 5 && *(_DWORD *)v34[0] == 2019903528 && *(_BYTE *)(v34[0] + 4LL) == 41 )
  {
    v27 = *(__int64 (__fastcall **)(__int64))(a1 + 72);
    *(_QWORD *)a1 = v22;
    v28 = v27(a1);
    if ( v28 >= 0 )
      *(_DWORD *)(a1 + 168) = v28;
    else
      v9 = 3;
  }
  v29 = (_DWORD)v24 - *(_DWORD *)(a1 + 152) + 10;
  if ( v29 != v10 )
  {
    sub_1E5DCF7AA80(a2, (_QWORD *)(a1 + 152));
    v30 = v29 - v33;
    v9 = sub_1E5DCF7AAD0(a2, v33);
    if ( !v9 )
    {
      v9 = sub_1E5DCF79FB0((__int64 *)a2, v30, (_QWORD *)(a1 + 152));
      if ( !v9 )
      {
        v31 = *(_QWORD *)(a1 + 152);
        *(_DWORD *)(a1 + 164) = v29;
        *(_QWORD *)(a1 + 16) = v31 + v30;
        *(_DWORD *)(a1 + 160) = v30;
        *(_QWORD *)(a1 + 8) = v31;
        *(_QWORD *)a1 = v31;
      }
    }
  }
  return v9;
}

