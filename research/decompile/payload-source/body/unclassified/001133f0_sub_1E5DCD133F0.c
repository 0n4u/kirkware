// RVA 0x1133f0  size 380 B  kind function
// class -
// symbol sub_1E5DCD133F0  category unclassified
// body is Hex-Rays output, unmodified: 001133f0.c
// RVA 0x1133F0  EA 0x1E5DCD133F0  size 380
// name sub_1E5DCD133F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD133F0(_QWORD **a1, _QWORD *a2, __int64 *a3, __int64 *a4)
{
  __int64 v8; // rcx
  __int64 v9; // rax
  _QWORD *v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // r14
  __int64 result; // rax
  volatile signed __int32 *v14; // rbx
  _BYTE v15[24]; // [rsp+30h] [rbp-49h] BYREF
  __int128 v16; // [rsp+48h] [rbp-31h]
  __int64 v17; // [rsp+58h] [rbp-21h]
  __int64 v18; // [rsp+60h] [rbp-19h]
  DWORD v19; // [rsp+68h] [rbp-11h] BYREF
  _BYTE v20[24]; // [rsp+70h] [rbp-9h] BYREF
  __int128 v21; // [rsp+88h] [rbp+Fh]
  __int64 v22; // [rsp+98h] [rbp+1Fh]
  __int64 v23; // [rsp+A0h] [rbp+27h]
  __int64 v24; // [rsp+A8h] [rbp+2Fh]
  __int64 v25; // [rsp+B0h] [rbp+37h]
  volatile signed __int32 *v26; // [rsp+B8h] [rbp+3Fh]

  if ( a2[5] )
  {
    *(_QWORD *)&v16 = a2[4];
    v17 = a2[6];
    (*(void (__fastcall **)(_BYTE *, _QWORD *))(v16 + 8))(v15, a2 + 1);
    v8 = v17;
  }
  else
  {
    v16 = 0;
    v8 = 0;
    v17 = 0;
  }
  v9 = a2[7];
  v18 = v9;
  v10 = *a1;
  v11 = *a4;
  v12 = *a3;
  if ( *((_QWORD *)&v16 + 1) )
  {
    *(_QWORD *)&v21 = v16;
    v22 = v8;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(v16 + 8))(v20, v15);
    v9 = v18;
  }
  else
  {
    v21 = 0;
    v22 = 0;
  }
  v23 = v9;
  v24 = a2[8];
  v25 = a2[9];
  v26 = (volatile signed __int32 *)a2[10];
  a2[9] = 0;
  a2[10] = 0;
  result = sub_1E5DCD1BE00(*v10, (int)v10 + 8, v12, v11, (DWORD)&v19, (__int64)(v10 + 13));
  v14 = v26;
  if ( v26 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v26 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      result = (**(__int64 (__fastcall ***)(volatile signed __int32 *))v14)(v14);
      if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
        result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
    }
  }
  if ( *((_QWORD *)&v21 + 1) )
    result = (*(__int64 (__fastcall **)(_BYTE *))v21)(v20);
  if ( *((_QWORD *)&v16 + 1) )
    return (*(__int64 (__fastcall **)(_BYTE *))v16)(v15);
  return result;
}

