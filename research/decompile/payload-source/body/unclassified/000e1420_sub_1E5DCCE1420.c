// RVA 0xe1420  size 140 B  kind function
// class -
// symbol sub_1E5DCCE1420  category unclassified
// body is Hex-Rays output, unmodified: 000e1420.c
// RVA 0xE1420  EA 0x1E5DCCE1420  size 140
// name sub_1E5DCCE1420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE1420(unsigned int *a1)
{
  __int64 v1; // rdx
  int v3; // r10d
  __int64 v4; // r9
  unsigned __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 result; // rax
  _BYTE v8[40]; // [rsp+20h] [rbp-28h] BYREF

  v1 = *((_QWORD *)a1 + 5);
  v3 = *a1;
  v4 = *((_QWORD *)a1 + 1);
  v5 = 0xCCCCCCCCCCCCCCCDuLL * ((*((_QWORD *)a1 + 2) - v4) >> 3);
  if ( v5 == v1 )
  {
    sub_1E5DCCD9BF0((__int64)v8, (__int64)"unable to insert context because response_context_table is full");
    sub_1E5DD0BE040(v8, &_TI3_AVexception_t_restinio__);
    JUMPOUT(0x1E5DCCE14ABLL);
  }
  v6 = v4 + 40 * ((v1 + *((_QWORD *)a1 + 4)) % v5);
  *(_DWORD *)v6 = v3;
  *(_WORD *)(v6 + 32) = 0;
  ++*((_QWORD *)a1 + 5);
  result = *a1;
  *a1 = result + 1;
  return result;
}

