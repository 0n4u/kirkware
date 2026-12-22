// RVA 0xe7484e  size 425 B  kind function
// class -
// symbol sub_1E5DDA7484E  category unclassified
// body is Hex-Rays output, unmodified: 00e7484e.c
// RVA 0xE7484E  EA 0x1E5DDA7484E  size 425
// name sub_1E5DDA7484E
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDA7484E(__int64 a1, __int64 _RDX, __int64 a3, __int64 a4)
{
  char v4; // cf
  _DWORD *v5; // rbx
  __int64 v6; // rdi
  int v7; // esi
  __int64 v8; // r10
  bool v9; // cf
  __int64 v10; // rax
  char v11; // tt
  __int64 v12; // [rsp+8h] [rbp-28h] BYREF
  __int64 v13; // [rsp+10h] [rbp-20h]
  _DWORD *v14; // [rsp+18h] [rbp-18h] BYREF
  __int64 v15; // [rsp+20h] [rbp-10h]
  __int64 v16; // [rsp+28h] [rbp-8h]
  __int64 v17; // [rsp+38h] [rbp+8h]

  v10 = 3990929214LL;
  v11 = v4 + __readgsbyte(v7 + 511665503);
  v9 = (unsigned __int8)v11 > 0x3Eu;
  LOBYTE(v10) = 62 - v11;
  if ( v11 <= 62 )
  {
    __asm { insd }
    v16 = 178;
    v13 = 3353538556LL;
    v15 = 14888296;
    v14 = (_DWORD *)v8;
    _InterlockedExchange64((volatile __int64 *)&v14, (__int64)&v14);
    v15 = v10;
    v14 = v5;
    v13 = v17;
    v12 = v6 + 1;
    _InterlockedExchange64(&v12, (__int64)&v14);
    sub_1E5DD97D581(3353538556LL, _RDX, a3, a4);
  }
  else
  {
    *v5 += v10 + v9;
    sub_1E5DDAFE3BD();
  }
}

