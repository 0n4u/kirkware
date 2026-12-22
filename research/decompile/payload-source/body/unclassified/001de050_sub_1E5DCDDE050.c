// RVA 0x1de050  size 473 B  kind function
// class -
// symbol sub_1E5DCDDE050  category unclassified
// body is Hex-Rays output, unmodified: 001de050.c
// RVA 0x1DE050  EA 0x1E5DCDDE050  size 473
// name sub_1E5DCDDE050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDDE050(__int64 a1, const char **a2, _DWORD *a3)
{
  __int64 *v3; // rdi
  __int64 *i; // rbp
  __int64 v8; // rbx
  __int64 v9; // rdx
  unsigned int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 result; // rax
  __int64 v15; // r8
  int v16; // [rsp+50h] [rbp+8h]
  int v17; // [rsp+60h] [rbp+18h]

  v3 = *(__int64 **)(a1 + 16368);
  for ( i = &v3[*(int *)(a1 + 16360)]; v3 != i; ++v3 )
  {
    v8 = *v3;
    if ( (*(_DWORD *)(*v3 + 20) & 0x100) == 0 )
    {
      if ( *(_DWORD *)(v8 + 660) == -1 )
        v9 = sub_1E5DCDDDD40(*(_DWORD *)(v8 + 16));
      else
        v9 = *(_QWORD *)(qword_1E5DD3EA8C8 + 24384) + *(int *)(v8 + 660);
      if ( !v9 )
      {
        v9 = (__int64)sub_1E5DCDDDC50(*(unsigned __int8 **)(v8 + 8));
        *(_DWORD *)(v8 + 660) = v9 - *(_DWORD *)(a1 + 24384);
      }
      LOWORD(v16) = (int)*(float *)(v8 + 32);
      HIWORD(v16) = (int)*(float *)(v8 + 36);
      *(_DWORD *)(v9 + 4) = v16;
      LOWORD(v17) = (int)*(float *)(v8 + 48);
      HIWORD(v17) = (int)*(float *)(v8 + 52);
      *(_DWORD *)(v9 + 8) = v17;
      *(_BYTE *)(v9 + 12) = *(_BYTE *)(v8 + 185);
      *(_BYTE *)(v9 + 14) = 0;
    }
  }
  v10 = 6 * *(_DWORD *)(a1 + 24376);
  v11 = v10 + *a3 - 1;
  if ( !*a3 )
    v11 = v10;
  sub_1E5DCDDF410(a3, v11);
  v12 = *(_QWORD *)(a1 + 24384);
  v13 = 0;
  result = v12 + 4;
  if ( v12 )
    v13 = v12 + 4;
  while ( v13 )
  {
    if ( !*(_BYTE *)(v13 + 14) )
    {
      sub_1E5DCDC7650((__int64)a3, (__int64)"[%s][%s]\n", *a2, (const char *)(v13 + 16));
      sub_1E5DCDC7650((__int64)a3, (__int64)"Pos=%d,%d\n", *(__int16 *)(v13 + 4), *(__int16 *)(v13 + 6));
      sub_1E5DCDC7650((__int64)a3, (__int64)"Size=%d,%d\n", *(__int16 *)(v13 + 8), *(__int16 *)(v13 + 10));
      sub_1E5DCDC7650((__int64)a3, (__int64)"Collapsed=%d\n", *(unsigned __int8 *)(v13 + 12));
      result = sub_1E5DCDC75C0((__int64)a3);
    }
    v15 = v13 + *(int *)(v13 - 4);
    v13 = 0;
    if ( v15 != *(int *)(a1 + 24376) + *(_QWORD *)(a1 + 24384) + 4LL )
      v13 = v15;
  }
  return result;
}

