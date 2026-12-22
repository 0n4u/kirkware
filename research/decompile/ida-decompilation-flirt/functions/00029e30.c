// RVA 0x29E30  EA 0x1E5DCC29E30  size 287
// name sub_1E5DCC29E30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC29E30(void **Src, char a2)
{
  size_t v2; // rsi
  unsigned __int64 v4; // r14
  void **v5; // rdi
  __int64 result; // rax
  __int64 v7; // rbx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  _QWORD *v10; // rax
  _QWORD *v11; // rbp
  void *v12; // rbx

  v2 = (size_t)Src[2];
  v4 = (unsigned __int64)Src[3];
  v5 = Src;
  if ( v2 >= v4 )
  {
    v7 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v2 == 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
    v8 = (v2 + 1) | 0xF;
    if ( v8 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v9 = v4 >> 1;
      if ( v4 <= 0x7FFFFFFFFFFFFFFFLL - (v4 >> 1) )
      {
        v7 = (v2 + 1) | 0xF;
        if ( v8 < v4 + v9 )
          v7 = v4 + v9;
      }
    }
    v10 = sub_1E5DCC108E0(v7 + 1);
    v5[2] = (void *)(v2 + 1);
    v11 = v10;
    v5[3] = (void *)v7;
    if ( v4 <= 0xF )
    {
      result = (__int64)memcpy(v10, v5, v2);
      *((_BYTE *)v11 + v2) = a2;
      *((_BYTE *)v11 + v2 + 1) = 0;
    }
    else
    {
      v12 = *v5;
      memcpy(v10, *v5, v2);
      *((_BYTE *)v11 + v2) = a2;
      *((_BYTE *)v11 + v2 + 1) = 0;
      result = std::string::_Deallocate_for_capacity((__int64)v5, v12, v4);
    }
    *v5 = v11;
  }
  else
  {
    result = v2 + 1;
    Src[2] = (void *)(v2 + 1);
    if ( v4 > 0xF )
      v5 = (void **)*Src;
    *((_BYTE *)v5 + v2) = a2;
    *((_BYTE *)v5 + v2 + 1) = 0;
  }
  return result;
}

