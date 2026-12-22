// RVA 0xe7dd55  size 3435 B  kind function
// class -
// symbol sub_1E5DDA7DD55  category unclassified
// body is Hex-Rays output, unmodified: 00e7dd55.c
// RVA 0xE7DD55  EA 0x1E5DDA7DD55  size 3435
// name sub_1E5DDA7DD55
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDA7DD55(unsigned int a1, __int64 a2, __int64 a3)
{
  char v3; // zf
  char v4; // sf
  char v5; // of
  unsigned int v6; // eax
  __int64 v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // r15
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // et0
  __int64 v13; // r9
  __int64 v14; // [rsp-8h] [rbp-18h] BYREF
  __int64 v15; // [rsp+0h] [rbp-10h]
  __int64 v16; // [rsp+8h] [rbp-8h] BYREF

  v12 = v6;
  v10 = a1;
  v11 = v12;
  if ( v4 ^ v5 | v3 )
    JUMPOUT(0x1E5DDA7DDBDLL);
  v13 = v15;
  v16 = v10;
  v15 = v7;
  v14 = v8;
  _InterlockedExchange64(&v14, (__int64)&v16);
  v14 = v9;
  _InterlockedExchange64(&v14, (__int64)&v16);
  v15 = 3336457;
  sub_1E5DD94D2B0(v11, a2, a3, v13);
}

