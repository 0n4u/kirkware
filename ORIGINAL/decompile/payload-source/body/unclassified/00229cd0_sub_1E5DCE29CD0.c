// RVA 0x229cd0  size 807 B  kind function
// class -
// symbol sub_1E5DCE29CD0  category unclassified
// body is Hex-Rays output, unmodified: 00229cd0.c
// RVA 0x229CD0  EA 0x1E5DCE29CD0  size 807
// name sub_1E5DCE29CD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE29CD0(_QWORD *a1, __int64 a2)
{
  unsigned __int8 v4; // bl
  __m128i si128; // xmm6
  _BYTE *v6; // r15
  void *v7; // rcx
  char *v8; // rbx
  char *v9; // rdi
  char *v10; // rax
  _BYTE *v11; // rax
  unsigned __int64 v12; // rcx
  _BYTE *v13; // rax
  LPVOID lpMem[2]; // [rsp+38h] [rbp-59h] BYREF
  __m128i v16; // [rsp+48h] [rbp-49h]
  int v17; // [rsp+58h] [rbp-39h]
  LPVOID v18[3]; // [rsp+60h] [rbp-31h] BYREF
  unsigned __int64 v19; // [rsp+78h] [rbp-19h]
  int v20; // [rsp+80h] [rbp-11h]
  LPVOID v21[3]; // [rsp+88h] [rbp-9h] BYREF
  unsigned __int64 v22; // [rsp+A0h] [rbp+Fh]
  int v23; // [rsp+A8h] [rbp+17h]

  v17 = 0;
  if ( (unsigned __int8)sub_1E5DCE2A000(a1, lpMem) )
  {
    if ( *(_QWORD *)(a2 + 8) == *(_QWORD *)(a2 + 16) )
    {
      sub_1E5DCE2C5D0(a2, *(_QWORD *)(a2 + 8), lpMem);
    }
    else
    {
      sub_1E5DCE285A0(*(_QWORD *)(a2 + 8), (__int64 *)lpMem);
      *(_QWORD *)(a2 + 8) += 40LL;
    }
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    while ( 1 )
    {
      v6 = (_BYTE *)*a1;
      v20 = 0;
      if ( v17 )
      {
        v23 = 0;
        v20 = 0;
        sub_1E5DCE285A0((__int64)v18, (__int64 *)lpMem);
        switch ( v17 )
        {
          case 1:
            sub_1E5DCE2C760(lpMem, lpMem, *((_QWORD *)lpMem[0] + 1));
            operator_delete(lpMem[0]);
            break;
          case 2:
            v8 = (char *)lpMem[0];
            if ( lpMem[0] )
            {
              v9 = (char *)lpMem[1];
              if ( lpMem[0] != lpMem[1] )
              {
                do
                {
                  sub_1E5DCE28B40((__int64)v8);
                  v8 += 40;
                }
                while ( v8 != v9 );
                v8 = (char *)lpMem[0];
              }
              v10 = v8;
              if ( (unsigned __int64)(8 * ((v16.m128i_i64[0] - (__int64)v8) >> 3)) >= 0x1000 )
              {
                v8 = *((char **)v8 - 1);
                if ( (unsigned __int64)(v10 - v8 - 8) > 0x1F )
LABEL_47:
                  invalid_parameter_noinfo_noreturn();
              }
              operator_delete(v8);
              *(_OWORD *)lpMem = 0;
              v16.m128i_i64[0] = 0;
            }
            break;
          case 3:
            if ( v16.m128i_i64[1] > 0xFuLL )
            {
              v7 = lpMem[0];
              if ( (unsigned __int64)(v16.m128i_i64[1] + 1) >= 0x1000 )
              {
                v7 = *((void **)lpMem[0] - 1);
                if ( (unsigned __int64)((char *)lpMem[0] - (char *)v7 - 8) > 0x1F )
                  goto LABEL_47;
              }
              operator_delete(v7);
            }
            v16 = si128;
            LOBYTE(lpMem[0]) = 0;
            break;
        }
        sub_1E5DCE285A0((__int64)lpMem, (__int64 *)v21);
        if ( v23 == 1 )
        {
          sub_1E5DCE2C760(v21, v21, *((_QWORD *)v21[0] + 1));
          operator_delete(v21[0]);
        }
        else if ( v23 == 2 )
        {
          sub_1E5DCE2C420(v21);
        }
        else if ( v23 == 3 && v22 > 0xF )
        {
          sub_1E5DCC11830((__int64)v21, v21[0], v22);
        }
      }
      if ( v20 == 1 )
      {
        sub_1E5DCE2C760(v18, v18, *((_QWORD *)v18[0] + 1));
        operator_delete(v18[0]);
      }
      else if ( v20 == 2 )
      {
        sub_1E5DCE2C420(v18);
      }
      else if ( v20 == 3 && v19 > 0xF )
      {
        sub_1E5DCC11830((__int64)v18, v18[0], v19);
      }
      v11 = (_BYTE *)*a1;
      v12 = a1[1];
      if ( *a1 == v12 )
        break;
      if ( *v11 != 44 )
        break;
      v13 = v11 + 1;
      if ( (unsigned __int64)v13 > v12 )
        break;
      *a1 = v13;
      if ( !(unsigned __int8)sub_1E5DCE2A000(a1, lpMem) )
        break;
      if ( *(_QWORD *)(a2 + 8) == *(_QWORD *)(a2 + 16) )
      {
        sub_1E5DCE2C5D0(a2, *(_QWORD *)(a2 + 8), lpMem);
      }
      else
      {
        sub_1E5DCE285A0(*(_QWORD *)(a2 + 8), (__int64 *)lpMem);
        *(_QWORD *)(a2 + 8) += 40LL;
      }
    }
    *a1 = v6;
    v4 = 1;
  }
  else
  {
    v4 = 0;
  }
  sub_1E5DCE27FC0((__int64)lpMem);
  return v4;
}

