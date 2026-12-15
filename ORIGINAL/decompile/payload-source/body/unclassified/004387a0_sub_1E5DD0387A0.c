// RVA 0x4387a0  size 173 B  kind function
// class -
// symbol sub_1E5DD0387A0  category unclassified
// body is Hex-Rays output, unmodified: 004387a0.c
// RVA 0x4387A0  EA 0x1E5DD0387A0  size 173
// name sub_1E5DD0387A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0387A0(_QWORD *a1, int a2, __int64 a3)
{
  const char *v3; // rbx
  _BYTE *v6; // r11
  _BYTE *v7; // r10
  _BYTE *v8; // r9
  __int64 result; // rax

  v3 = byte_1E5DD243C45;
  v6 = byte_1E5DD243C45;
  if ( a1[5] )
    v6 = (_BYTE *)a1[5];
  v7 = byte_1E5DD243C45;
  v8 = byte_1E5DD243C45;
  if ( a1[4] )
    v7 = (_BYTE *)a1[4];
  if ( a1[3] )
  {
    v3 = "://";
    v8 = (_BYTE *)a1[3];
  }
  result = sub_1E5DCFE8520(a3, (__int64)"%s %s%s%s%s HTTP/1.%d\r\n", a1, v8, v3, v7, v6, a2);
  if ( !(_DWORD)result )
  {
    result = sub_1E5DD0385C0(a1 + 6, a3);
    if ( !(_DWORD)result )
      return sub_1E5DCFE8560(a3, (__int64)"\r\n", 2);
  }
  return result;
}

