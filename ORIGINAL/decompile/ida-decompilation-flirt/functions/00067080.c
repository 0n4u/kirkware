// RVA 0x67080  EA 0x1E5DCC67080  size 171
// name ?EnsureCapacity@AutoBuffer@Bootil@LZMA@@UEAA_NI@Z
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall LZMA::Bootil::AutoBuffer::EnsureCapacity(LZMA::Bootil::AutoBuffer *this, unsigned int a2)
{
  size_t v3; // rsi
  void *v5; // rcx
  void *v6; // rax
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
    v7 = j__realloc_base(v5, a2);
    if ( !v7 )
    {
      v8 = j__malloc_base(v3);
      v7 = (__int64)v8;
      if ( !v8 )
        return 0;
      memcpy(v8, *((const void **)this + 1), *((unsigned int *)this + 4));
      j__free_base(*((LPVOID *)this + 1));
    }
    *((_QWORD *)this + 1) = v7;
LABEL_12:
    *((_DWORD *)this + 4) = v3;
    return 1;
  }
  v6 = j__malloc_base(a2);
  *((_QWORD *)this + 1) = v6;
  if ( v6 )
    goto LABEL_12;
  return 0;
}

