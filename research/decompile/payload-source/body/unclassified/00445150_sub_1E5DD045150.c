// RVA 0x445150  size 287 B  kind function
// class -
// symbol sub_1E5DD045150  category unclassified
// body is Hex-Rays output, unmodified: 00445150.c
// RVA 0x445150  EA 0x1E5DD045150  size 287
// name sub_1E5DD045150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD045150(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  __int64 result; // rax
  __int64 v7; // rcx
  void (__fastcall *v8)(_QWORD *, const char *); // rax
  int v9; // eax
  int v10; // eax

  if ( !a1 )
    return 0;
  result = a1[33];
  if ( !result )
  {
    a1[34] = 0;
    if ( a3 <= 0x100 )
    {
      a1[33] = a1;
      result = (__int64)a1;
LABEL_5:
      a1[32] = a2;
      return result;
    }
    result = sub_1E5DD04DF60(a1, a3);
    a1[33] = result;
    if ( result )
    {
      a1[34] = a3;
      goto LABEL_5;
    }
    return 0;
  }
  v7 = a1[34];
  if ( !v7 )
  {
    v7 = 256;
    if ( (_QWORD *)result != a1 )
      sub_1E5DD044CD0((__int64)a1, "Libpng jmp_buf still allocated");
  }
  if ( v7 == a3 )
    goto LABEL_5;
  v8 = (void (__fastcall *)(_QWORD *, const char *))a1[36];
  if ( v8 )
  {
    v8(a1, "Application jmp_buf size changed");
    return 0;
  }
  v9 = sub_1E5DD0CBFC0(2);
  sub_1E5DCDC43C0(v9, (int)"libpng warning: %s", "Application jmp_buf size changed");
  v10 = sub_1E5DD0CBFC0(2);
  sub_1E5DCDC43C0(v10, (int)"\n");
  return 0;
}

