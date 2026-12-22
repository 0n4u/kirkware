// RVA 0xe332c6  size 17 B  kind function
// class -
// symbol sub_1E5DDA332C6  category unclassified
// body is Hex-Rays output, unmodified: 00e332c6.c
// RVA 0xE332C6  EA 0x1E5DDA332C6  size 17
// name sub_1E5DDA332C6
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDA332C6(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v6; // rbp
  __int64 v7; // rdx
  __int64 v8[2]; // [rsp-8h] [rbp-30h] BYREF
  __int64 v9; // [rsp+8h] [rbp-20h] BYREF
  __int64 v10; // [rsp+10h] [rbp-18h]
  __int64 v11; // [rsp+18h] [rbp-10h]
  __int64 v12; // [rsp+20h] [rbp-8h]
  __int64 v13; // [rsp+38h] [rbp+10h]

  __asm { lock wait }
  if ( (v4 & 0x1B) == 0 )
  {
    __asm { rcl     dword ptr [rbx-16FEFFFFh], 1 }
    JUMPOUT(0x1E5DDA332D7LL);
  }
  LOBYTE(v4) = __inbyte(a2);
  *(_BYTE *)(v4 - 119) |= a1;
  LOBYTE(v4) = v4 + 36;
  v7 = v12;
  v12 = 14996370;
  v11 = v4;
  v10 = 2143750513;
  v9 = v6;
  _InterlockedExchange64(&v9, (__int64)&v9);
  v11 = _RBX;
  v10 = v13;
  v9 = v12;
  v8[1] = v12;
  v8[0] = v12;
  _InterlockedExchange64(v8, (__int64)&v9);
  sub_1E5DD99B581(a1, v7, a3, a4);
}

