// RVA 0x4f33f0  size 203 B  kind function
// class -
// symbol sub_1E5DD0F33F0  category unclassified
// body is Hex-Rays output, unmodified: 004f33f0.c
// RVA 0x4F33F0  EA 0x1E5DD0F33F0  size 203
// name sub_1E5DD0F33F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F33F0(__int64 a1)
{
  __int64 v1; // rax
  const void *v3; // rdi
  __int64 result; // rax
  __int64 v5; // rcx

  v1 = *(int *)(a1 + 768);
  v3 = *(const void **)(a1 + 136);
  if ( *(_DWORD *)(a1 + 100) != (_DWORD)v1 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, __int64))(a1 + 48))(*(_QWORD *)(a1 + 64), v1 + 542);
    *(_QWORD *)(a1 + 136) = result;
    if ( !result )
    {
      *(_QWORD *)(a1 + 136) = v3;
      return result;
    }
    *(_BYTE *)(*(int *)(a1 + 768) + result - 2) = 0;
    *(_BYTE *)(*(int *)(a1 + 768) + *(_QWORD *)(a1 + 136) - 1LL) = 0;
    if ( v3 )
    {
      memmove(*(void **)(a1 + 136), v3, *(int *)(a1 + 88));
      (*(void (__fastcall **)(_QWORD, const void *))(a1 + 56))(*(_QWORD *)(a1 + 64), v3);
    }
    v5 = *(int *)(a1 + 768);
    *(_DWORD *)(a1 + 100) = v5;
    *(_DWORD *)(a1 + 104) = v5 - 1;
    *(_QWORD *)(a1 + 144) = *(_QWORD *)(a1 + 136) + v5;
  }
  return 1;
}

