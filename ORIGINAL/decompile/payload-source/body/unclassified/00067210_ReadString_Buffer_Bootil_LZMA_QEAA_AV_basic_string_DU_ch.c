// RVA 0x67210  size 477 B  kind function
// class -
// symbol ?ReadString@Buffer@Bootil@LZMA@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ  category unclassified
// body is Hex-Rays output, unmodified: 00067210.c
// RVA 0x67210  EA 0x1E5DCC67210  size 477
// name ?ReadString@Buffer@Bootil@LZMA@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall LZMA::Bootil::Buffer::ReadString(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // r8
  char v6; // r15
  size_t v7; // rsi
  unsigned __int64 v8; // r14
  _QWORD *v9; // rax
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rcx
  void *v12; // rbp
  _QWORD *v13; // rdi

  *(_OWORD *)a2 = 0;
  a2[2] = 0;
  a2[3] = 15;
  *(_BYTE *)a2 = 0;
  v4 = *(unsigned int *)(a1 + 20);
  v5 = *(unsigned int *)(a1 + 16);
  if ( v4 + 1 <= v5 )
  {
    v6 = (char)a2;
    while ( 1 )
    {
      if ( (int)v4 + 1 <= (unsigned int)v5 )
      {
        v6 = *(_BYTE *)(v4 + *(_QWORD *)(a1 + 8));
        *(_DWORD *)(a1 + 20) = v4 + 1;
      }
      if ( !v6 )
        break;
      v7 = a2[2];
      v8 = a2[3];
      if ( v7 >= v8 )
      {
        if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
          std::_Xlength_error();
        v10 = (v7 + 1) | 0xF;
        if ( v10 <= 0x7FFFFFFFFFFFFFFFLL )
        {
          v11 = v8 >> 1;
          if ( v8 <= 0x7FFFFFFFFFFFFFFFLL - (v8 >> 1) )
          {
            if ( v10 < v8 + v11 )
              v10 = v8 + v11;
          }
          else
          {
            v10 = 0x7FFFFFFFFFFFFFFFLL;
          }
        }
        else
        {
          v10 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v12 = (void *)operator_new(v10 + 1);
        a2[2] = v7 + 1;
        a2[3] = v10;
        if ( v8 <= 0xF )
        {
          memmove(v12, a2, v7);
          *((_BYTE *)v12 + v7) = v6;
          *((_BYTE *)v12 + v7 + 1) = 0;
        }
        else
        {
          v13 = (_QWORD *)*a2;
          memmove(v12, (const void *)*a2, v7);
          *((_BYTE *)v12 + v7) = v6;
          *((_BYTE *)v12 + v7 + 1) = 0;
          if ( v8 + 1 >= 0x1000 )
          {
            if ( (unsigned __int64)v13 - *(v13 - 1) - 8 > 0x1F )
              invalid_parameter_noinfo_noreturn();
            v13 = (_QWORD *)*(v13 - 1);
          }
          operator_delete(v13);
        }
        *a2 = v12;
      }
      else
      {
        a2[2] = v7 + 1;
        v9 = a2;
        if ( v8 > 0xF )
          v9 = (_QWORD *)*a2;
        *((_BYTE *)v9 + v7) = v6;
        *((_BYTE *)v9 + v7 + 1) = 0;
      }
      v4 = *(unsigned int *)(a1 + 20);
      if ( v4 + 1 > (unsigned __int64)*(unsigned int *)(a1 + 16) )
        break;
      LODWORD(v5) = *(_DWORD *)(a1 + 16);
    }
  }
  return a2;
}

