// RVA 0xe16a0  size 700 B  kind function
// class -
// symbol sub_1E5DCCE16A0  category unclassified
// body is Hex-Rays output, unmodified: 000e16a0.c
// RVA 0xE16A0  EA 0x1E5DCCE16A0  size 700
// name sub_1E5DCCE16A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCCE16A0(_QWORD *a1)
{
  unsigned __int64 result; // rax
  __int64 v3; // r12
  __int64 v4; // rax
  __int64 v5; // rsi
  __int64 *v6; // rax
  __int64 v7; // rdx
  __int64 *v8; // rbx
  __int64 *v9; // r14
  __int64 *i; // rdi
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  _QWORD v18[2]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v19[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B8h]
  __int64 v22; // [rsp+58h] [rbp-B0h]
  __int64 v23; // [rsp+60h] [rbp-A8h]
  _BYTE v24[56]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE *v25; // [rsp+A0h] [rbp-68h]
  _QWORD v26[4]; // [rsp+A8h] [rbp-60h] BYREF
  char v27; // [rsp+C8h] [rbp-40h] BYREF
  char *v28; // [rsp+100h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+130h] [rbp+28h] BYREF
  __int64 *v30; // [rsp+138h] [rbp+30h] BYREF

  result = (unsigned __int64)&retaddr;
  if ( a1[5] )
  {
    v3 = 8LL * (unsigned int)TlsIndex;
    do
    {
      if ( dword_1E5DD76E6DC > *(_DWORD *)(*(_QWORD *)((char *)NtCurrentTeb()->ThreadLocalStoragePointer + v3) + 16LL) )
      {
        sub_1E5DD09BE68(&dword_1E5DD76E6DC);
        if ( dword_1E5DD76E6DC == -1 )
        {
          sub_1E5DD09C278(nullsub_5);
          sub_1E5DD09BDFC(&dword_1E5DD76E6DC);
        }
      }
      v4 = a1[4];
      LODWORD(v18[0]) = 100;
      v18[1] = &off_1E5DD2FAB00;
      v5 = a1[1] + 40 * v4;
      v6 = *(__int64 **)(v5 + 8);
      if ( v6 != *(__int64 **)(v5 + 16) )
      {
        v19[0] = v26;
        v19[1] = v18;
        do
        {
          sub_1E5DCCDFB60(v26, v6);
          v8 = *(__int64 **)(v5 + 8);
          v9 = *(__int64 **)(v5 + 16);
          for ( i = v8 + 12; i != v9; i += 12 )
          {
            sub_1E5DCCDFB60(&v20, i);
            if ( v8 != &v20 )
            {
              v11 = *v8;
              *v8 = v20;
              v20 = v11;
              v12 = v8[1];
              v8[1] = v21;
              v21 = v12;
              v13 = v8[2];
              v8[2] = v22;
              v22 = v13;
            }
            v14 = v23;
            v23 = v8[3];
            v8[3] = v14;
            sub_1E5DCD0DE80(v8 + 4, v24);
            if ( v25 )
            {
              v30 = &v20;
              sub_1E5DCCFE410(&v30);
              if ( v25 )
              {
                LOBYTE(v15) = v25 != v24;
                (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v25 + 32LL))(v25, v15);
                v25 = nullptr;
              }
            }
            sub_1E5DCD040B0(&v20);
            v8 += 12;
          }
          sub_1E5DCCDFD10(*(_QWORD *)(v5 + 16) - 96LL, v7);
          *(_QWORD *)(v5 + 16) -= 96LL;
          sub_1E5DCCFE530(v19);
          if ( v28 )
          {
            v30 = v26;
            sub_1E5DCCFE410(&v30);
            if ( v28 )
            {
              LOBYTE(v16) = v28 != &v27;
              (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v28 + 32LL))(v28, v16);
              v28 = nullptr;
            }
          }
          sub_1E5DCD040B0(v26);
          v6 = *(__int64 **)(v5 + 8);
        }
        while ( v6 != *(__int64 **)(v5 + 16) );
      }
      ++a1[4];
      v17 = a1[5] - 1LL;
      a1[5] = v17;
      result = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[2] - a1[1]) >> 3);
      if ( result == a1[4] )
        a1[4] = 0;
    }
    while ( v17 );
  }
  return result;
}

