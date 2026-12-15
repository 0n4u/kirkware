// RVA 0x37cc80  size 137 B  kind function
// class -
// symbol sub_1E5DCF7CC80  category unclassified
// body is Hex-Rays output, unmodified: 0037cc80.c
// RVA 0x37CC80  EA 0x1E5DCF7CC80  size 137
// name sub_1E5DCF7CC80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DCF7CC80(__int64 a1, const void *a2, int a3, int *a4)
{
  int v4; // edi
  size_t v5; // rbx
  void *v8; // rsi
  int v9; // eax

  v4 = 0;
  v5 = (unsigned int)a3;
  v8 = nullptr;
  if ( a3 <= 0 )
  {
    if ( a3 < 0 )
    {
      v4 = 6;
      goto LABEL_8;
    }
    goto LABEL_5;
  }
  v8 = (void *)(*(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 8))(a1, (unsigned int)a3);
  v9 = 64;
  if ( v8 )
    v9 = 0;
  v4 = v9;
  if ( v8 )
  {
LABEL_5:
    if ( a2 && (_DWORD)v5 )
      memmove(v8, a2, v5);
  }
LABEL_8:
  *a4 = v4;
  return v8;
}

