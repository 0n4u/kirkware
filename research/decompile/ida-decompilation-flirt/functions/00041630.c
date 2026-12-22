// RVA 0x41630  EA 0x1E5DCC41630  size 501
// name sub_1E5DCC41630
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void **__fastcall sub_1E5DCC41630(void **Src, __int64 a2, _QWORD *a3, char *a4, size_t *a5)
{
  _QWORD *v6; // rdi
  void *v8; // r14
  size_t v9; // r8
  char v10; // r12
  size_t v11; // rsi
  unsigned __int64 v12; // r15
  _QWORD *v13; // rax
  __int64 v14; // rdi
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  _QWORD *v17; // rbp
  _QWORD *v18; // rdi

  v6 = a3;
  *(_OWORD *)Src = 0;
  Src[2] = nullptr;
  Src[3] = (void *)15;
  *(_BYTE *)Src = 0;
  v8 = a5;
  sub_1E5DCC1E9F0(Src, a3[2] + a5[2] + 19);
  sub_1E5DCC2A7F0(Src, "[json.exception.", 0x10u);
  v9 = v6[2];
  if ( v6[3] > 0xFu )
    v6 = (_QWORD *)*v6;
  sub_1E5DCC2A7F0(Src, v6, v9);
  v10 = *a4;
  v11 = (size_t)Src[2];
  v12 = (unsigned __int64)Src[3];
  if ( v11 >= v12 )
  {
    v14 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v11 == 0x7FFFFFFFFFFFFFFFLL )
      sub_1E5DCC05CE0();
    v15 = (v11 + 1) | 0xF;
    if ( v15 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v16 = v12 >> 1;
      if ( v12 <= 0x7FFFFFFFFFFFFFFFLL - (v12 >> 1) )
      {
        v14 = (v11 + 1) | 0xF;
        if ( v15 < v12 + v16 )
          v14 = v12 + v16;
      }
    }
    v17 = sub_1E5DCC108E0(v14 + 1);
    Src[2] = (void *)(v11 + 1);
    Src[3] = (void *)v14;
    if ( v12 <= 0xF )
    {
      memcpy(v17, Src, v11);
      *((_BYTE *)v17 + v11) = v10;
      *((_BYTE *)v17 + v11 + 1) = 0;
    }
    else
    {
      v18 = *Src;
      memcpy(v17, *Src, v11);
      *((_BYTE *)v17 + v11) = v10;
      *((_BYTE *)v17 + v11 + 1) = 0;
      if ( v12 + 1 >= 0x1000 )
      {
        if ( (unsigned __int64)v18 - *(v18 - 1) - 8 > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
        v18 = (_QWORD *)*(v18 - 1);
      }
      j_j_j__free_base(v18);
    }
    *Src = v17;
  }
  else
  {
    Src[2] = (void *)(v11 + 1);
    v13 = Src;
    if ( v12 > 0xF )
      v13 = *Src;
    *((_BYTE *)v13 + v11) = v10;
    *((_BYTE *)v13 + v11 + 1) = 0;
  }
  if ( a5[3] > 0xF )
    v8 = (void *)*a5;
  sub_1E5DCC2A7F0(Src, v8, a5[2]);
  sub_1E5DCC2A7F0(Src, "] ", 2u);
  return Src;
}

