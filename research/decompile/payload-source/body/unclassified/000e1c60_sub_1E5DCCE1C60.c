// RVA 0xe1c60  size 563 B  kind function
// class -
// symbol sub_1E5DCCE1C60  category unclassified
// body is Hex-Rays output, unmodified: 000e1c60.c
// RVA 0xE1C60  EA 0x1E5DCCE1C60  size 563
// name sub_1E5DCCE1C60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCCE1C60(__int64 a1)
{
  __int64 v2; // rdx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  __int64 v5; // rsi
  volatile signed __int32 *v6; // r14
  volatile signed __int32 *v7; // rbx
  struct _OVERLAPPED *lpOverlapped; // rsi
  unsigned __int64 v9; // r8
  __int64 v10; // rax
  SOCKET v11; // rcx
  BOOL v12; // ebx
  DWORD LastError; // eax
  DWORD v14; // edi
  __int64 (__fastcall ***v15)(); // rax
  LPOVERLAPPED v17[2]; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v19[20]; // [rsp+58h] [rbp-90h]
  __int64 v20; // [rsp+6Ch] [rbp-7Ch]
  int v21; // [rsp+74h] [rbp-74h]
  char v22[8]; // [rsp+78h] [rbp-70h] BYREF
  _BYTE v23[24]; // [rsp+80h] [rbp-68h] BYREF
  __int128 v24; // [rsp+98h] [rbp-50h]
  __int64 v25; // [rsp+A8h] [rbp-40h]
  __int64 v26; // [rsp+B0h] [rbp-38h]
  __int64 v27; // [rsp+B8h] [rbp-30h]
  __int64 v28; // [rsp+C0h] [rbp-28h]
  volatile signed __int32 *v29; // [rsp+C8h] [rbp-20h]

  v2 = *(_QWORD *)(a1 + 16);
  if ( !v2 || (v3 = *(_DWORD *)(v2 + 8)) == 0 )
LABEL_24:
    sub_1E5DCCD60F0();
  while ( 1 )
  {
    v4 = v3;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 8), v3 + 1, v3);
    if ( v4 == v3 )
      break;
    if ( !v3 )
      goto LABEL_24;
  }
  v5 = *(_QWORD *)(a1 + 8);
  v6 = *(volatile signed __int32 **)(a1 + 16);
  v18 = a1;
  *(_QWORD *)v19 = v5;
  *(_QWORD *)&v19[8] = v6;
  if ( *(_QWORD *)(a1 + 104) )
  {
    *(_QWORD *)&v24 = *(_QWORD *)(a1 + 96);
    v25 = *(_QWORD *)(a1 + 112);
    (*(void (__fastcall **)(_BYTE *, __int64))(v24 + 8))(v23, a1 + 72);
  }
  else
  {
    v24 = 0;
    v25 = 0;
  }
  v26 = *(_QWORD *)(a1 + 120);
  v27 = a1;
  v28 = v5;
  v29 = v6;
  *(_OWORD *)v19 = 0;
  sub_1E5DCD05290(v17, *(_QWORD *)(a1 + 128) + 104LL, v22);
  v7 = v29;
  if ( v29 )
  {
    if ( _InterlockedExchangeAdd(v29 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
      if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
  if ( *((_QWORD *)&v24 + 1) )
    (*(void (__fastcall **)(_BYTE *))v24)(v23);
  lpOverlapped = v17[0];
  v17[0]->Pointer = *(PVOID *)(a1 + 32);
  v9 = *(_QWORD *)(a1 + 40);
  if ( *(_QWORD *)(a1 + 56) < v9 )
    v9 = *(_QWORD *)(a1 + 56);
  v10 = *(_QWORD *)(a1 + 128);
  v11 = *(_QWORD *)(v10 + 8);
  if ( !*(_BYTE *)(v10 + 68) )
  {
    *(_OWORD *)&v19[4] = 0;
    v20 = 0;
    v21 = 0;
  }
  v12 = TransmitFile(v11, *(HANDLE *)(a1 + 216), v9, 0, lpOverlapped, nullptr, 0);
  LastError = GetLastError();
  v14 = LastError;
  if ( v12 || LastError == 997 )
  {
    sub_1E5DCCD7710((__int64)v17[1], lpOverlapped);
  }
  else
  {
    v15 = sub_1E5DCCD6340();
    LODWORD(v18) = v14;
    *(_QWORD *)v19 = v15;
    sub_1E5DCCD7870((__int64)v17[1], lpOverlapped, (unsigned int *)&v18);
  }
  *(_OWORD *)v17 = 0;
  return sub_1E5DCCD9930((__int64 *)v17);
}

