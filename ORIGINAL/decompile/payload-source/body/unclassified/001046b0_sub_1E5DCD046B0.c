// RVA 0x1046b0  size 48 B  kind function
// class -
// symbol sub_1E5DCD046B0  category unclassified
// body is Hex-Rays output, unmodified: 001046b0.c
// RVA 0x1046B0  EA 0x1E5DCD046B0  size 48
// name sub_1E5DCD046B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD046B0(HANDLE **a1)
{
  HANDLE *v1; // rbx
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    CloseHandle(v1[1]);
    return operator_delete(v1);
  }
  return result;
}

