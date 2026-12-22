// RVA 0x37cf20  size 160 B  kind function
// class -
// symbol sub_1E5DCF7CF20  category unclassified
// body is Hex-Rays output, unmodified: 0037cf20.c
// RVA 0x37CF20  EA 0x1E5DCF7CF20  size 160
// name sub_1E5DCF7CF20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DCF7CF20(__int64 a1, const void *a2, int *a3)
{
  int v6; // edi
  void *v7; // rbx
  int v8; // esi
  bool v9; // zf

  if ( !a2 )
  {
    v8 = 0;
    v7 = nullptr;
    goto LABEL_10;
  }
  v6 = sub_1E5DD16BF60(a2) + 1;
  if ( v6 <= 0 )
  {
    v8 = 0;
    v7 = nullptr;
    v9 = v6 == 0;
    if ( v6 < 0 )
    {
      v8 = 6;
      goto LABEL_10;
    }
  }
  else
  {
    v7 = (void *)(*(__int64 (__fastcall **)(__int64, _QWORD))(a1 + 8))(a1, (unsigned int)v6);
    v8 = 64;
    if ( !v7 )
      goto LABEL_10;
    v8 = 0;
    v9 = v6 == 0;
  }
  if ( !v9 )
    memmove(v7, a2, (unsigned int)v6);
LABEL_10:
  *a3 = v8;
  return v7;
}

