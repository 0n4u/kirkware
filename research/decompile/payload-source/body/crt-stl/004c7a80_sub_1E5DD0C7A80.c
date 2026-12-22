// RVA 0x4c7a80  size 158 B  kind function
// class -
// symbol sub_1E5DD0C7A80  category crt-stl
// body is Hex-Rays output, unmodified: 004c7a80.c
// RVA 0x4C7A80  EA 0x1E5DD0C7A80  size 158
// name sub_1E5DD0C7A80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C7A80(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v5; // rcx
  __int64 result; // rax
  unsigned int v7; // eax
  _QWORD *v8; // rdx
  _BYTE v9[784]; // [rsp+20h] [rbp-328h] BYREF

  if ( a3 && a1 )
  {
    v7 = sub_1E5DD0C7BC0(a1, a2, v9);
    result = sub_1E5DD0C8444(v7, v9, a3);
    v8 = (_QWORD *)a2[1];
    if ( v8 )
      *v8 = *a2;
  }
  else
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4();
    v5 = (_QWORD *)a2[1];
    if ( v5 )
      *v5 = *a2;
    return 1;
  }
  return result;
}

