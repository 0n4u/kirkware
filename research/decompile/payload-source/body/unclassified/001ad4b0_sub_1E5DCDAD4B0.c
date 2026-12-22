// RVA 0x1ad4b0  size 492 B  kind function
// class -
// symbol sub_1E5DCDAD4B0  category unclassified
// body is Hex-Rays output, unmodified: 001ad4b0.c
// RVA 0x1AD4B0  EA 0x1E5DCDAD4B0  size 492
// name sub_1E5DCDAD4B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDAD4B0(__int64 a1, __int128 *a2, __int128 *a3)
{
  __int128 v4; // xmm7
  __int128 v5; // xmm6
  __int64 v6; // rdi
  unsigned __int8 *v7; // rcx
  int v8; // eax
  __int64 v9; // rbx
  unsigned __int8 *v10; // rcx
  int v11; // eax
  unsigned __int64 v12; // rax
  size_t v13; // r8
  __int128 v14; // xmm2
  __int128 v15; // xmm3
  LPVOID *v16; // rdx
  void *v17; // r8
  __int128 v19; // [rsp+38h] [rbp-9h] BYREF
  __int128 v20; // [rsp+48h] [rbp+7h] BYREF
  LPVOID lpMem[2]; // [rsp+58h] [rbp+17h] BYREF
  __int128 v22; // [rsp+68h] [rbp+27h]

  *(_OWORD *)lpMem = 0;
  v22 = 0u;
  v4 = *a2;
  v19 = v4;
  v5 = *a3;
  v20 = *a3;
  v6 = v4;
  if ( !*((_BYTE *)a2 + 8) )
  {
    if ( !(_QWORD)v4
      || ((v7 = **(unsigned __int8 ***)(v4 + 56)) == nullptr || **(int **)(v4 + 80) <= 0
        ? (v8 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 48LL))(v4))
        : (v8 = *v7),
          v8 == -1) )
    {
      v6 = 0;
      *(_QWORD *)&v19 = 0;
    }
    else
    {
      BYTE9(v19) = v8;
    }
    BYTE8(v19) = 1;
    v4 = v19;
  }
  v9 = v5;
  if ( !BYTE8(v5) )
  {
    if ( !(_QWORD)v5
      || ((v10 = **(unsigned __int8 ***)(v5 + 56)) == nullptr || **(int **)(v5 + 80) <= 0
        ? (v11 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 48LL))(v5))
        : (v11 = *v10),
          v11 == -1) )
    {
      v9 = 0;
      *(_QWORD *)&v20 = 0;
    }
    else
    {
      BYTE9(v20) = v11;
    }
    BYTE8(v20) = 1;
    v5 = v20;
  }
  if ( v6 )
  {
    if ( !v9 )
      goto LABEL_23;
  }
  else if ( v9 )
  {
LABEL_23:
    v20 = v5;
    v19 = v4;
    sub_1E5DCC86DC0((size_t *)lpMem, (__int64 *)&v19, (__int64 *)&v20);
    v12 = *((_QWORD *)&v22 + 1);
    v13 = v22;
    goto LABEL_24;
  }
  v13 = 0;
  *(_QWORD *)&v22 = 0;
  v12 = 15;
  *((_QWORD *)&v22 + 1) = 15;
  LOBYTE(lpMem[0]) = 0;
LABEL_24:
  if ( *(_QWORD *)(a1 + 24) >= v12 )
  {
    v16 = lpMem;
    if ( v12 > 0xF )
      v16 = (LPVOID *)lpMem[0];
    a1 = sub_1E5DCC2A700(a1, v16, v13);
  }
  else
  {
    v14 = *(_OWORD *)a1;
    v15 = *(_OWORD *)(a1 + 16);
    *(_OWORD *)a1 = *(_OWORD *)lpMem;
    *(_OWORD *)(a1 + 16) = v22;
    *(_OWORD *)lpMem = v14;
    v22 = v15;
  }
  if ( *((_QWORD *)&v22 + 1) > 0xFu )
  {
    v17 = lpMem[0];
    if ( (unsigned __int64)(*((_QWORD *)&v22 + 1) + 1LL) >= 0x1000 )
    {
      v17 = *((void **)lpMem[0] - 1);
      if ( (unsigned __int64)((char *)lpMem[0] - (char *)v17 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v17);
  }
  return a1;
}

