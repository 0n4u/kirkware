// RVA 0xeab7f8  size 1528 B  kind function
// class -
// symbol sub_1E5DDAAB7F8  category unclassified
// body is Hex-Rays output, unmodified: 00eab7f8.c
// RVA 0xEAB7F8  EA 0x1E5DDAAB7F8  size 1528
// name sub_1E5DDAAB7F8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDAAB7F8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // rbx
  _BYTE *v8; // rsi
  unsigned __int64 v9; // kr00_8
  __int64 v10[2]; // [rsp+0h] [rbp-48h] BYREF
  _QWORD v11[4]; // [rsp+10h] [rbp-38h] BYREF
  unsigned __int64 v12; // [rsp+30h] [rbp-18h]
  __int64 v13; // [rsp+38h] [rbp-10h] BYREF
  unsigned __int64 v14; // [rsp+40h] [rbp-8h]
  unsigned __int64 retaddr; // [rsp+48h] [rbp+0h] BYREF

  __asm { rcl     dword ptr [rax+rdi*4+2CBE2059h], 1 }
  *v8 = a2;
  LOBYTE(_RAX) = _RAX & 0x5F;
  *_RDI = *v8;
  BYTE1(v6) = *(_BYTE *)(v6 + 827234730);
  v9 = __readeflags();
  v12 = v9;
  v11[3] = 76;
  v11[2] = 15265904;
  v11[1] = _RAX;
  v11[0] = v6;
  v10[1] = v9;
  v10[0] = v6;
  _InterlockedExchange64(v10, (__int64)v11);
  v12 = v14;
  v14 = retaddr;
  v13 = a3;
  sub_1E5DD97D581(a1, a2, _InterlockedExchange64(&v13, (__int64)&retaddr), a4);
}

