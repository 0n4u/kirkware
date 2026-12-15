// RVA 0x67080  size 171 B  kind method
// class LZMA::Bootil::AutoBuffer  vtable slot 2
// symbol ?EnsureCapacity@AutoBuffer@Bootil@LZMA@@UEAA_NI@Z  category unclassified
// body is Hex-Rays output, unmodified: 00067080.c
// RVA 0x67080  EA 0x1E5DCC67080  size 171
// name ?EnsureCapacity@AutoBuffer@Bootil@LZMA@@UEAA_NI@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall LZMA::Bootil::AutoBuffer::EnsureCapacity(LZMA::Bootil::AutoBuffer *this, unsigned int a2)
{
  __int64 v3; // rsi
  void *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rbp
  void *v8; // rax

  v3 = a2;
  if ( a2 <= *((_DWORD *)this + 4) )
    return 1;
  if ( a2 > 0x20000000 )
    return 0;
  v5 = *((void **)this + 1);
  if ( v5 )
  {
    v7 = sub_1E5DD0CAFF0(v5, a2);
    if ( !v7 )
    {
      v8 = (void *)sub_1E5DD0CB000(v3);
      v7 = (__int64)v8;
      if ( !v8 )
        return 0;
      memmove(v8, *((const void **)this + 1), *((unsigned int *)this + 4));
      sub_1E5DD0C58E0(*((LPVOID *)this + 1));
    }
    *((_QWORD *)this + 1) = v7;
LABEL_12:
    *((_DWORD *)this + 4) = v3;
    return 1;
  }
  v6 = sub_1E5DD0CB000(a2);
  *((_QWORD *)this + 1) = v6;
  if ( v6 )
    goto LABEL_12;
  return 0;
}

