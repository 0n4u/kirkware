// RVA 0x4d67c0  size 235 B  kind function
// class -
// symbol sub_1E5DD0D67C0  category unclassified
// body is Hex-Rays output, unmodified: 004d67c0.c
// RVA 0x4D67C0  EA 0x1E5DD0D67C0  size 235
// name sub_1E5DD0D67C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D67C0(__int64 a1, LPCWSTR *a2)
{
  DWORD FullPathNameW; // eax
  __int64 v5; // rdi
  DWORD LastError; // eax
  __int64 result; // rax
  __int64 v8; // rbp
  WCHAR *v9; // r8
  __int64 v10; // rdx
  DWORD v11; // eax

  FullPathNameW = GetFullPathNameW(*a2, *(_DWORD *)(a1 + 24), *(LPWSTR *)(a1 + 16), nullptr);
  v5 = FullPathNameW;
  if ( !FullPathNameW )
    goto LABEL_2;
  if ( (unsigned __int64)FullPathNameW <= *(_QWORD *)(a1 + 24) )
  {
    *(_QWORD *)(a1 + 32) = FullPathNameW;
    return 0;
  }
  v8 = FullPathNameW + 1LL;
  if ( *(_BYTE *)(a1 + 40) )
  {
    sub_1E5DD0C58E0(*(LPVOID *)(a1 + 16));
    *(_BYTE *)(a1 + 40) = 0;
  }
  v9 = (WCHAR *)sub_1E5DD0CB000(2 * v5 + 2);
  *(_QWORD *)(a1 + 16) = v9;
  result = v9 == nullptr ? 0xC : 0;
  if ( v9 )
    result = 0;
  *(_BYTE *)(a1 + 40) = v9 != nullptr;
  v10 = v8 & -(__int64)(v9 != nullptr);
  *(_QWORD *)(a1 + 24) = v10;
  if ( !(_DWORD)result )
  {
    v11 = GetFullPathNameW(*a2, v10, v9, nullptr);
    if ( !v11 )
    {
LABEL_2:
      LastError = GetLastError();
      sub_1E5DD0C5C00(LastError);
      return *(unsigned int *)sub_1E5DD0C5C70();
    }
    *(_QWORD *)(a1 + 32) = v11;
    return 0;
  }
  return result;
}

