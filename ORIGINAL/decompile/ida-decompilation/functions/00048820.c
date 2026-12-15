// RVA 0x48820  EA 0x1E5DCC48820  size 511
// name sub_1E5DCC48820
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 *__fastcall sub_1E5DCC48820(__int64 a1, unsigned __int64 *a2)
{
  unsigned __int8 *v3; // r12
  unsigned int v4; // ebp
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r15
  _QWORD *v12; // rdi
  __int64 v14; // [rsp+38h] [rbp-50h] BYREF
  char v15; // [rsp+40h] [rbp-48h]
  unsigned __int8 *i; // [rsp+90h] [rbp+8h]

  *(_OWORD *)a2 = 0;
  a2[2] = 0;
  a2[3] = 15;
  *(_BYTE *)a2 = 0;
  v3 = *(unsigned __int8 **)(a1 + 56);
  for ( i = *(unsigned __int8 **)(a1 + 64); v3 != i; ++v3 )
  {
    v4 = *v3;
    if ( (unsigned __int8)v4 > 0x1Fu )
    {
      v6 = a2[2];
      v7 = a2[3];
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
        a2[2] = v6 + 1;
        a2[3] = v9;
        if ( v7 <= 0xF )
        {
          sub_1E5DD16B4D0(v11, a2, v6);
          *(_BYTE *)(v6 + v11) = v4;
          *(_BYTE *)(v6 + v11 + 1) = 0;
        }
        else
        {
          v12 = (_QWORD *)*a2;
          sub_1E5DD16B4D0(v11, *a2, v6);
          *(_BYTE *)(v6 + v11) = v4;
          *(_BYTE *)(v6 + v11 + 1) = 0;
          if ( v7 + 1 >= 0x1000 )
          {
            if ( (unsigned __int64)v12 - *(v12 - 1) - 8 > 0x1F )
            {
              sub_1E5DD0C2024(0, 0, 0, 0, 0);
              __debugbreak();
            }
            v12 = (_QWORD *)*(v12 - 1);
          }
          sub_1E5DD09C290(v12);
        }
        *a2 = v11;
      }
      else
      {
        a2[2] = v6 + 1;
        v8 = (unsigned __int64)a2;
        if ( v7 > 0xF )
          v8 = *a2;
        *(_BYTE *)(v8 + v6) = v4;
        *(_BYTE *)(v8 + v6 + 1) = 0;
      }
    }
    else
    {
      v14 = 0;
      v15 = 0;
      sub_1E5DCC2B4F0((int)&v14, 9, (int)"<U+%.4X>", v4);
      v5 = -1;
      do
        ++v5;
      while ( *((_BYTE *)&v14 + v5) );
      sub_1E5DCC2A7F0(a2, (__int64)&v14, v5);
    }
  }
  return a2;
}

