// RVA 0x7FF40  EA 0x1E5DCC7FF40  size 509
// name sub_1E5DCC7FF40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC7FF40(_QWORD *Src, __int64 *a2)
{
  unsigned __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // r13
  _QWORD *v7; // rdx
  size_t v8; // rsi
  unsigned __int64 v9; // r14
  _QWORD *v10; // rax
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rcx
  _QWORD *v13; // r15
  _QWORD *v14; // rdi
  unsigned __int64 v16; // [rsp+88h] [rbp+10h]

  *(_OWORD *)Src = 0;
  Src[2] = 0;
  Src[3] = 15;
  *(_BYTE *)Src = 0;
  v4 = 0;
  v5 = *a2;
  if ( (a2[1] - *a2) >> 5 )
  {
    v6 = 0;
    do
    {
      v7 = (_QWORD *)(v5 + v6);
      if ( *(_QWORD *)(v5 + v6 + 24) > 0xFu )
        v7 = (_QWORD *)*v7;
      sub_1E5DCC2A7F0(Src, v7, *(_QWORD *)(v5 + v6 + 16));
      v16 = ++v4;
      if ( v4 < (a2[1] - *a2) >> 5 )
      {
        v8 = Src[2];
        v9 = Src[3];
        if ( v8 >= v9 )
        {
          if ( v8 == 0x7FFFFFFFFFFFFFFFLL )
            sub_1E5DCC05CE0();
          v11 = (v8 + 1) | 0xF;
          if ( v11 <= 0x7FFFFFFFFFFFFFFFLL )
          {
            v12 = v9 >> 1;
            if ( v9 <= 0x7FFFFFFFFFFFFFFFLL - (v9 >> 1) )
            {
              if ( v11 < v9 + v12 )
                v11 = v9 + v12;
            }
            else
            {
              v11 = 0x7FFFFFFFFFFFFFFFLL;
            }
          }
          else
          {
            v11 = 0x7FFFFFFFFFFFFFFFLL;
          }
          v13 = sub_1E5DCC108E0(v11 + 1);
          Src[2] = v8 + 1;
          Src[3] = v11;
          if ( v9 <= 0xF )
          {
            memcpy(v13, Src, v8);
            *(_WORD *)((char *)v13 + v8) = 47;
          }
          else
          {
            v14 = (_QWORD *)*Src;
            memcpy(v13, (const void *)*Src, v8);
            *(_WORD *)((char *)v13 + v8) = 47;
            if ( v9 + 1 >= 0x1000 )
            {
              if ( (unsigned __int64)v14 - *(v14 - 1) - 8 > 0x1F )
                invoke_watson(nullptr, nullptr, nullptr, 0, 0);
              v14 = (_QWORD *)*(v14 - 1);
            }
            j_j_j__free_base(v14);
          }
          *Src = v13;
          v4 = v16;
        }
        else
        {
          Src[2] = v8 + 1;
          v10 = Src;
          if ( v9 > 0xF )
            v10 = (_QWORD *)*Src;
          *(_WORD *)((char *)v10 + v8) = 47;
        }
      }
      v6 += 32;
      v5 = *a2;
    }
    while ( v4 < (a2[1] - *a2) >> 5 );
  }
  return Src;
}

