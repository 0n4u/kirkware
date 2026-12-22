// RVA 0x7a1b0  size 182 B  kind function
// class -
// symbol sub_1E5DCC7A1B0  category unclassified
// body is Hex-Rays output, unmodified: 0007a1b0.c
// RVA 0x7A1B0  EA 0x1E5DCC7A1B0  size 182
// name sub_1E5DCC7A1B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC7A1B0(__int64 a1, char *a2, DWORD a3)
{
  void *v4; // rax
  HLOCAL v5; // rcx
  HLOCAL hMem[4]; // [rsp+28h] [rbp-20h] BYREF

  hMem[0] = nullptr;
  v4 = (void *)sub_1E5DD0A16E0(a3, (LPSTR)hMem);
  hMem[1] = v4;
  v5 = hMem[0];
  if ( hMem[0] && v4 )
  {
    *(_OWORD *)a2 = 0;
    *((_QWORD *)a2 + 2) = 0;
    *((_QWORD *)a2 + 3) = 0;
    std::string::string(a2, v5, (size_t)v4);
    LocalFree(hMem[0]);
    return a2;
  }
  else
  {
    *(_OWORD *)a2 = 0;
    *((_QWORD *)a2 + 2) = 13;
    *((_QWORD *)a2 + 3) = 15;
    strcpy(a2, "unknown error");
    LocalFree(v5);
    return a2;
  }
}

