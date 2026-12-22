// RVA 0x1146E0  EA 0x1E5DCD146E0  size 524
// name sub_1E5DCD146E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD146E0(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rsi
  __int64 v4; // rdx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  volatile signed __int32 *v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rax
  int v10; // r14d
  __int64 *v11; // rdi
  volatile signed __int32 *v12; // rdi
  _QWORD *v13; // rax
  __int64 *v14; // rax
  __int64 v15; // [rsp+40h] [rbp-A8h] BYREF
  volatile signed __int32 *v16; // [rsp+48h] [rbp-A0h]
  _QWORD v17[3]; // [rsp+50h] [rbp-98h] BYREF
  __int64 v18[16]; // [rsp+68h] [rbp-80h] BYREF
  unsigned int v19; // [rsp+F8h] [rbp+10h] BYREF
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
    v19 = sub_1E5DCCE1420((unsigned int *)v2);
    sub_1E5DCD17000(a1);
    v3 = *(_QWORD *)(a1 + 1168);
    v4 = *(_QWORD *)(a1 + 16);
    if ( !v4 || (v5 = *(_DWORD *)(v4 + 8)) == 0 )
LABEL_24:
      __scrt_throw_std_bad_alloc();
    while ( 1 )
    {
      v6 = v5;
      v5 = _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 8), v5 + 1, v5);
      if ( v6 == v5 )
        break;
      if ( !v5 )
        goto LABEL_24;
    }
    v7 = *(volatile signed __int32 **)(a1 + 16);
    v15 = *(_QWORD *)(a1 + 8);
    v16 = v7;
    v8 = sub_1E5DCCE26A0((_QWORD *)(a1 + 416), &lpMem);
    v9 = sub_1E5DCD15EF0(
           (unsigned int)v17,
           (unsigned int)&v19,
           (int)a1 + 416,
           (int)a1 + 536,
           (__int64)v8,
           (__int64)&v15,
           a1 + 288);
    v10 = (unsigned __int8)sub_1E5DCD167F0(v3, v9);
    v11 = (__int64 *)lpMem;
    if ( lpMem )
    {
      *((_QWORD *)lpMem + 3) = &restinio::http_header_fields_t::`vftable';
      sub_1E5DCD08740(v11 + 4);
      sub_1E5DCD03C50(v11);
      j_j_j__free_base(v11);
    }
    v12 = v16;
    if ( v16 )
    {
      if ( _InterlockedExchangeAdd(v16 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
        if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
      }
    }
    if ( (_BYTE)v10 )
    {
      if ( (unsigned int)(v10 - 1) <= 1 )
      {
        v13 = sub_1E5DCCE0970(v17);
        v14 = sub_1E5DCCDFA60(v18, v13);
        sub_1E5DCD0CD50(a1, v19, 257, v14);
      }
    }
    else if ( !*(_BYTE *)(a1 + 956)
           && 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 968) - *(_QWORD *)(a1 + 960)) >> 3) != *(_QWORD *)(a1 + 992) )
    {
      sub_1E5DCD0FB80((_QWORD *)a1);
    }
  }
}

