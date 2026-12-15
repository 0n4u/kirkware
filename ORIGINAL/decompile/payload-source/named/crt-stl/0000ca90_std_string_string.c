// RVA 0xca90  size 184 B  kind function
// class -
// symbol std::string::string  category crt-stl  confidence CONFIRMED
// body is Hex-Rays output, unmodified: 0000ca90.c
// RVA 0xCA90  EA 0x1E5DCC0CA90  size 184
// name std::string::string
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall std::string::string(_QWORD *a1, const void *a2, size_t a3)
{
  __int64 v3; // rbp
  void *result; // rax
  _BYTE *v8; // rax
  _BYTE *v9; // rbx

  v3 = 0x7FFFFFFFFFFFFFFFLL;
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
    result = memmove(v8, a2, a3);
    v9[a3] = 0;
  }
  else
  {
    a1[2] = a3;
    a1[3] = 15;
    result = memmove(a1, a2, a3);
    *((_BYTE *)a1 + a3) = 0;
  }
  return result;
}

