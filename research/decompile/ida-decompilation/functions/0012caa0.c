// RVA 0x12CAA0  EA 0x1E5DCD2CAA0  size 412
// name sub_1E5DCD2CAA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD2CAA0(
        _QWORD *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5)
{
  unsigned __int64 v5; // r15
  unsigned __int64 v7; // rbp
  _QWORD *v8; // rdi
  _QWORD *v9; // rax
  unsigned __int64 v11; // r12
  _QWORD *v12; // rax
  char *v13; // rbx
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // r13
  char *v16; // rdx
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // [rsp+70h] [rbp+8h]

  v5 = a1[2];
  v7 = a3;
  v8 = a1;
  if ( v5 < a2 )
    sub_1E5DCC20E30(a1, a2, a3);
  if ( v5 - a2 < a3 )
    v7 = v5 - a2;
  if ( v7 == a5 )
  {
    v9 = a1;
    if ( a1[3] > 0xFu )
      v9 = (_QWORD *)*a1;
    sub_1E5DD16B4D0((char *)v9 + a2, a4, a5);
    return (__int64)v8;
  }
  else
  {
    v11 = v5 - a2 - v7;
    if ( a5 >= v7 )
    {
      v14 = a1[3];
      v15 = a5 - v7;
      if ( a5 - v7 > v14 - v5 )
      {
        return sub_1E5DCD2D080((_DWORD)a1, (int)a5 - (int)v7, v14, a2, v7, a4, a5);
      }
      else
      {
        a1[2] = v5 + v15;
        if ( v14 > 0xF )
          a1 = (_QWORD *)*a1;
        v18 = (unsigned __int64)a1 + a2;
        v16 = (char *)a1 + a2 + v7;
        if ( a4 + a5 <= v18 || a4 > (unsigned __int64)a1 + v5 )
        {
          v17 = a5;
        }
        else if ( (unsigned __int64)v16 > a4 )
        {
          v17 = (unsigned __int64)&v16[-a4];
        }
        else
        {
          v17 = 0;
        }
        sub_1E5DD16B4D0(&v16[v15], v16, v11 + 1);
        sub_1E5DD16B4D0(v18, a4, v17);
        sub_1E5DD16B4D0(v17 + v18, a4 + v17 + v15, a5 - v17);
        return (__int64)v8;
      }
    }
    else
    {
      v12 = a1;
      if ( a1[3] > 0xFu )
        v12 = (_QWORD *)*a1;
      v13 = (char *)v12 + a2;
      sub_1E5DD16B4D0((char *)v12 + a2, a4, a5);
      sub_1E5DD16B4D0(&v13[a5], &v13[v7], v11 + 1);
      v8[2] = a5 + v5 - v7;
      return (__int64)v8;
    }
  }
}

