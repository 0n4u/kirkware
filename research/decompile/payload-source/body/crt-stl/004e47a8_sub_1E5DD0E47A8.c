// RVA 0x4e47a8  size 139 B  kind function
// class -
// symbol sub_1E5DD0E47A8  category crt-stl
// body is Hex-Rays output, unmodified: 004e47a8.c
// RVA 0x4E47A8  EA 0x1E5DD0E47A8  size 139
// name sub_1E5DD0E47A8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E47A8(__int64 a1, int *a2, int **a3, int *a4)
{
  void *v6; // rax
  unsigned int v7; // ebx
  DWORD LastError; // ebx

  sub_1E5DD0D3DCC(*a2);
  if ( (*(_BYTE *)(qword_1E5DD3E5CD0[(__int64)**a3 >> 6] + 72LL * (**a3 & 0x3F) + 56) & 1) == 0 )
    goto LABEL_4;
  v6 = (void *)sub_1E5DD0D40D8(**a3);
  v7 = 0;
  if ( !FlushFileBuffers(v6) )
  {
    LastError = GetLastError();
    *(_DWORD *)sub_1E5DD0C5C4C() = LastError;
LABEL_4:
    *(_DWORD *)sub_1E5DD0C5C70() = 9;
    v7 = -1;
  }
  sub_1E5DD0D3EB4(*a4);
  return v7;
}

