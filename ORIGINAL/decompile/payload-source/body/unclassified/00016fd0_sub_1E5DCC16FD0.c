// RVA 0x16fd0  size 188 B  kind function
// class -
// symbol sub_1E5DCC16FD0  category unclassified
// body is Hex-Rays output, unmodified: 00016fd0.c
// RVA 0x16FD0  EA 0x1E5DCC16FD0  size 188
// name sub_1E5DCC16FD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DCC16FD0(_QWORD *a1, char a2, size_t a3)
{
  __int64 v3; // rbp
  int v4; // r14d
  void *result; // rax
  _BYTE *v8; // rax
  _BYTE *v9; // rbx

  v3 = 0x7FFFFFFFFFFFFFFFLL;
  v4 = a2;
  if ( a3 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error();
  if ( a3 > 0xF )
  {
    if ( (a3 | 0xF) <= 0x7FFFFFFFFFFFFFFFLL )
    {
      v3 = a3 | 0xF;
      if ( (a3 | 0xF) < 0x16 )
        v3 = 22;
    }
    v8 = (_BYTE *)operator_new(v3 + 1);
    *a1 = v8;
    a1[2] = a3;
    a1[3] = v3;
    v9 = v8;
    result = memset(v8, v4, a3);
    v9[a3] = 0;
  }
  else
  {
    a1[2] = a3;
    a1[3] = 15;
    result = memset(a1, a2, a3);
    *((_BYTE *)a1 + a3) = 0;
  }
  return result;
}

