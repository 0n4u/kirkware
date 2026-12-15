// RVA 0x4109d0  size 91 B  kind function
// class -
// symbol sub_1E5DD0109D0  category unclassified
// body is Hex-Rays output, unmodified: 004109d0.c
// RVA 0x4109D0  EA 0x1E5DD0109D0  size 91
// name sub_1E5DD0109D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0109D0(_QWORD *lpMem)
{
  void *v3; // rcx
  void *v4; // rcx
  __int64 result; // rax

  if ( lpMem )
  {
    if ( (*((_DWORD *)lpMem + 10))-- == 1 )
    {
      (*(void (**)(void))(qword_1E5DD3E4128 + 32))();
      v3 = (void *)lpMem[3];
      if ( v3 )
      {
        sub_1E5DD0C58E0(v3);
        lpMem[3] = 0;
      }
      v4 = (void *)lpMem[4];
      if ( v4 )
      {
        CertCloseStore(v4, 0);
        lpMem[4] = 0;
      }
      return off_1E5DD2F6DA0(lpMem);
    }
  }
  return result;
}

