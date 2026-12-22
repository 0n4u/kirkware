// RVA 0x1174E0  EA 0x1E5DCD174E0  size 460
// name sub_1E5DCD174E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD174E0(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  __int64 v6; // rcx
  char **v7; // rax
  char *v8; // rax
  __int64 result; // rax
  int v10; // ebp
  __int64 *v11; // rbx
  volatile signed __int32 *v12; // rbx
  _QWORD *v13; // rax
  __int64 *v14; // rax
  __int128 v15; // [rsp+40h] [rbp-A8h] BYREF
  _QWORD v16[3]; // [rsp+50h] [rbp-98h] BYREF
  _QWORD v17[16]; // [rsp+68h] [rbp-80h] BYREF
  unsigned int v18; // [rsp+F0h] [rbp+8h] BYREF
  LPVOID lpMem; // [rsp+F8h] [rbp+10h] BYREF

  v18 = sub_1E5DCCE1420((unsigned int *)(a1 + 952));
  *(_QWORD *)&v15 = 0;
  DWORD2(v15) = 0;
  *(_OWORD *)(a1 + 1000) = v15;
  lpMem = (LPVOID)(a1 + 1024);
  sub_1E5DCCFE4A0((__int64 **)&lpMem);
  *(_BYTE *)(a1 + 784) = 2;
  v2 = *(_QWORD *)(a1 + 1168);
  v3 = *(_QWORD *)(a1 + 16);
  if ( !v3 || (v4 = *(_DWORD *)(v3 + 8)) == 0 )
LABEL_17:
    __scrt_throw_std_bad_alloc();
  while ( 1 )
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 8), v4 + 1, v4);
    if ( v5 == v4 )
      break;
    if ( !v4 )
      goto LABEL_17;
  }
  v6 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)&v15 = *(_QWORD *)(a1 + 8);
  *((_QWORD *)&v15 + 1) = v6;
  v7 = (char **)sub_1E5DCCE26A0((_QWORD *)(a1 + 416), &lpMem);
  v8 = sub_1E5DCD15EF0((char *)v16, &v18, a1 + 416, (__int128 *)(a1 + 536), v7, (__int64 *)&v15, (__int128 *)(a1 + 288));
  result = sub_1E5DCD167F0(v2, (__int64)v8);
  v10 = (unsigned __int8)result;
  v11 = (__int64 *)lpMem;
  if ( lpMem )
  {
    *((_QWORD *)lpMem + 3) = &restinio::http_header_fields_t::`vftable';
    sub_1E5DCD08740(v11 + 4);
    sub_1E5DCD03C50(v11);
    result = j_j_j__free_base(v11);
  }
  v12 = *((volatile signed __int32 **)&v15 + 1);
  if ( *((_QWORD *)&v15 + 1) )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v15 + 1) + 8LL), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v12)(v12);
      if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
        result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
    }
  }
  if ( (v10 == 1 || v10 == 2) && *(_QWORD *)(a1 + 120) != -1 )
  {
    v13 = sub_1E5DCCE0970(v16);
    v14 = sub_1E5DCCDFA60(v17, v13);
    return sub_1E5DCD0CD50(a1, v18, 257, v14);
  }
  return result;
}

