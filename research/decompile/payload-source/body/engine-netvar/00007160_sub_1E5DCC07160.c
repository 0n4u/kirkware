// RVA 0x7160  size 452 B  kind function
// class -
// symbol sub_1E5DCC07160  category engine-netvar
// body is Hex-Rays output, unmodified: 00007160.c
// RVA 0x7160  EA 0x1E5DCC07160  size 452
// name sub_1E5DCC07160
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC07160(_DWORD *a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  __int64 result; // rax
  __int64 v9; // rbp
  int v10; // r14d
  __int64 v11; // rax
  int v12; // r12d
  int v13; // r15d
  __int64 v14; // rax
  __int64 v15; // rax
  _DWORD *v16; // rax
  __int64 v17; // rax
  __int64 v18; // xmm0_8
  int v19; // eax
  __int64 v20; // rax
  unsigned __int8 v21; // bl
  __int64 v22; // [rsp+30h] [rbp-38h] BYREF
  int v23; // [rsp+38h] [rbp-30h]
  __int64 v24; // [rsp+40h] [rbp-28h] BYREF
  int v25; // [rsp+48h] [rbp-20h]

  result = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 40LL))(a1);
  if ( result )
  {
    v9 = *(_QWORD *)((*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 40LL))(a1) + 5864);
    v10 = *(_DWORD *)sub_1E5DCC07100((__int64)a1);
    v11 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 40LL))(a1);
    v12 = a1[1478];
    v13 = *(_DWORD *)(v11 + 134);
    v14 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 72LL))(a1);
    v24 = *(_QWORD *)v14;
    v25 = *(_DWORD *)(v14 + 8);
    *(_QWORD *)((*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 40LL))(a1) + 5864) = 0;
    a1[1478] = 0;
    v15 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 40LL))(a1);
    *(_DWORD *)(v15 + 134) |= 2u;
    v16 = (_DWORD *)sub_1E5DCC07100((__int64)a1);
    *v16 |= 8u;
    v17 = LookupNetvarOffset((__int64)a1, (__int64)"m_vecOrigin");
    if ( v17 )
    {
      v18 = *(_QWORD *)((char *)a1 + v17);
      v19 = *(_DWORD *)((char *)a1 + v17 + 8);
      v22 = v18;
      v23 = v19;
    }
    else
    {
      v22 = 0;
      v23 = 0;
    }
    (*(void (__fastcall **)(_DWORD *, __int64 *))(*(_QWORD *)a1 + 72LL))(a1, &v22);
    v20 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 40LL))(a1);
    byte_1E5DD3EA665 = 1;
    v21 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64))(*(_QWORD *)v20 + 128LL))(
            v20,
            a2,
            256,
            a4,
            a5);
    *(_QWORD *)((*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 40LL))(a1) + 5864) = v9;
    *(_DWORD *)sub_1E5DCC07100((__int64)a1) = v10;
    *(_DWORD *)((*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 40LL))(a1) + 134) = v13;
    a1[1478] = v12;
    (*(void (__fastcall **)(_DWORD *, __int64 *))(*(_QWORD *)a1 + 72LL))(a1, &v24);
    return v21;
  }
  return result;
}

