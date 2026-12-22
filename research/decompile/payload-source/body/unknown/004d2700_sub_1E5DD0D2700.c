// RVA 0x4d2700  size 671 B  kind function
// class -
// symbol sub_1E5DD0D2700  category unknown
// body is Hex-Rays output, unmodified: 004d2700.c
// RVA 0x4D2700  EA 0x1E5DD0D2700  size 671
// name sub_1E5DD0D2700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D2700(unsigned int **a1)
{
  __int64 v2; // rsi
  unsigned int v3; // r14d
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r14
  int v7; // eax
  __int64 v8; // rax
  void *v9; // rcx
  void *v10; // rbx
  int v12; // eax
  __int64 v13; // r13
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rax
  _DWORD *v17; // rsi
  __int64 v18; // r15
  int v19; // eax
  __int64 v20; // rbx
  volatile signed __int32 *v21; // rdx
  volatile signed __int32 *v22; // rdx
  _QWORD v23[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v24; // [rsp+70h] [rbp+30h] BYREF
  __int64 v25; // [rsp+78h] [rbp+38h] BYREF

  v2 = *(_QWORD *)a1[1];
  v3 = **a1;
  if ( v2 )
  {
    v24 = 0;
    v7 = sub_1E5DD0E5430((unsigned int)&v24, 0, 0, v2, 0x7FFFFFFF);
    if ( v7 != 22 && v7 != 34 )
    {
      v8 = sub_1E5DD0E22D0(v24);
      v9 = nullptr;
      v10 = (void *)v8;
      if ( !v8 )
      {
LABEL_6:
        sub_1E5DD0E06E0(v9);
        return 0;
      }
      v12 = sub_1E5DD0E5430(0, v8, v24, v2, -1);
      if ( !v12 )
      {
        v6 = sub_1E5DD0DF5C4(v3, v10);
        sub_1E5DD0E06E0(v10);
        goto LABEL_13;
      }
      if ( v12 != 22 && v12 != 34 )
      {
        v9 = v10;
        goto LABEL_6;
      }
    }
    invalid_parameter_noinfo_noreturn();
  }
  v6 = sub_1E5DD0DF5C4(v3, 0);
LABEL_13:
  if ( !v6 )
    return 0;
  v13 = sub_1E5DD0DE8B8(v5, v4);
  v23[0] = *(_QWORD *)(v13 + 144);
  v14 = *(_QWORD *)(v13 + 136);
  v25 = 0;
  v23[1] = v14;
  v15 = sub_1E5DD0D7124((unsigned int)&v25, 0, 0, v6, 0, (__int64)v23);
  if ( v15 )
  {
    if ( v15 != 22 && v15 != 34 )
      return 0;
LABEL_32:
    invalid_parameter_noinfo_noreturn();
  }
  v16 = sub_1E5DD0E0740(v25 + 4);
  v17 = (_DWORD *)v16;
  if ( !v16 )
    return 0;
  v18 = v16 + 4;
  v19 = sub_1E5DD0D7124(0, (int)v16 + 4, v25, v6, -1, (__int64)v23);
  if ( v19 )
  {
    if ( v19 == 22 || v19 == 34 )
      goto LABEL_32;
    v9 = v17;
    goto LABEL_6;
  }
  v20 = v23[0];
  v21 = *(volatile signed __int32 **)(32LL * (int)**a1 + v23[0] + 48);
  if ( v21 && _InterlockedExchangeAdd(v21, 0xFFFFFFFF) == 1 )
  {
    sub_1E5DD0E06E0(*(LPVOID *)(32LL * (int)**a1 + v20 + 48));
    *(_QWORD *)(32LL * (int)**a1 + v20 + 48) = 0;
  }
  if ( (*(_DWORD *)(v13 + 936) & dword_1E5DD2F945C) == 0 )
  {
    v22 = *(volatile signed __int32 **)(32LL * (int)**a1 + v20 + 48);
    if ( v22 )
    {
      if ( _InterlockedExchangeAdd(v22, 0xFFFFFFFF) == 1 )
      {
        sub_1E5DD0E06E0(*(LPVOID *)(32LL * (int)**a1 + v20 + 48));
        *(_QWORD *)(32LL * (int)**a1 + v20 + 48) = 0;
      }
    }
  }
  *v17 = *(_DWORD *)(v20 + 16);
  *(_QWORD *)(32LL * (int)**a1 + v20 + 48) = v17;
  *(_QWORD *)(32 * ((int)**a1 + 1LL) + v20) = v18;
  return v18;
}

