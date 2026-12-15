// RVA 0x494F0  EA 0x1E5DCC494F0  size 439
// name sub_1E5DCC494F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void **__fastcall sub_1E5DCC494F0(void **Src, __int64 a2, _QWORD *a3, char *a4)
{
  _QWORD *v5; // rdi
  size_t v7; // r8
  char v8; // r15
  size_t v9; // rsi
  unsigned __int64 v10; // r14
  _QWORD *v11; // rax
  __int64 v12; // rdi
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  _QWORD *v15; // rbp
  _QWORD *v16; // rdi

  v5 = a3;
  *(_OWORD *)Src = 0;
  Src[2] = nullptr;
  Src[3] = (void *)15;
  *(_BYTE *)Src = 0;
  sub_1E5DCC1E9F0(Src, a3[2] + 26LL);
  sub_1E5DCC2A7F0(Src, "number overflow parsing '", 0x19u);
  v7 = v5[2];
  if ( v5[3] > 0xFu )
    v5 = (_QWORD *)*v5;
  sub_1E5DCC2A7F0(Src, v5, v7);
  v8 = *a4;
  v9 = (size_t)Src[2];
  v10 = (unsigned __int64)Src[3];
  if ( v9 >= v10 )
  {
    v12 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v9 == 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
    v13 = (v9 + 1) | 0xF;
    if ( v13 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v14 = v10 >> 1;
      if ( v10 <= 0x7FFFFFFFFFFFFFFFLL - (v10 >> 1) )
      {
        v12 = (v9 + 1) | 0xF;
        if ( v13 < v10 + v14 )
          v12 = v10 + v14;
      }
    }
    v15 = sub_1E5DCC108E0(v12 + 1);
    Src[2] = (void *)(v9 + 1);
    Src[3] = (void *)v12;
    if ( v10 <= 0xF )
    {
      memcpy(v15, Src, v9);
      *((_BYTE *)v15 + v9) = v8;
      *((_BYTE *)v15 + v9 + 1) = 0;
    }
    else
    {
      v16 = *Src;
      memcpy(v15, *Src, v9);
      *((_BYTE *)v15 + v9) = v8;
      *((_BYTE *)v15 + v9 + 1) = 0;
      if ( v10 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v16 - *(v16 - 1) - 8 > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        v16 = (_QWORD *)*(v16 - 1);
      }
      j_j_j__free_base(v16);
    }
    *Src = v15;
  }
  else
  {
    Src[2] = (void *)(v9 + 1);
    v11 = Src;
    if ( v10 > 0xF )
      v11 = *Src;
    *((_BYTE *)v11 + v9) = v8;
    *((_BYTE *)v11 + v9 + 1) = 0;
  }
  return Src;
}

