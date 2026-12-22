// RVA 0x1f42b0  size 113 B  kind function
// class -
// symbol sub_1E5DCDF42B0  category unclassified
// body is Hex-Rays output, unmodified: 001f42b0.c
// RVA 0x1F42B0  EA 0x1E5DCDF42B0  size 113
// name sub_1E5DCDF42B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF42B0(
        unsigned int *a1,
        unsigned int *a2,
        unsigned int *a3,
        unsigned __int8 (__fastcall *a4)(_QWORD, _QWORD))
{
  unsigned int v8; // r10d
  __int64 result; // rax
  __int64 v10; // rcx
  unsigned int v11; // ecx

  if ( a4((int)*a2, (int)*a1) )
  {
    v8 = *a2;
    *a2 = *a1;
    *a1 = v8;
  }
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))a4)((int)*a3, (int)*a2);
  if ( (_BYTE)result )
  {
    v10 = (int)*a3;
    *a3 = *a2;
    *a2 = v10;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))a4)(v10, (int)*a1);
    if ( (_BYTE)result )
    {
      v11 = *a2;
      result = *a1;
      *a2 = result;
      *a1 = v11;
    }
  }
  return result;
}

