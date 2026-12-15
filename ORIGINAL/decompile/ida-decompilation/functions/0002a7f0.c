// RVA 0x2A7F0  EA 0x1E5DCC2A7F0  size 317
// name sub_1E5DCC2A7F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCC2A7F0(unsigned __int64 *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r15
  unsigned __int64 v5; // r14
  _QWORD *v8; // rax
  char *v9; // rbx
  __int64 v10; // rbx
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rbp
  unsigned __int64 v16; // r12
  void *v17; // rbx

  v3 = a1[3];
  v5 = a1[2];
  if ( a3 > v3 - v5 )
  {
    v10 = 0x7FFFFFFFFFFFFFFFLL;
    if ( 0x7FFFFFFFFFFFFFFFLL - v5 < a3 )
      sub_1E5DCC05CE0();
    v11 = v5 + a3;
    v12 = (v5 + a3) | 0xF;
    if ( v12 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v13 = v3 >> 1;
      if ( v3 <= 0x7FFFFFFFFFFFFFFFLL - (v3 >> 1) )
      {
        v10 = (v5 + a3) | 0xF;
        if ( v12 < v3 + v13 )
          v10 = v3 + v13;
      }
    }
    v14 = sub_1E5DCC108E0(v10 + 1);
    a1[2] = v11;
    v15 = v14;
    a1[3] = v10;
    v16 = v5 + v14;
    if ( v3 <= 0xF )
    {
      sub_1E5DD16B4D0(v14, a1, v5);
      sub_1E5DD16B4D0(v16, a2, a3);
      *(_BYTE *)(v16 + a3) = 0;
    }
    else
    {
      v17 = (void *)*a1;
      sub_1E5DD16B4D0(v14, *a1, v5);
      sub_1E5DD16B4D0(v16, a2, a3);
      *(_BYTE *)(v16 + a3) = 0;
      sub_1E5DCC11830((__int64)a1, v17, v3);
    }
    *a1 = v15;
  }
  else
  {
    a1[2] = v5 + a3;
    v8 = a1;
    if ( v3 > 0xF )
      v8 = (_QWORD *)*a1;
    v9 = (char *)v8 + v5;
    sub_1E5DD16B4D0((char *)v8 + v5, a2, a3);
    v9[a3] = 0;
  }
  return a1;
}

