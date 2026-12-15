// RVA 0x16a940  size 691 B  kind function
// class -
// symbol sub_1E5DCD6A940  category unclassified
// body is Hex-Rays output, unmodified: 0016a940.c
// RVA 0x16A940  EA 0x1E5DCD6A940  size 691
// name sub_1E5DCD6A940
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD6A940(__int64 a1, __int64 *a2)
{
  unsigned __int8 *v2; // rdi
  _QWORD *v4; // rsi
  unsigned __int8 *v5; // r13
  unsigned __int8 *v6; // rcx
  unsigned __int8 v7; // di
  size_t v8; // r8
  const char *v9; // rdx
  size_t v10; // r14
  unsigned __int64 v11; // r15
  _BYTE *v12; // rax
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rcx
  void *v15; // rbp
  _QWORD *v16; // rsi
  _BYTE v18[8]; // [rsp+88h] [rbp+10h] BYREF
  unsigned __int8 *v19; // [rsp+90h] [rbp+18h]

  v2 = (unsigned __int8 *)a2;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 15;
  *(_BYTE *)a1 = 0;
  v4 = a2 + 2;
  sub_1E5DCC1E9F0((void **)a1, a2[2] + 8);
  if ( *((_QWORD *)v2 + 3) <= 0xFu )
  {
    v5 = v2;
    v6 = v2;
  }
  else
  {
    v5 = *(unsigned __int8 **)v2;
    v6 = *(unsigned __int8 **)v2;
    v2 = *(unsigned __int8 **)v2;
  }
  v19 = &v6[*v4];
  if ( v2 != v19 )
  {
    do
    {
      v7 = *v5;
      if ( *v5 == 92 )
      {
        v8 = 2;
        v9 = "\\\\";
      }
      else
      {
        switch ( v7 )
        {
          case 0x22u:
            v8 = 2;
            v9 = "\\\"";
            break;
          case 0xAu:
            v8 = 2;
            v9 = "\\n";
            break;
          case 9u:
            v8 = 2;
            v9 = "\\t";
            break;
          case 0xDu:
            v8 = 2;
            v9 = "\\r";
            break;
          default:
            if ( v7 >= 0x20u && v7 != 127 )
            {
              v10 = *(_QWORD *)(a1 + 16);
              v11 = *(_QWORD *)(a1 + 24);
              if ( v10 >= v11 )
              {
                if ( v10 == 0x7FFFFFFFFFFFFFFFLL )
                  std::_Xlength_error();
                v13 = (v10 + 1) | 0xF;
                if ( v13 <= 0x7FFFFFFFFFFFFFFFLL )
                {
                  v14 = v11 >> 1;
                  if ( v11 <= 0x7FFFFFFFFFFFFFFFLL - (v11 >> 1) )
                  {
                    if ( v13 < v11 + v14 )
                      v13 = v11 + v14;
                  }
                  else
                  {
                    v13 = 0x7FFFFFFFFFFFFFFFLL;
                  }
                }
                else
                {
                  v13 = 0x7FFFFFFFFFFFFFFFLL;
                }
                v15 = (void *)operator_new(v13 + 1);
                *(_QWORD *)(a1 + 16) = v10 + 1;
                *(_QWORD *)(a1 + 24) = v13;
                if ( v11 <= 0xF )
                {
                  memmove(v15, (const void *)a1, v10);
                  *((_BYTE *)v15 + v10) = v7;
                  *((_BYTE *)v15 + v10 + 1) = 0;
                  *(_QWORD *)a1 = v15;
                }
                else
                {
                  v16 = *(_QWORD **)a1;
                  memmove(v15, *(const void **)a1, v10);
                  *((_BYTE *)v15 + v10) = v7;
                  *((_BYTE *)v15 + v10 + 1) = 0;
                  if ( v11 + 1 >= 0x1000 )
                  {
                    if ( (unsigned __int64)v16 - *(v16 - 1) - 8 > 0x1F )
                      invalid_parameter_noinfo_noreturn();
                    v16 = (_QWORD *)*(v16 - 1);
                  }
                  operator_delete(v16);
                  *(_QWORD *)a1 = v15;
                }
              }
              else
              {
                *(_QWORD *)(a1 + 16) = v10 + 1;
                v12 = (_BYTE *)a1;
                if ( v11 > 0xF )
                  v12 = *(_BYTE **)a1;
                v12[v10] = v7;
                v12[v10 + 1] = 0;
              }
              goto LABEL_38;
            }
            sub_1E5DCC2B4F0((int)v18, 8, (int)"\\%03d", *v5);
            v8 = -1;
            do
              ++v8;
            while ( v18[v8] );
            v9 = v18;
            break;
        }
      }
      sub_1E5DCC2A7F0((void **)a1, v9, v8);
LABEL_38:
      ++v5;
    }
    while ( v5 != v19 );
  }
  return a1;
}

