// RVA 0xe14b0  size 486 B  kind function
// class -
// symbol sub_1E5DCCE14B0  category unclassified
// body is Hex-Rays output, unmodified: 000e14b0.c
// RVA 0xE14B0  EA 0x1E5DCCE14B0  size 486
// name sub_1E5DCCE14B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE14B0(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // r14
  int v6; // ebx
  __int64 *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rdx
  unsigned __int16 v10; // ax
  __int16 v11; // ax
  __int64 v12; // rax
  _BYTE v14[24]; // [rsp+28h] [rbp-100h] BYREF
  _QWORD v15[4]; // [rsp+40h] [rbp-E8h] BYREF
  char v16; // [rsp+60h] [rbp-C8h] BYREF
  char *v17; // [rsp+98h] [rbp-90h]
  __int64 v18[12]; // [rsp+A0h] [rbp-88h] BYREF
  int v19; // [rsp+100h] [rbp-28h]
  _QWORD *v20; // [rsp+130h] [rbp+8h] BYREF
  __int64 v21; // [rsp+138h] [rbp+10h]

  v21 = a2;
  if ( *(_BYTE *)(a1 + 4) )
  {
    sub_1E5DCCD9BF0((__int64)v14, (__int64)"unable to prepare output buffers, response coordinator is closed");
    sub_1E5DD0BE040(v14, &_TI3_AVexception_t_restinio__);
    JUMPOUT(0x1E5DCCE1695LL);
  }
  *(_BYTE *)(a2 + 104) = 0;
  if ( *(_QWORD *)(a1 + 40) )
  {
    v4 = 5LL * *(_QWORD *)(a1 + 32);
    v5 = *(_QWORD *)(a1 + 8) + 8 * v4;
    if ( *(_QWORD *)(v5 + 8) != *(_QWORD *)(v5 + 16) )
    {
      v6 = *(_DWORD *)v5;
      v7 = sub_1E5DCCE12D0(*(_QWORD *)(a1 + 8) + 8 * v4, v15);
      sub_1E5DCCDFB60(v18, v7);
      v19 = v6;
      if ( *(_BYTE *)(a2 + 104) )
      {
        sub_1E5DCCDFC30((__int64 *)a2, v18);
        *(_DWORD *)(a2 + 96) = v19;
      }
      else
      {
        sub_1E5DCCDFB60((_QWORD *)a2, v18);
        *(_DWORD *)(a2 + 96) = v19;
        *(_BYTE *)(a2 + 104) = 1;
      }
      sub_1E5DCCDFD10((__int64)v18, v8);
      if ( v17 )
      {
        v20 = v15;
        sub_1E5DCCFE410(&v20);
        if ( v17 )
        {
          LOBYTE(v9) = v17 != &v16;
          (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v17 + 32LL))(v17, v9);
          v17 = nullptr;
        }
      }
      sub_1E5DCD040B0(v15);
      if ( *(_QWORD *)(v5 + 8) == *(_QWORD *)(v5 + 16) && *(_BYTE *)(v5 + 32) == 1 )
      {
        v10 = *(_WORD *)(v5 + 32);
        if ( (_BYTE)v10 != 1 || (v11 = HIBYTE(v10), (_BYTE)v11 != 1) )
          LOBYTE(v11) = 0;
        *(_BYTE *)(a1 + 4) = v11;
        v12 = *(_QWORD *)(a1 + 40);
        if ( !v12 )
        {
          sub_1E5DCCD9BF0((__int64)v14, (__int64)"unable to pop context because response_context_table is empty");
          sub_1E5DD0BE040(v14, &_TI3_AVexception_t_restinio__);
          __debugbreak();
        }
        *(_QWORD *)(a1 + 40) = v12 - 1;
        if ( 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)(a1 + 8)) >> 3) == ++*(_QWORD *)(a1 + 32) )
          *(_QWORD *)(a1 + 32) = 0;
      }
    }
  }
  return a2;
}

