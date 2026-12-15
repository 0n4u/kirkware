// RVA 0x2576d0  size 179 B  kind function
// class -
// symbol sub_1E5DCE576D0  category unknown
// body is Hex-Rays output, unmodified: 002576d0.c
// RVA 0x2576D0  EA 0x1E5DCE576D0  size 179
// name sub_1E5DCE576D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned int *__fastcall sub_1E5DCE576D0(__int64 a1, unsigned int *a2, unsigned int *a3)
{
  unsigned int v3; // esi
  int v5; // ebx
  unsigned __int64 v6; // rax
  unsigned int v8; // ebx
  int v9; // eax

  v3 = *a3;
  v5 = a3[1];
  v6 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3);
  if ( (int)*a3 < (int)v6 )
  {
    if ( qword_1E5DD769E88 == (_QWORD)xmmword_1E5DD769E90 )
    {
      v5 = 0;
    }
    else
    {
      v9 = sub_1E5DCE58990(qword_1E5DD769E88, v3);
      if ( v9 < v5 )
        v5 = v9;
    }
    *a2 = v3;
    a2[1] = v5;
    return a2;
  }
  else if ( qword_1E5DD769E88 == (_QWORD)xmmword_1E5DD769E90 )
  {
    *a2 = 0;
    a2[1] = 0;
    return a2;
  }
  else
  {
    v8 = v6 - 1;
    a2[1] = sub_1E5DCE58990(qword_1E5DD769E88, (unsigned int)(v6 - 1));
    *a2 = v8;
    return a2;
  }
}

