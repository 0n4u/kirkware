// RVA 0x3b850  size 278 B  kind function
// class -
// symbol InitStream  category crt-stl  confidence CONFIRMED
// body is Hex-Rays output, unmodified: 0003b850.c
// RVA 0x3B850  EA 0x1E5DCC3B850  size 278
// name InitStream
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall InitStream(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 result; // rax
  char *v9; // rbx
  __m128i *v10; // rax
  _BYTE v11[16]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v12[6]; // [rsp+30h] [rbp-38h] BYREF

  *(_QWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 24) = 513;
  *(_QWORD *)(a1 + 32) = 6;
  *(_QWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  sub_1E5DCC2F280(a1, 0);
  v6 = sub_1E5DD09BEE4(16);
  LOBYTE(v7) = 1;
  *(_QWORD *)(v6 + 8) = sub_1E5DD09FDC8(v7);
  *(_QWORD *)(a1 + 64) = v6;
  *(_QWORD *)(a1 + 72) = a2;
  *(_QWORD *)(a1 + 80) = 0;
  result = sub_1E5DCC39D20(a1, 0x20u);
  *(_BYTE *)(a1 + 88) = result;
  if ( !*(_QWORD *)(a1 + 72) )
  {
    *(_DWORD *)(a1 + 16) &= 0x13u;
    *(_DWORD *)(a1 + 16) |= 4u;
    result = (unsigned int)(*(_DWORD *)(a1 + 20) & *(_DWORD *)(a1 + 16));
    if ( (*(_DWORD *)(a1 + 20) & *(_DWORD *)(a1 + 16)) != 0 )
    {
      if ( (*(_BYTE *)(a1 + 20) & *(_BYTE *)(a1 + 16) & 4) != 0 )
      {
        v9 = "ios_base::badbit set";
      }
      else
      {
        v9 = "ios_base::failbit set";
        if ( (*(_BYTE *)(a1 + 20) & *(_BYTE *)(a1 + 16) & 2) == 0 )
          v9 = "ios_base::eofbit set";
      }
      v10 = (__m128i *)sub_1E5DCC2E9D0((__int64)v11, 1);
      sub_1E5DCC2F1B0(v12, v9, v10);
      sub_1E5DD0BE040(v12, &_TI5_AVfailure_ios_base_std__);
      JUMPOUT(0x1E5DCC3B965LL);
    }
  }
  if ( a3 )
    return sub_1E5DD0A0750(a1);
  return result;
}

