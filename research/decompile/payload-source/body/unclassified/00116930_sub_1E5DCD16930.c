// RVA 0x116930  size 321 B  kind function
// class -
// symbol sub_1E5DCD16930  category unclassified
// body is Hex-Rays output, unmodified: 00116930.c
// RVA 0x116930  EA 0x1E5DCD16930  size 321
// name sub_1E5DCD16930
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD16930(_QWORD *a1, __int64 *a2)
{
  __int64 v3; // rbp
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rdx
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  __int64 v9; // rdi
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rbx
  char v13[8]; // [rsp+48h] [rbp-70h] BYREF
  _QWORD v14[11]; // [rsp+50h] [rbp-68h] BYREF
  volatile signed __int32 *v15; // [rsp+A8h] [rbp-10h]
  _QWORD *v16; // [rsp+C0h] [rbp+8h] BYREF

  v3 = *a2;
  v4 = a1[14];
  a1[37] = *(_QWORD *)(v4 + 264) + *sub_1E5DCCD6C60(&v16);
  v6 = a1[2];
  if ( !v6 || (v7 = *(_DWORD *)(v6 + 8)) == 0 )
LABEL_11:
    sub_1E5DCCD60F0(v5, v6);
  while ( 1 )
  {
    v5 = (unsigned int)(v7 + 1);
    v8 = v7;
    v7 = _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 8), v5, v7);
    if ( v8 == v7 )
      break;
    if ( !v7 )
      goto LABEL_11;
  }
  v9 = a1[1];
  v10 = (volatile signed __int32 *)a1[2];
  sub_1E5DCD13130(v14, a1 + 5);
  v14[9] = a1;
  v14[10] = v9;
  v15 = v10;
  v16 = a1 + 16;
  sub_1E5DCD1A240(&v16, v13, v3);
  v11 = v15;
  if ( v15 )
  {
    if ( _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
      if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
    }
  }
  return sub_1E5DCD0DD80((__int64)v14);
}

