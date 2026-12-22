// RVA 0x4e9c60  size 149 B  kind function
// class -
// symbol sub_1E5DD0E9C60  category crt-stl
// body is Hex-Rays output, unmodified: 004e9c60.c
// RVA 0x4E9C60  EA 0x1E5DD0E9C60  size 149
// name sub_1E5DD0E9C60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DD0E9C60(LPVOID lpMem, unsigned __int64 a2, unsigned __int64 a3)
{
  SIZE_T v7; // rdi
  SIZE_T v8; // rbx
  char *v9; // rax
  char *v10; // rsi

  if ( a2 && 0xFFFFFFFFFFFFFFE0uLL / a2 < a3 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 12;
    return nullptr;
  }
  else
  {
    if ( lpMem )
      v7 = sub_1E5DD0E5080(lpMem);
    else
      v7 = 0;
    v8 = a3 * a2;
    v9 = (char *)sub_1E5DD0E44E0(lpMem, v8);
    v10 = v9;
    if ( v9 )
    {
      if ( v7 < v8 )
        memset(&v9[v7], 0, v8 - v7);
    }
    return v10;
  }
}

