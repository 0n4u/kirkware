// RVA 0x2F1F0  EA 0x1E5DCC2F1F0  size 125
// name sub_1E5DCC2F1F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC2F1F0(__int64 a1, char a2, char a3)
{
  int v3; // edx
  int v4; // edx
  char *v5; // rbx
  __m128i *error_code; // rax
  _BYTE v7[16]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD pExceptionObject[6]; // [rsp+30h] [rbp-38h] BYREF

  v3 = a2 & 0x17;
  *(_DWORD *)(a1 + 16) = v3;
  v4 = *(_DWORD *)(a1 + 20) & v3;
  if ( v4 )
  {
    if ( a3 )
      throw;
    if ( (v4 & 4) != 0 )
    {
      v5 = "ios_base::badbit set";
    }
    else
    {
      v5 = "ios_base::failbit set";
      if ( (v4 & 2) == 0 )
        v5 = "ios_base::eofbit set";
    }
    error_code = (__m128i *)std::make_error_code((__int64)v7, 1);
    sub_1E5DCC2F1B0(pExceptionObject, v5, error_code);
    throw (std::ios_base::failure *)pExceptionObject;
  }
}

