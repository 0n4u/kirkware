// RVA 0x4d78d8  size 175 B  kind function
// class -
// symbol sub_1E5DD0D78D8  category crt-stl
// body is Hex-Rays output, unmodified: 004d78d8.c
// RVA 0x4D78D8  EA 0x1E5DD0D78D8  size 175
// name sub_1E5DD0D78D8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LARGE_INTEGER __fastcall sub_1E5DD0D78D8(int a1, LARGE_INTEGER a2, DWORD a3, __int64 a4)
{
  __int64 v4; // rdi
  void *v8; // rax
  LARGE_INTEGER result; // rax
  DWORD LastError; // eax
  LARGE_INTEGER NewFilePointer; // [rsp+20h] [rbp-18h] BYREF

  v4 = a1;
  v8 = (void *)sub_1E5DD0D40D8(a1);
  if ( v8 == (void *)-1LL )
  {
    *(_BYTE *)(a4 + 48) = 1;
    *(_DWORD *)(a4 + 44) = 9;
    return (LARGE_INTEGER)-1LL;
  }
  NewFilePointer.QuadPart = 0;
  if ( !SetFilePointerEx(v8, a2, &NewFilePointer, a3) )
  {
    LastError = GetLastError();
    sub_1E5DD0C5C28(LastError, a4);
    return (LARGE_INTEGER)-1LL;
  }
  result = NewFilePointer;
  if ( NewFilePointer.QuadPart == -1 )
    return (LARGE_INTEGER)-1LL;
  *(_BYTE *)(qword_1E5DD3E5CD0[v4 >> 6] + 72 * (v4 & 0x3F) + 56) &= ~2u;
  return result;
}

