// RVA 0x1cd5f0  size 220 B  kind function
// class -
// symbol sub_1E5DCDCD5F0  category unknown
// body is Hex-Rays output, unmodified: 001cd5f0.c
// RVA 0x1CD5F0  EA 0x1E5DCDCD5F0  size 220
// name sub_1E5DCDCD5F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DCDCD5F0(_DWORD *a1, unsigned __int64 a2, _BYTE *a3, char a4, int a5)
{
  unsigned __int64 v6; // r10
  _BYTE *v7; // r9
  _BYTE *v8; // rax
  __int64 v10; // xmm1_8
  float v11; // [rsp+58h] [rbp+10h] BYREF
  int v12; // [rsp+5Ch] [rbp+14h]

  if ( a4 )
  {
    v6 = -1;
    v7 = (_BYTE *)a2;
    if ( a3 )
      v6 = (unsigned __int64)a3;
    if ( a2 < v6 )
    {
      do
      {
        if ( !*v7 )
          break;
        v8 = v7 + 1;
        if ( *v7 == 35 && *v8 == 35 )
          break;
        ++v7;
      }
      while ( (unsigned __int64)v8 < v6 );
    }
  }
  else
  {
    v7 = a3;
  }
  if ( (_BYTE *)a2 == v7 )
  {
    a1[1] = *(_DWORD *)(qword_1E5DD3EA8C8 + 15744);
    *a1 = 0;
    return a1;
  }
  else
  {
    sub_1E5DCDFF070(
      *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
      (unsigned int)&v11,
      (_DWORD)a3,
      (_DWORD)v7,
      a5,
      a2,
      (__int64)v7,
      0);
    HIDWORD(v10) = v12;
    *(float *)&v10 = (float)(int)(float)(v11 + 0.99998999);
    *(_QWORD *)a1 = v10;
    return a1;
  }
}

