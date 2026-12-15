// RVA 0x12CAA0  EA 0x1E5DCD2CAA0  size 412
// name sub_1E5DCD2CAA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD2CAA0(_QWORD *a1, unsigned __int64 a2, unsigned __int64 a3, char *a4, size_t Size)
{
  unsigned __int64 v5; // r15
  unsigned __int64 v7; // rbp
  _QWORD *v8; // rdi
  _QWORD *v9; // rax
  unsigned __int64 v11; // r12
  _QWORD *v12; // rax
  char *v13; // rbx
  unsigned __int64 v14; // r8
  size_t v15; // r13
  _BYTE *v16; // rdx
  size_t v17; // rbx
  char *v18; // [rsp+70h] [rbp+8h]

  v5 = a1[2];
  v7 = a3;
  v8 = a1;
  if ( v5 < a2 )
    unknown_libname_68(a1, a2, a3);
  if ( v5 - a2 < a3 )
    v7 = v5 - a2;
  if ( v7 == Size )
  {
    v9 = a1;
    if ( a1[3] > 0xFu )
      v9 = (_QWORD *)*a1;
    memcpy((char *)v9 + a2, a4, Size);
    return (__int64)v8;
  }
  else
  {
    v11 = v5 - a2 - v7;
    if ( Size >= v7 )
    {
      v14 = a1[3];
      v15 = Size - v7;
      if ( Size - v7 > v14 - v5 )
      {
        return sub_1E5DCD2D080(a1, v7, a4, Size);
      }
      else
      {
        a1[2] = v5 + v15;
        if ( v14 > 0xF )
          a1 = (_QWORD *)*a1;
        v18 = (char *)a1 + a2;
        v16 = (char *)a1 + a2 + v7;
        if ( &a4[Size] <= v18 || a4 > (char *)a1 + v5 )
        {
          v17 = Size;
        }
        else if ( v16 > a4 )
        {
          v17 = v16 - a4;
        }
        else
        {
          v17 = 0;
        }
        memcpy(&v16[v15], v16, v11 + 1);
        memcpy(v18, a4, v17);
        memcpy(&v18[v17], &a4[v17 + v15], Size - v17);
        return (__int64)v8;
      }
    }
    else
    {
      v12 = a1;
      if ( a1[3] > 0xFu )
        v12 = (_QWORD *)*a1;
      v13 = (char *)v12 + a2;
      memcpy((char *)v12 + a2, a4, Size);
      memcpy(&v13[Size], &v13[v7], v11 + 1);
      v8[2] = Size + v5 - v7;
      return (__int64)v8;
    }
  }
}

