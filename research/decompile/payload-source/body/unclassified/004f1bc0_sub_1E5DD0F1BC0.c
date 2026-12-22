// RVA 0x4f1bc0  size 112 B  kind function
// class -
// symbol sub_1E5DD0F1BC0  category unclassified
// body is Hex-Rays output, unmodified: 004f1bc0.c
// RVA 0x4F1BC0  EA 0x1E5DD0F1BC0  size 112
// name sub_1E5DD0F1BC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DD0F1BC0(volatile __int32 *a1, __int64 a2)
{
  void *v3; // rbx
  HANDLE v4; // rax
  char *v5; // rcx
  int result; // eax

  _InterlockedExchange(a1, 0);
  v3 = *(void **)(a2 + 16);
  if ( v3 )
    return SetEvent(v3);
  if ( !*(_BYTE *)(a2 + 24) )
    sub_1E5DD0F1970((_BYTE *)(a2 + 24), (__int64)a1);
  v4 = OpenEventA(0x100002u, 0, (LPCSTR)(a2 + 24));
  v5 = *(char **)(a2 + 16);
  v3 = v4;
  result = (_DWORD)v5 - 1;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    result = CloseHandle(v5);
  *(_QWORD *)(a2 + 16) = v3;
  if ( v3 )
    return SetEvent(v3);
  return result;
}

