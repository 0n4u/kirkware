// RVA 0x1174e0  size 460 B  kind function
// class -
// symbol sub_1E5DCD174E0  category unclassified
// body is Hex-Rays output, unmodified: 001174e0.c
// RVA 0x1174E0  EA 0x1E5DCD174E0  size 460
// name sub_1E5DCD174E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD174E0(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  __int64 v4; // rdx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 **v9; // rax
  __int64 result; // rax
  int v11; // ebp
  __int64 *v12; // rbx
  volatile signed __int32 *v13; // rbx
  _QWORD *v14; // rax
  __int64 *v15; // rax
  __int128 v16; // [rsp+40h] [rbp-A8h] BYREF
  __int64 *v17[3]; // [rsp+50h] [rbp-98h] BYREF
  _QWORD v18[16]; // [rsp+68h] [rbp-80h] BYREF
  unsigned int v19; // [rsp+F0h] [rbp+8h] BYREF
  LPVOID lpMem; // [rsp+F8h] [rbp+10h] BYREF

  v19 = sub_1E5DCCE1420((unsigned int *)(a1 + 952));
  *(_QWORD *)&v16 = 0;
  DWORD2(v16) = 0;
  *(_OWORD *)(a1 + 1000) = v16;
  lpMem = (LPVOID)(a1 + 1024);
  sub_1E5DCCFE4A0((__int64 **)&lpMem);
  *(_BYTE *)(a1 + 784) = 2;
  v3 = *(_QWORD *)(a1 + 1168);
  v4 = *(_QWORD *)(a1 + 16);
  if ( !v4 || (v5 = *(_DWORD *)(v4 + 8)) == 0 )
LABEL_17:
    sub_1E5DCCD60F0(v2, v4);
  while ( 1 )
  {
    v2 = (unsigned int)(v5 + 1);
    v6 = v5;
    v5 = _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 8), v2, v5);
    if ( v6 == v5 )
      break;
    if ( !v5 )
      goto LABEL_17;
  }
  v7 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)&v16 = *(_QWORD *)(a1 + 8);
  *((_QWORD *)&v16 + 1) = v7;
  v8 = sub_1E5DCCE26A0((_QWORD *)(a1 + 416), &lpMem);
  v9 = sub_1E5DCD15EF0(v17, &v19, a1 + 416, (__int128 *)(a1 + 536), v8, (__int64 *)&v16, (__int128 *)(a1 + 288));
  result = sub_1E5DCD167F0(v3, (__int64)v9);
  v11 = (unsigned __int8)result;
  v12 = (__int64 *)lpMem;
  if ( lpMem )
  {
    *((_QWORD *)lpMem + 3) = &restinio::http_header_fields_t::vtable;
    sub_1E5DCD08740(v12 + 4);
    sub_1E5DCD03C50(v12);
    result = operator_delete(v12);
  }
  v13 = *((volatile signed __int32 **)&v16 + 1);
  if ( *((_QWORD *)&v16 + 1) )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v16 + 1) + 8LL), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v13)(v13);
      if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
        result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
    }
  }
  if ( (v11 == 1 || v11 == 2) && *(_QWORD *)(a1 + 120) != -1 )
  {
    v14 = sub_1E5DCCE0970(v17);
    v15 = sub_1E5DCCDFA60(v18, v14);
    return sub_1E5DCD0CD50(a1, v19, 257, v15);
  }
  return result;
}

