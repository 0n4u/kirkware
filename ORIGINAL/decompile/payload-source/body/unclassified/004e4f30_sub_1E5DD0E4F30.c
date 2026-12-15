// RVA 0x4e4f30  size 238 B  kind function
// class -
// symbol sub_1E5DD0E4F30  category unclassified
// body is Hex-Rays output, unmodified: 004e4f30.c
// RVA 0x4E4F30  EA 0x1E5DD0E4F30  size 238
// name sub_1E5DD0E4F30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID __fastcall sub_1E5DD0E4F30(LPVOID lpMem, unsigned __int64 a2)
{
  SIZE_T v2; // rbx
  __int64 v4; // rcx
  SIZE_T v5; // rsi
  LPVOID result; // rax
  DWORD LastError; // eax
  int v8; // ebx
  int HeapInformation; // [rsp+40h] [rbp+8h] BYREF

  v2 = a2;
  if ( !lpMem )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v4);
    return nullptr;
  }
  if ( a2 > 0xFFFFFFFFFFFFFFE0uLL )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 12;
    return nullptr;
  }
  v5 = HeapSize(HeapHandle, 0, lpMem);
  if ( !v2 )
    v2 = 1;
  result = HeapReAlloc(HeapHandle, 0x10u, lpMem, v2);
  if ( !result )
  {
    if ( v2 <= v5 && v5 <= 0x4000 )
    {
      HeapInformation = -1;
      if ( !HeapQueryInformation(HeapHandle, HeapCompatibilityInformation, &HeapInformation, 4u, nullptr)
        || HeapInformation == 2 )
      {
        return lpMem;
      }
    }
    LastError = GetLastError();
    v8 = sub_1E5DD0C5B30(LastError);
    *(_DWORD *)sub_1E5DD0C5C70() = v8;
    return nullptr;
  }
  return result;
}

