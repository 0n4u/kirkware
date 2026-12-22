// RVA 0x3B850  EA 0x1E5DCC3B850  size 278
// name sub_1E5DCC3B850
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC3B850(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v6; // rbx
  int v7; // eax
  char *v8; // rbx
  __m128i *error_code; // rax
  _BYTE v10[16]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD pExceptionObject[6]; // [rsp+30h] [rbp-38h] BYREF

  *(_QWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 24) = 513;
  *(_QWORD *)(a1 + 32) = 6;
  *(_QWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  sub_1E5DCC2F280(a1, 0);
  v6 = operator new(0x10u);
  v6[1] = std::locale::_Init(1);
  *(_QWORD *)(a1 + 64) = v6;
  *(_QWORD *)(a1 + 72) = a2;
  *(_QWORD *)(a1 + 80) = 0;
  *(_BYTE *)(a1 + 88) = sub_1E5DCC39D20(a1, 0x20u);
  if ( !*(_QWORD *)(a1 + 72) )
  {
    *(_DWORD *)(a1 + 16) &= 0x13u;
    *(_DWORD *)(a1 + 16) |= 4u;
    v7 = *(_DWORD *)(a1 + 20) & *(_DWORD *)(a1 + 16);
    if ( v7 )
    {
      if ( (v7 & 4) != 0 )
      {
        v8 = "ios_base::badbit set";
      }
      else
      {
        v8 = "ios_base::failbit set";
        if ( (v7 & 2) == 0 )
          v8 = "ios_base::eofbit set";
      }
      error_code = (__m128i *)std::make_error_code((__int64)v10, 1);
      sub_1E5DCC2F1B0(pExceptionObject, v8, error_code);
      throw (std::ios_base::failure *)pExceptionObject;
    }
  }
  if ( a3 )
    std::ios_base::_Addstd((struct std::ios_base *)a1);
}

