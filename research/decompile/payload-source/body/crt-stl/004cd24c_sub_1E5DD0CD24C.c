// RVA 0x4cd24c  size 105 B  kind function
// class -
// symbol sub_1E5DD0CD24C  category crt-stl
// body is Hex-Rays output, unmodified: 004cd24c.c
// RVA 0x4CD24C  EA 0x1E5DD0CD24C  size 105
// name sub_1E5DD0CD24C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CD24C(
        unsigned int a1,
        __int16 *a2,
        unsigned __int64 a3,
        unsigned int a4,
        unsigned __int8 a5)
{
  _DWORD *v5; // rax
  __int64 v6; // rcx
  unsigned int v7; // ebx

  if ( !a2 || !a3 )
    goto LABEL_2;
  *a2 = 0;
  if ( a3 <= (unsigned __int64)a5 + 1 )
  {
    v5 = sub_1E5DD0C5C70();
    v7 = 34;
    goto LABEL_3;
  }
  if ( a4 - 2 > 0x22 )
  {
LABEL_2:
    v5 = sub_1E5DD0C5C70();
    v7 = 22;
LABEL_3:
    *v5 = v7;
    sub_1E5DD0C1FD4(v6);
    return v7;
  }
  return sub_1E5DD0CD178(a1, a2, a3, a4, a5);
}

