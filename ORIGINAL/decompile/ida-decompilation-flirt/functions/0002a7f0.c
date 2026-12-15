// RVA 0x2A7F0  EA 0x1E5DCC2A7F0  size 317
// name sub_1E5DCC2A7F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC2A7F0(_QWORD *Src, void *a2, size_t Size)
{
  unsigned __int64 v3; // r15
  size_t v5; // r14
  _QWORD *v8; // rax
  char *v9; // rbx
  size_t v10; // rbx
  size_t v11; // r12
  size_t v12; // rcx
  unsigned __int64 v13; // rdx
  _QWORD *v14; // rax
  _QWORD *v15; // rbp
  char *v16; // r12
  _QWORD *v17; // rbx

  v3 = Src[3];
  v5 = Src[2];
  if ( Size > v3 - v5 )
  {
    v10 = 0x7FFFFFFFFFFFFFFFLL;
    if ( 0x7FFFFFFFFFFFFFFFLL - v5 < Size )
      sub_1E5DCC05CE0();
    v11 = v5 + Size;
    v12 = (v5 + Size) | 0xF;
    if ( v12 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v13 = v3 >> 1;
      if ( v3 <= 0x7FFFFFFFFFFFFFFFLL - (v3 >> 1) )
      {
        v10 = (v5 + Size) | 0xF;
        if ( v12 < v3 + v13 )
          v10 = v3 + v13;
      }
    }
    v14 = sub_1E5DCC108E0(v10 + 1);
    Src[2] = v11;
    v15 = v14;
    Src[3] = v10;
    v16 = (char *)v14 + v5;
    if ( v3 <= 0xF )
    {
      memcpy(v14, Src, v5);
      memcpy(v16, a2, Size);
      v16[Size] = 0;
    }
    else
    {
      v17 = (_QWORD *)*Src;
      memcpy(v14, (const void *)*Src, v5);
      memcpy(v16, a2, Size);
      v16[Size] = 0;
      std::string::_Deallocate_for_capacity((__int64)Src, v17, v3);
    }
    *Src = v15;
  }
  else
  {
    Src[2] = v5 + Size;
    v8 = Src;
    if ( v3 > 0xF )
      v8 = (_QWORD *)*Src;
    v9 = (char *)v8 + v5;
    memcpy((char *)v8 + v5, a2, Size);
    v9[Size] = 0;
  }
  return Src;
}

