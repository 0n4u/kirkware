// RVA 0x37cc10  size 111 B  kind function
// class -
// symbol sub_1E5DCF7CC10  category unclassified
// body is Hex-Rays output, unmodified: 0037cc10.c
// RVA 0x37CC10  EA 0x1E5DCF7CC10  size 111
// name sub_1E5DCF7CC10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DCF7CC10(__int64 a1, int a2, int *a3)
{
  int v3; // edi
  size_t v4; // rsi
  void *v6; // rbx
  int v7; // eax

  v3 = 0;
  v4 = a2;
  v6 = nullptr;
  if ( a2 <= 0 )
  {
    if ( a2 < 0 )
      v3 = 6;
  }
  else
  {
    v6 = (void *)(*(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 8))(a1, (unsigned int)a2);
    v7 = 64;
    if ( v6 )
      v7 = 0;
    v3 = v7;
    if ( v6 )
      memset(v6, 0, v4);
  }
  *a3 = v3;
  return v6;
}

