// RVA 0x1146e0  size 524 B  kind function
// class -
// symbol sub_1E5DCD146E0  category unclassified
// body is Hex-Rays output, unmodified: 001146e0.c
// RVA 0x1146E0  EA 0x1E5DCD146E0  size 524
// name sub_1E5DCD146E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD146E0(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rsi
  __int64 v5; // rdx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  volatile signed __int32 *v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rax
  int v11; // r14d
  __int64 *v12; // rdi
  volatile signed __int32 *v13; // rdi
  _QWORD *v14; // rax
  __int64 *v15; // rax
  __int64 v16; // [rsp+40h] [rbp-A8h] BYREF
  volatile signed __int32 *v17; // [rsp+48h] [rbp-A0h]
  _QWORD v18[3]; // [rsp+50h] [rbp-98h] BYREF
  __int64 v19[16]; // [rsp+68h] [rbp-80h] BYREF
  unsigned int v20; // [rsp+F8h] [rbp+10h] BYREF
  LPVOID lpMem; // [rsp+100h] [rbp+18h] BYREF

  if ( *(_BYTE *)(a1 + 400) )
    *(_BYTE *)(a1 + 784) = 1;
  v2 = a1 + 952;
  if ( *(_BYTE *)(a1 + 784) )
  {
    if ( !*(_QWORD *)(v2 + 40) )
      sub_1E5DCD174E0(a1);
  }
  else
  {
    v20 = sub_1E5DCCE1420((unsigned int *)v2);
    sub_1E5DCD17000(a1);
    v4 = *(_QWORD *)(a1 + 1168);
    v5 = *(_QWORD *)(a1 + 16);
    if ( !v5 || (v6 = *(_DWORD *)(v5 + 8)) == 0 )
LABEL_24:
      sub_1E5DCCD60F0(v3, v5);
    while ( 1 )
    {
      v3 = (unsigned int)(v6 + 1);
      v7 = v6;
      v6 = _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 8), v3, v6);
      if ( v7 == v6 )
        break;
      if ( !v6 )
        goto LABEL_24;
    }
    v8 = *(volatile signed __int32 **)(a1 + 16);
    v16 = *(_QWORD *)(a1 + 8);
    v17 = v8;
    v9 = sub_1E5DCCE26A0((_QWORD *)(a1 + 416), &lpMem);
    v10 = sub_1E5DCD15EF0(
            (unsigned int)v18,
            (unsigned int)&v20,
            (int)a1 + 416,
            (int)a1 + 536,
            (__int64)v9,
            (__int64)&v16,
            a1 + 288);
    v11 = (unsigned __int8)sub_1E5DCD167F0(v4, v10);
    v12 = (__int64 *)lpMem;
    if ( lpMem )
    {
      *((_QWORD *)lpMem + 3) = &restinio::http_header_fields_t::vtable;
      sub_1E5DCD08740(v12 + 4);
      sub_1E5DCD03C50(v12);
      operator_delete(v12);
    }
    v13 = v17;
    if ( v17 )
    {
      if ( _InterlockedExchangeAdd(v17 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
        if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
      }
    }
    if ( (_BYTE)v11 )
    {
      if ( (unsigned int)(v11 - 1) <= 1 )
      {
        v14 = sub_1E5DCCE0970(v18);
        v15 = sub_1E5DCCDFA60(v19, v14);
        sub_1E5DCD0CD50(a1, v20, 257, v15);
      }
    }
    else if ( !*(_BYTE *)(a1 + 956)
           && 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 968) - *(_QWORD *)(a1 + 960)) >> 3) != *(_QWORD *)(a1 + 992) )
    {
      sub_1E5DCD0FB80((_QWORD *)a1);
    }
  }
}

