// RVA 0x2577e0  size 180 B  kind function
// class -
// symbol sub_1E5DCE577E0  category unknown
// body is Hex-Rays output, unmodified: 002577e0.c
// RVA 0x2577E0  EA 0x1E5DCE577E0  size 180
// name sub_1E5DCE577E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCE577E0(__int64 a1, int *a2)
{
  __int64 v3; // rdi
  unsigned __int64 result; // rax
  _QWORD *v5; // rbx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  int v9; // edx
  int v10; // r9d
  __int64 v11; // r8

  v3 = *a2;
  result = 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3);
  if ( (int)v3 < (int)result )
  {
    v5 = (_QWORD *)(qword_1E5DD769E88 + 24 * v3);
    v6 = sub_1E5DCE58740(3 * v3, a2);
    if ( v6 + 1 >= (int)(-1431655765 * ((__int64)(v5[1] - *v5) >> 2)) )
    {
      LODWORD(v3) = v3 + 1;
      *a2 = v3;
      v11 = 0;
    }
    else
    {
      v8 = sub_1E5DCE57790(*(_BYTE *)(*v5 + 12LL * v6));
      v11 = (unsigned int)(v8 + v10);
      if ( v9 < (int)v11 )
        v11 = (unsigned int)v9;
    }
    result = sub_1E5DCE58860(v7, (unsigned int)v3, v11);
    a2[1] = result;
  }
  return result;
}

