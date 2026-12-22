// RVA 0x3b8610  size 608 B  kind function
// class -
// symbol sub_1E5DCFB8610  category unclassified
// body is Hex-Rays output, unmodified: 003b8610.c
// RVA 0x3B8610  EA 0x1E5DCFB8610  size 608
// name sub_1E5DCFB8610
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB8610(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  bool v5; // r15
  bool v6; // zf
  int *v10; // rdx
  _DWORD *v11; // rsi
  __int64 v12; // rbx
  __int64 result; // rax
  int v14; // r9d
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // [rsp+30h] [rbp-41h] BYREF
  int *v19; // [rsp+38h] [rbp-39h]
  __int64 v20; // [rsp+40h] [rbp-31h] BYREF
  __int64 v21; // [rsp+48h] [rbp-29h] BYREF
  __int64 v22; // [rsp+50h] [rbp-21h] BYREF
  int v23; // [rsp+58h] [rbp-19h] BYREF
  __int64 v24; // [rsp+60h] [rbp-11h] BYREF
  int v25; // [rsp+68h] [rbp-9h]

  v18 = 0;
  v5 = 0;
  v6 = *(_DWORD *)(a1 + 18748) == 2;
  v19 = (int *)(a1 + 18776);
  v20 = a4;
  if ( v6 )
  {
    v10 = (int *)(a1 + 18752);
    v11 = (_DWORD *)(a1 + 18760);
  }
  else
  {
    v10 = (int *)(a1 + 18768);
    v19 = (int *)(a1 + 18776);
    v11 = (_DWORD *)(a1 + 18776);
  }
  if ( *v11 == *(_DWORD *)a3 && v11[1] == *(_DWORD *)(a3 + 4)
    || !(v5 = sub_1E5DCFB7C90(a1, v10, v11, (int *)a3, &v20, &v18)) )
  {
    v12 = v18;
  }
  else
  {
    v12 = v18;
    *(_QWORD *)v11 = v18;
  }
  v21 = *(_QWORD *)(a1 + 18728);
  result = *(unsigned int *)(a1 + 18748);
  if ( (_DWORD)result != 2 )
  {
    if ( (_DWORD)result != 4 )
      goto LABEL_18;
    v14 = *(_DWORD *)(a1 + 18760);
    v25 = 4;
    sub_1E5DCFB8240((int *)a1, a2, &v22, v14, *(_DWORD *)(a1 + 18764));
    sub_1E5DCFB8240((int *)a1, a2, &v23, *(_DWORD *)(a1 + 18768), *(_DWORD *)(a1 + 18772));
    sub_1E5DCFB8240((int *)a1, a2, &v24, *v19, *(_DWORD *)(a1 + 18780));
    (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)(a1 + 8) + 24LL))(*(_QWORD *)(a1 + 8), &v21);
    result = v24;
    goto LABEL_17;
  }
  v25 = 2;
  v15 = a1 + 6200;
  if ( !a5 )
    v15 = a2;
  sub_1E5DCFB8240((int *)a1, v15, &v22, *(_DWORD *)(a1 + 18760), *(_DWORD *)(a1 + 18764));
  if ( (_DWORD)v21 != (_DWORD)v22 || (result = HIDWORD(v22), HIDWORD(v21) != HIDWORD(v22)) )
  {
    (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)(a1 + 8) + 8LL))(*(_QWORD *)(a1 + 8), &v21);
    result = v22;
LABEL_17:
    *(_QWORD *)(a1 + 18728) = result;
  }
LABEL_18:
  if ( v5 )
  {
    if ( !a5 )
    {
LABEL_27:
      *(_QWORD *)a3 = v12;
      return result;
    }
    goto LABEL_22;
  }
  if ( a5 )
LABEL_22:
    a2 = a1 + 6200;
  sub_1E5DCFB8240((int *)a1, a2, &v22, *(_DWORD *)a3, *(_DWORD *)(a3 + 4));
  if ( (_DWORD)v22 != *(_DWORD *)(a1 + 18728)
    || (result = *(unsigned int *)(a1 + 18732), HIDWORD(v22) != (_DWORD)result) )
  {
    v16 = *(_QWORD *)(a1 + 18728);
    v17 = *(_QWORD *)(a1 + 8);
    v25 = 2;
    v21 = v16;
    (*(void (__fastcall **)(__int64, __int64 *))(v17 + 8))(v17, &v21);
    result = v22;
    *(_QWORD *)(a1 + 18728) = v22;
  }
  if ( v5 )
    goto LABEL_27;
  return result;
}

