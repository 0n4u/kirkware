// RVA 0x102d80  size 102 B  kind function
// class -
// symbol sub_1E5DCD02D80  category unclassified
// body is Hex-Rays output, unmodified: 00102d80.c
// RVA 0x102D80  EA 0x1E5DCD02D80  size 102
// name sub_1E5DCD02D80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD02D80(_QWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // rdi
  __int64 v5; // rcx

  result = a1[1];
  v3 = a1[3] & (a1[2] - 1LL);
  v4 = *(_QWORD *)(result + 8 * v3);
  v5 = *(_QWORD *)(v4 + 56);
  if ( v5 )
  {
    LOBYTE(v3) = v5 != v4;
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 32LL))(v5, v3);
    *(_QWORD *)(v4 + 56) = 0;
  }
  if ( a1[4]-- == 1 )
    a1[3] = 0;
  else
    ++a1[3];
  return result;
}

