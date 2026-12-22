// RVA 0x399e20  size 426 B  kind function
// class -
// symbol sub_1E5DCF99E20  category unclassified
// body is Hex-Rays output, unmodified: 00399e20.c
// RVA 0x399E20  EA 0x1E5DCF99E20  size 426
// name sub_1E5DCF99E20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF99E20(__int64 a1, __int64 *a2)
{
  __int64 v2; // r14
  __int64 v3; // rdi
  void (__fastcall *v5)(__int64 *, _BYTE *, __int64, int *); // rax
  int v7; // ebp
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // r15
  __int64 v11; // r12
  __int64 v12; // rsi
  __int64 *v13; // r14
  int v14; // eax
  int v15; // [rsp+30h] [rbp-1C8h] BYREF
  unsigned int v16[3]; // [rsp+34h] [rbp-1C4h] BYREF
  _BYTE v17[8]; // [rsp+40h] [rbp-1B8h] BYREF
  char v18; // [rsp+48h] [rbp-1B0h] BYREF

  v2 = *(_QWORD *)(a1 + 152);
  v3 = *(_QWORD *)(a1 + 736);
  v5 = (void (__fastcall *)(__int64 *, _BYTE *, __int64, int *))a2[15];
  v7 = 0;
  v16[0] = 0;
  v5(a2, v17, 16, &v15);
  result = (unsigned int)v15;
  if ( v15 < 0 )
  {
    *((_DWORD *)a2 + 6) = 162;
    return result;
  }
  if ( !v15 || v15 > 16 )
    goto LABEL_8;
  if ( v3 && *(_DWORD *)v3 )
  {
    if ( *(_DWORD *)v3 != v15 )
    {
LABEL_8:
      *((_DWORD *)a2 + 6) = 3;
      return result;
    }
  }
  else
  {
    result = sub_1E5DCF9C790(a1, (unsigned int)v15);
    v16[0] = result;
    if ( (_DWORD)result )
      goto LABEL_18;
    v3 = *(_QWORD *)(a1 + 736);
    LODWORD(result) = v15;
  }
  v9 = *(_QWORD *)(v3 + 264);
  if ( !v9 )
  {
    v9 = sub_1E5DCF7CD80(v2, 4, 0, 2 * (int)result, 0, (int *)v16);
    *(_QWORD *)(v3 + 264) = v9;
    result = v16[0];
    if ( !v16[0] )
    {
      LODWORD(result) = v15;
      goto LABEL_14;
    }
LABEL_18:
    *((_DWORD *)a2 + 6) = result;
    return result;
  }
LABEL_14:
  *(_QWORD *)(v3 + 272) = v9 + 4LL * (int)result;
  v10 = *a2;
  v11 = a2[2];
  if ( v15 > 0 )
  {
    v12 = 0;
    v13 = (__int64 *)&v18;
    do
    {
      *a2 = *(v13 - 1);
      a2[2] = *v13;
      v14 = ((__int64 (__fastcall *)(__int64 *, _QWORD))a2[10])(a2, 0);
      v13 += 3;
      ++v7;
      v12 += 4;
      *(_DWORD *)(v12 + *(_QWORD *)(v3 + 264) - 4) = v14;
      *(_DWORD *)(v12 + *(_QWORD *)(v3 + 272) - 4) = v14;
    }
    while ( v7 < v15 );
  }
  result = v16[0];
  *a2 = v10;
  a2[2] = v11;
  *((_DWORD *)a2 + 6) = result;
  return result;
}

