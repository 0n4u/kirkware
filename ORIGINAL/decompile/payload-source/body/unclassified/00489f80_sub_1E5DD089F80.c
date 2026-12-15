// RVA 0x489f80  size 148 B  kind function
// class -
// symbol sub_1E5DD089F80  category unclassified
// body is Hex-Rays output, unmodified: 00489f80.c
// RVA 0x489F80  EA 0x1E5DD089F80  size 148
// name sub_1E5DD089F80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD089F80(__int64 (*a1)(void), _QWORD *a2)
{
  _QWORD *v2; // rbx
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 (__fastcall *v6)(_QWORD); // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  char v10; // [rsp+40h] [rbp+18h] BYREF

  v2 = a2;
  if ( (unsigned int)sub_1E5DD08A020(a2, &v10) )
    return -1;
  v4 = 0;
  v5 = ((__int64 (__fastcall *)(_QWORD))a1)(*v2);
  if ( !v5 )
    return -1;
  while ( 1 )
  {
    v6 = *(__int64 (__fastcall **)(_QWORD))(v5 + 16);
    if ( v6 )
    {
      v7 = v6(v2[1]);
      if ( v7 == -1 )
        return -1;
    }
    else
    {
      v7 = 1024;
    }
    v8 = v2[2];
    v2 += 2;
    v4 += v7;
    if ( v8 == -1 )
      break;
    v5 = a1();
    if ( !v5 )
      return -1;
  }
  return v4 + 0x8000;
}

