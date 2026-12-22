// RVA 0x12ef60  size 119 B  kind function
// class -
// symbol sub_1E5DCD2EF60  category unclassified
// body is Hex-Rays output, unmodified: 0012ef60.c
// RVA 0x12EF60  EA 0x1E5DCD2EF60  size 119
// name sub_1E5DCD2EF60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD2EF60(__int64 a1)
{
  _BYTE *v1; // rdi
  __int64 result; // rax

  v1 = (_BYTE *)(a1 + 56);
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(a1 + 16))(
             *(_QWORD *)(a1 + 40),
             a1 + 56,
             *(unsigned int *)(a1 + 52));
  *(_DWORD *)(a1 + 184) += *(_DWORD *)(a1 + 192) - *(_DWORD *)(a1 + 208);
  *(_QWORD *)(a1 + 192) = v1;
  if ( (_DWORD)result )
  {
    *(_QWORD *)(a1 + 200) = a1 + (int)result + 56LL;
  }
  else
  {
    *(_DWORD *)(a1 + 48) = 0;
    *(_QWORD *)(a1 + 200) = a1 + 57;
    *v1 = 0;
    return a1 + 57;
  }
  return result;
}

