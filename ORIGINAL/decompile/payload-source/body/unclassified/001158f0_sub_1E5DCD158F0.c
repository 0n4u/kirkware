// RVA 0x1158f0  size 771 B  kind function
// class -
// symbol sub_1E5DCD158F0  category unclassified
// body is Hex-Rays output, unmodified: 001158f0.c
// RVA 0x1158F0  EA 0x1E5DCD158F0  size 771
// name sub_1E5DCD158F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD158F0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  __int64 v9; // r8
  _DWORD *v10; // rdx
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  _QWORD *v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  LPCRITICAL_SECTION *v18; // rax
  struct _RTL_CRITICAL_SECTION *v19; // rax
  volatile signed __int32 *v20; // rbx
  _QWORD v22[3]; // [rsp+28h] [rbp-60h] BYREF
  const char *v23; // [rsp+40h] [rbp-48h] BYREF
  __int64 v24; // [rsp+48h] [rbp-40h]
  LPVOID lpMem; // [rsp+98h] [rbp+10h] BYREF
  _QWORD *v26; // [rsp+A8h] [rbp+20h]

  v26 = a4;
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  sub_1E5DCD17FD0(a1 + 24);
  *(_QWORD *)a1 = off_1E5DD2670D8;
  *(_WORD *)(a1 + 58) = *(_WORD *)(a2 + 4);
  *(_DWORD *)(a1 + 60) = *(_DWORD *)(a2 + 8);
  lpMem = (LPVOID)(a1 + 64);
  v10 = (_DWORD *)(a2 + 16);
  *(_BYTE *)(a1 + 96) = -1;
  if ( *(char *)(a2 + 48) != -1 )
  {
    if ( *(_BYTE *)(a2 + 48) )
    {
      if ( *(_BYTE *)(a2 + 48) == 1 )
      {
        sub_1E5DCC0F400(a1 + 64, (__int64)v10);
        *(_BYTE *)(a1 + 96) = 1;
      }
      else
      {
        *(_DWORD *)(a1 + 64) = *v10;
        *(_DWORD *)(a1 + 68) = *(_DWORD *)(a2 + 20);
        *(_OWORD *)(a1 + 72) = *(_OWORD *)(a2 + 24);
        *(_DWORD *)(a1 + 88) = *(_DWORD *)(a2 + 40);
        *(_BYTE *)(a1 + 96) = 2;
      }
    }
    else
    {
      *(_BYTE *)(a1 + 96) = 0;
    }
  }
  lpMem = (LPVOID)(a1 + 104);
  v11 = *(_QWORD **)(a2 + 120);
  *(_QWORD *)(a2 + 120) = 0;
  lpMem = v11;
  v23 = "acceptor options setter must be set";
  v24 = 35;
  if ( !v11 )
  {
    v11 = (_QWORD *)sub_1E5DD09BEE4(64);
    v22[0] = v11;
    *v11 = off_1E5DD266C40;
    v11[7] = v11;
    v12 = lpMem;
    lpMem = v11;
    if ( v12 )
    {
      v13 = (_QWORD *)v12[7];
      if ( v13 )
      {
        LOBYTE(v10) = v13 != v12;
        (*(void (__fastcall **)(_QWORD *, _DWORD *))(*v13 + 32LL))(v13, v10);
        v12[7] = 0;
      }
      operator_delete(v12);
      v11 = lpMem;
    }
    if ( !v11 )
    {
      sub_1E5DCCD9CA0((__int64)v22, (__int64)&v23);
      sub_1E5DD0BE040(v22, &_TI3_AVexception_t_restinio__);
      JUMPOUT(0x1E5DCD15BF2LL);
    }
  }
  *(_QWORD *)(a1 + 104) = v11;
  sub_1E5DCD18CA0(a1 + 112, v10, v9, a3, &lpMem, v22[0]);
  v14 = a2 + 128;
  *(_QWORD *)(a1 + 328) = 0;
  v15 = *(_QWORD *)(a2 + 184);
  if ( v15 )
  {
    if ( v15 != v14 )
    {
      *(_QWORD *)(a1 + 328) = v15;
      goto LABEL_18;
    }
    *(_QWORD *)(a1 + 328) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 8LL))(v15, a1 + 272);
    v17 = *(_QWORD *)(a2 + 184);
    if ( v17 )
    {
      LOBYTE(v16) = v17 != v14;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 32LL))(v17, v16);
LABEL_18:
      *(_QWORD *)(a2 + 184) = 0;
    }
  }
  *(_QWORD *)(a1 + 376) = off_1E5DD2676A8;
  *(_QWORD *)(a1 + 360) = off_1E5DD2678D8;
  *(_QWORD *)(a1 + 344) = a3;
  *(_QWORD *)(a1 + 368) = a1 + 336;
  *(_QWORD *)(a1 + 384) = off_1E5DD267240;
  lpMem = (LPVOID)(a1 + 392);
  v24 = a3;
  *(_QWORD *)(a1 + 432) = off_1E5DD2676A8;
  *(_QWORD *)(a1 + 416) = off_1E5DD2678D8;
  *(_QWORD *)(a1 + 400) = a3;
  *(_QWORD *)(a1 + 424) = a1 + 392;
  *(_QWORD *)(a1 + 440) = off_1E5DD267240;
  v18 = (LPCRITICAL_SECTION *)sub_1E5DCD10F40((__int64)off_1E5DD267240, a1 + 392, (__int64)off_1E5DD2678D8);
  v19 = (struct _RTL_CRITICAL_SECTION *)sub_1E5DCD1B3C0(*v18);
  sub_1E5DCCD9640(v19, (__int64 *)(a1 + 448));
  *(_BYTE *)(a1 + 464) = *(_BYTE *)(a2 + 208);
  *(_QWORD *)(a1 + 472) = 0;
  *(_QWORD *)(a1 + 480) = 0;
  *(_QWORD *)(a1 + 472) = *a4;
  *(_QWORD *)(a1 + 480) = a4[1];
  *a4 = 0;
  a4[1] = 0;
  *(_QWORD *)(a1 + 488) = a5;
  *(_QWORD *)(a1 + 496) = a1;
  v20 = (volatile signed __int32 *)a4[1];
  if ( v20 )
  {
    if ( _InterlockedExchangeAdd(v20 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v20)(v20);
      if ( _InterlockedExchangeAdd(v20 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 8LL))(v20);
    }
  }
  return a1;
}

