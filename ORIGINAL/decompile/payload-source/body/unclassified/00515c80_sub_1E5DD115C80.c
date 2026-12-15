// RVA 0x515c80  size 158 B  kind function
// class -
// symbol sub_1E5DD115C80  category unclassified
// body is Hex-Rays output, unmodified: 00515c80.c
// RVA 0x515C80  EA 0x1E5DD115C80  size 158
// name sub_1E5DD115C80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD115C80(
        unsigned __int16 *a1,
        int a2,
        int a3,
        _BYTE *a4,
        unsigned __int64 a5,
        unsigned __int64 *a6)
{
  int v8; // edx
  __int16 v10; // bx
  int v11; // ecx
  __int64 result; // rax
  void *v13; // rdi
  unsigned int v14; // ebx
  LPVOID lpMem; // [rsp+40h] [rbp+8h] BYREF

  v8 = a1[1];
  v10 = 0;
  v11 = *a1;
  lpMem = nullptr;
  result = sub_1E5DD115EC0(v11, v8, a2, a3, (__int64)&lpMem);
  if ( !(_DWORD)result )
  {
    if ( (*a1 & 0xCF00) == 0x4100 )
      v10 = (unsigned __int8)*a1;
    v13 = lpMem;
    v14 = sub_1E5DD115B80(v10 | 0x4100u, lpMem, a4, a5, a6);
    sub_1E5DD110600((__int64)v13);
    sub_1E5DD0C58E0(v13);
    return v14;
  }
  return result;
}

