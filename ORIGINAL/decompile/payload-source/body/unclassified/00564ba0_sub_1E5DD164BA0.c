// RVA 0x564ba0  size 97 B  kind function
// class -
// symbol sub_1E5DD164BA0  category unclassified
// body is Hex-Rays output, unmodified: 00564ba0.c
// RVA 0x564BA0  EA 0x1E5DD164BA0  size 97
// name sub_1E5DD164BA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD164BA0(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(__int64, _QWORD *); // rdi
  __int64 result; // rax

  if ( a1 )
  {
    v2 = a1[175];
    v3 = (__int64 (__fastcall *)(__int64, _QWORD *))a1[174];
    v3(v2, (_QWORD *)a1[169]);
    v3(v2, (_QWORD *)a1[171]);
    v3(v2, (_QWORD *)a1[172]);
    return v3(v2, a1);
  }
  return result;
}

