// RVA 0x117340  size 406 B  kind function
// class -
// symbol sub_1E5DCD17340  category unclassified
// body is Hex-Rays output, unmodified: 00117340.c
// RVA 0x117340  EA 0x1E5DCD17340  size 406
// name sub_1E5DCD17340
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD17340(__int64 a1, __int64 *a2)
{
  __int64 v2; // rsi
  __int64 v3; // rbp
  __int64 v4; // rdx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  __int64 v7; // rdi
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rbx
  __int64 v10; // rbx
  __int64 result; // rax
  __int128 v12; // [rsp+20h] [rbp-98h] BYREF
  __int64 v13; // [rsp+30h] [rbp-88h] BYREF
  __int128 v14; // [rsp+38h] [rbp-80h]
  char v15[8]; // [rsp+48h] [rbp-70h] BYREF
  _QWORD v16[11]; // [rsp+50h] [rbp-68h] BYREF
  volatile signed __int32 *v17; // [rsp+A8h] [rbp-10h]
  __int64 v18; // [rsp+C0h] [rbp+8h] BYREF

  v2 = a1;
  v3 = *a2;
  if ( *(_BYTE *)(a1 + 956) )
  {
    LODWORD(v12) = 0;
    *((_QWORD *)&v12 + 1) = &off_1E5DD2FAA68;
    sub_1E5DCD188F0(a1 + 112, &v13, &v12);
  }
  v12 = 0;
  v4 = *(_QWORD *)(v2 + 16);
  if ( !v4 || (v5 = *(_DWORD *)(v4 + 8)) == 0 )
LABEL_13:
    sub_1E5DCCD60F0(a1, v4);
  while ( 1 )
  {
    a1 = (unsigned int)(v5 + 1);
    v6 = v5;
    v5 = _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 8), a1, v5);
    if ( v6 == v5 )
      break;
    if ( !v5 )
      goto LABEL_13;
  }
  v7 = *(_QWORD *)(v2 + 8);
  v8 = *(volatile signed __int32 **)(v2 + 16);
  v13 = v2;
  v12 = 0;
  sub_1E5DCD13130(v16, (_QWORD *)(v2 + 40));
  v16[9] = v2;
  v16[10] = v7;
  v17 = v8;
  v14 = 0;
  v18 = v2 + 112;
  sub_1E5DCD1A5F0(&v18, v15, v3);
  v9 = v17;
  if ( v17 )
  {
    if ( _InterlockedExchangeAdd(v17 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
      if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
    }
  }
  sub_1E5DCD0DD80((__int64)v16);
  *(_QWORD *)&v12 = sub_1E5DCD145D0;
  DWORD2(v12) = 0;
  v10 = *(_QWORD *)(*(_QWORD *)(v2 + 272) + 264LL);
  result = v10 + *sub_1E5DCCD6C60(&v18);
  *(_QWORD *)(v2 + 1016) = result;
  *(_OWORD *)(v2 + 1000) = v12;
  return result;
}

