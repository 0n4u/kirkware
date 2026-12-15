// RVA 0x2A700  EA 0x1E5DCC2A700  size 231
// name sub_1E5DCC2A700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void **__fastcall sub_1E5DCC2A700(void **a1, void *Src, size_t Size)
{
  unsigned __int64 v3; // r14
  void *v7; // rdi
  size_t v8; // rdi
  unsigned __int64 v9; // rdx
  _QWORD *v10; // rax
  _QWORD *v11; // r15

  v3 = (unsigned __int64)a1[3];
  if ( Size > v3 )
  {
    v8 = 0x7FFFFFFFFFFFFFFFLL;
    if ( Size > 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
    if ( (Size | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v9 = v3 >> 1;
      if ( v3 <= 0x7FFFFFFFFFFFFFFFLL - (v3 >> 1) )
      {
        v8 = Size | 0xF;
        if ( (Size | 0xF) < v3 + v9 )
          v8 = v3 + v9;
      }
    }
    v10 = sub_1E5DCC108E0(v8 + 1);
    a1[2] = (void *)Size;
    a1[3] = (void *)v8;
    v11 = v10;
    memcpy(v10, Src, Size);
    *((_BYTE *)v11 + Size) = 0;
    if ( v3 > 0xF )
      std::string::_Deallocate_for_capacity((__int64)a1, *a1, v3);
    *a1 = v11;
  }
  else
  {
    v7 = a1;
    if ( v3 > 0xF )
      v7 = *a1;
    a1[2] = (void *)Size;
    memcpy(v7, Src, Size);
    *((_BYTE *)v7 + Size) = 0;
  }
  return a1;
}

