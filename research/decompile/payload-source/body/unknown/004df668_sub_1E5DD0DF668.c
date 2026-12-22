// RVA 0x4df668  size 490 B  kind function
// class -
// symbol sub_1E5DD0DF668  category unknown
// body is Hex-Rays output, unmodified: 004df668.c
// RVA 0x4DF668  EA 0x1E5DD0DF668  size 490
// name sub_1E5DD0DF668
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0DF668(__int64 a1)
{
  int v2; // edi
  __int64 result; // rax
  void *v4; // rsi
  __int64 v5; // r14
  char **v6; // r15
  __int64 *v7; // rbp
  unsigned __int16 *v8; // rax
  int v9; // ecx
  int v10; // r8d
  int v11; // eax
  volatile signed __int32 *v12; // rcx
  volatile signed __int32 *v13; // rdx
  volatile signed __int32 *v14; // rcx
  volatile signed __int32 *v15; // rcx

  v2 = 1;
  result = sub_1E5DD0E0740(1702);
  v4 = (void *)result;
  if ( result )
  {
    v5 = result + 4;
    *(_DWORD *)result = 1;
    *(_WORD *)(result + 4) = 0;
    v6 = (char **)(a1 + 72);
    sub_1E5DD0DF55C(result + 4, 849, 3, (__int64)L"LC_COLLATE");
    v7 = (__int64 *)&off_1E5DD1F73C8;
    do
    {
      if ( (unsigned int)sub_1E5DD0EBB20(v5, 849, L";") )
        invalid_parameter_noinfo_noreturn();
      v8 = (unsigned __int16 *)*v6;
      do
      {
        v9 = *(unsigned __int16 *)((char *)v8 + v6[4] - *v6);
        v10 = *v8 - v9;
        if ( v10 )
          break;
        ++v8;
      }
      while ( v9 );
      v11 = 0;
      if ( !v10 )
        v11 = v2;
      v2 = v11;
      v7 += 3;
      v6 += 4;
      sub_1E5DD0DF55C(v5, 849, 3, *v7);
    }
    while ( (__int64)v7 < (__int64)&off_1E5DD1F7428 );
    if ( v2 )
    {
      sub_1E5DD0E06E0(v4);
      v14 = *(volatile signed __int32 **)(a1 + 56);
      if ( v14 && _InterlockedExchangeAdd(v14, 0xFFFFFFFF) == 1 )
        sub_1E5DD0E06E0(*(LPVOID *)(a1 + 56));
      v15 = *(volatile signed __int32 **)(a1 + 48);
      if ( v15 && _InterlockedExchangeAdd(v15, 0xFFFFFFFF) == 1 )
        sub_1E5DD0E06E0(*(LPVOID *)(a1 + 48));
      result = *(_QWORD *)(a1 + 104);
      *(_QWORD *)(a1 + 48) = 0;
      *(_QWORD *)(a1 + 32) = 0;
      *(_QWORD *)(a1 + 56) = 0;
      *(_QWORD *)(a1 + 40) = 0;
    }
    else
    {
      v12 = *(volatile signed __int32 **)(a1 + 56);
      if ( v12 && _InterlockedExchangeAdd(v12, 0xFFFFFFFF) == 1 )
        sub_1E5DD0E06E0(*(LPVOID *)(a1 + 56));
      v13 = *(volatile signed __int32 **)(a1 + 48);
      if ( v13 )
      {
        if ( _InterlockedExchangeAdd(v13, 0xFFFFFFFF) == 1 )
          sub_1E5DD0E06E0(*(LPVOID *)(a1 + 48));
      }
      *(_QWORD *)(a1 + 48) = 0;
      *(_QWORD *)(a1 + 32) = 0;
      *(_QWORD *)(a1 + 56) = v4;
      *(_QWORD *)(a1 + 40) = v5;
      return v5;
    }
  }
  return result;
}

