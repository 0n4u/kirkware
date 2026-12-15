// RVA 0x1DFE30  EA 0x1E5DCDDFE30  size 130
// name sub_1E5DCDDFE30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDDFE30(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  int v3; // eax
  int v4; // ebx
  __m128i *error_code; // r8
  char *v6; // rdx
  _BYTE v7[16]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD pExceptionObject[7]; // [rsp+30h] [rbp-38h] BYREF

  v1 = *a1;
  if ( *a1 )
  {
    v2 = *(int *)(*(_QWORD *)v1 + 4LL);
    *(_DWORD *)(v2 + v1 + 16) &= 1u;
    v3 = 4;
    if ( *(_QWORD *)(v2 + v1 + 72) )
      v3 = 0;
    *(_DWORD *)(v2 + v1 + 16) |= v3;
    v4 = *(_DWORD *)(v2 + v1 + 20) & *(_DWORD *)(v2 + v1 + 16);
    if ( v4 )
    {
      error_code = (__m128i *)std::make_error_code((__int64)v7, 1);
      v6 = "ios_base::badbit set";
      if ( (v4 & 4) == 0 )
        v6 = "ios_base::eofbit set";
      sub_1E5DCC2F1B0(pExceptionObject, v6, error_code);
      throw (std::ios_base::failure *)pExceptionObject;
    }
  }
}

