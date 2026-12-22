// RVA 0x245A10  EA 0x1E5DCE45A10  size 479
// name sub_1E5DCE45A10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE45A10(_QWORD *Src, _QWORD *a2)
{
  unsigned __int64 v4; // r12
  __int64 v5; // rdi
  size_t v6; // rsi
  unsigned __int64 v7; // r14
  _QWORD *v8; // rax
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rcx
  _QWORD *v11; // rbp
  _QWORD *v12; // rdi
  _QWORD *v13; // rdx
  size_t v14; // r8
  __int64 v16; // [rsp+88h] [rbp+10h]

  *(_OWORD *)Src = 0;
  Src[2] = 0;
  Src[3] = 15;
  *(_BYTE *)Src = 0;
  v4 = 0;
  if ( (__int64)(a2[1] - *a2) >> 5 )
  {
    v5 = 0;
    v16 = 0;
    do
    {
      if ( v4 )
      {
        v6 = Src[2];
        v7 = Src[3];
        if ( v6 >= v7 )
        {
          if ( v6 == 0x7FFFFFFFFFFFFFFFLL )
            sub_1E5DCC05CE0();
          v9 = (v6 + 1) | 0xF;
          if ( v9 <= 0x7FFFFFFFFFFFFFFFLL )
          {
            v10 = v7 >> 1;
            if ( v7 <= 0x7FFFFFFFFFFFFFFFLL - (v7 >> 1) )
            {
              if ( v9 < v7 + v10 )
                v9 = v7 + v10;
            }
            else
            {
              v9 = 0x7FFFFFFFFFFFFFFFLL;
            }
          }
          else
          {
            v9 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v11 = sub_1E5DCC108E0(v9 + 1);
          Src[2] = v6 + 1;
          Src[3] = v9;
          if ( v7 <= 0xF )
          {
            memcpy(v11, Src, v6);
            *(_WORD *)((char *)v11 + v6) = 10;
          }
          else
          {
            v12 = (_QWORD *)*Src;
            memcpy(v11, (const void *)*Src, v6);
            *(_WORD *)((char *)v11 + v6) = 10;
            if ( v7 + 1 >= 0x1000 )
            {
              if ( (unsigned __int64)v12 - *(v12 - 1) - 8 > 0x1F )
                invoke_watson(nullptr, nullptr, nullptr, 0, 0);
              v12 = (_QWORD *)*(v12 - 1);
            }
            j_j_j__free_base(v12);
          }
          v5 = v16;
          *Src = v11;
        }
        else
        {
          Src[2] = v6 + 1;
          v8 = Src;
          if ( v7 > 0xF )
            v8 = (_QWORD *)*Src;
          *(_WORD *)((char *)v8 + v6) = 10;
        }
      }
      v13 = (_QWORD *)(v5 + *a2);
      v14 = v13[2];
      if ( v13[3] > 0xFu )
        v13 = (_QWORD *)*v13;
      sub_1E5DCC2A7F0(Src, v13, v14);
      ++v4;
      v5 += 32;
      v16 = v5;
    }
    while ( v4 < (__int64)(a2[1] - *a2) >> 5 );
  }
  return Src;
}

