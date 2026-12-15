// RVA 0x3acd70  size 507 B  kind function
// class -
// symbol sub_1E5DCFACD70  category unclassified
// body is Hex-Rays output, unmodified: 003acd70.c
// RVA 0x3ACD70  EA 0x1E5DCFACD70  size 507
// name sub_1E5DCFACD70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFACD70(__int64 a1, __int64 a2)
{
  int v2; // esi
  unsigned int v5; // ecx
  unsigned int v6; // r8d
  _DWORD *i; // rax
  __int64 result; // rax
  unsigned int v9; // ecx
  __int64 v10; // rbp
  unsigned int v11; // edx
  unsigned int v12; // r12d
  int v13; // r15d
  unsigned int v14; // eax
  unsigned int v15; // r14d
  unsigned int v16; // ebx
  int v17; // ebp
  unsigned int v18; // eax
  __int64 v19; // r8
  int v20; // eax
  unsigned int v21; // eax
  __int64 v22; // r8
  int v23; // eax
  char *j; // rbx
  int v25; // eax
  unsigned int v26; // [rsp+20h] [rbp-58h] BYREF
  int v27; // [rsp+24h] [rbp-54h]
  char v28; // [rsp+28h] [rbp-50h] BYREF

  v2 = 0;
  v5 = *(_DWORD *)(a2 + 316);
  v6 = 0;
  if ( !v5 )
    return 3;
  for ( i = *(_DWORD **)(a2 + 320); *i != 8; i += 4 )
  {
    if ( ++v6 >= v5 )
      return 3;
  }
  v9 = *(_DWORD *)(a1 + 12);
  v10 = *(_QWORD *)(a2 + 320) + 16LL * v6;
  v11 = *(_DWORD *)(v10 + 12);
  if ( v9 > v11 || (unsigned int)sub_1E5DCF7AB30(a1, v11 - v9) )
    return 83;
  v12 = *(_DWORD *)(v10 + 8);
  result = sub_1E5DCF79E20((__int64 *)a1, 8u);
  v26 = result;
  if ( !(_DWORD)result )
  {
    v27 = sub_1E5DCF7A0B0(a1);
    v13 = v27 & 4;
    if ( (v27 & 4) != 0 )
      v14 = sub_1E5DCF7A060(a1);
    else
      v14 = sub_1E5DCF7A0B0(a1);
    v15 = v14;
    sub_1E5DCF79F60((_QWORD *)a1);
    if ( (v27 & 0xFFFFFF00) != 0 )
      return 3;
    if ( v15 > 0xFFFE )
      v15 = 65534;
    if ( v15 != *(_DWORD *)(a2 + 424) - 1 )
    {
      return 3;
    }
    else
    {
      v16 = 1;
      v17 = *(_DWORD *)(a1 + 12) + 16 + 4 * v15;
      if ( v15 )
      {
        if ( (v27 & 4) != 0 )
        {
          do
          {
            v18 = sub_1E5DCF7A760(a1, &v26);
            v19 = 2LL * v16;
            if ( v18 <= v12 )
              v20 = v17 + v18;
            else
              v20 = v17;
            ++v16;
            *(_DWORD *)(*(_QWORD *)(a2 + 432) + 8 * v19 + 12) = v20;
          }
          while ( v16 <= v15 );
        }
        else
        {
          do
          {
            v21 = sub_1E5DCF7A800(a1, &v26);
            v22 = 2LL * v16;
            if ( v21 <= v12 )
              v23 = v17 + v21;
            else
              v23 = v17;
            ++v16;
            *(_DWORD *)(*(_QWORD *)(a2 + 432) + 8 * v22 + 12) = v23;
          }
          while ( v16 <= v15 );
        }
      }
      result = v26;
      if ( !v26 )
      {
        for ( j = &v28; ; j += 4 )
        {
          v25 = v13 ? sub_1E5DCF7A760(a1, &v26) : sub_1E5DCF7A800(a1, &v26);
          *(_DWORD *)j = v25;
          result = v26;
          if ( v26 )
            break;
          if ( (unsigned int)++v2 >= 4 )
          {
            *(_DWORD *)(a2 + 464) = v27;
            return result;
          }
        }
      }
    }
  }
  return result;
}

