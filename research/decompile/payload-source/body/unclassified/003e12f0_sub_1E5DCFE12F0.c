// RVA 0x3e12f0  size 153 B  kind function
// class -
// symbol sub_1E5DCFE12F0  category unclassified
// body is Hex-Rays output, unmodified: 003e12f0.c
// RVA 0x3E12F0  EA 0x1E5DCFE12F0  size 153
// name sub_1E5DCFE12F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE12F0(__int64 a1)
{
  int v1; // edi
  int v2; // edi
  __int64 result; // rax
  __int64 (__fastcall *v5)(_QWORD, _QWORD, _QWORD); // r9

  v1 = *(_DWORD *)(a1 + 20) & 2;
  *(_QWORD *)(a1 + 152) = 0;
  v2 = 2 * v1;
  *(_QWORD *)(a1 + 160) = 0;
  result = 0;
  *(_QWORD *)(a1 + 168) = 0;
  if ( *(_DWORD *)(a1 + 120) <= v2 )
    goto LABEL_8;
  v5 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 40);
  result = 2;
  if ( !v5 )
    goto LABEL_9;
  result = v5(*(_QWORD *)(a1 + 56), 0, 0);
  if ( (_DWORD)result == -1 )
  {
    result = 2;
    goto LABEL_9;
  }
  if ( !(_DWORD)result )
  {
LABEL_8:
    *(_DWORD *)(a1 + 120) = v2;
    *(_QWORD *)(a1 + 128) = 0;
    *(_QWORD *)(a1 + 136) = 0;
    goto LABEL_9;
  }
  if ( (unsigned int)(result - 1) > 1 )
    result = 1;
LABEL_9:
  *(_QWORD *)(a1 + 432) = 1;
  return result;
}

