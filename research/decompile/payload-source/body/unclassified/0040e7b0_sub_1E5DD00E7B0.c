// RVA 0x40e7b0  size 244 B  kind function
// class -
// symbol sub_1E5DD00E7B0  category unclassified
// body is Hex-Rays output, unmodified: 0040e7b0.c
// RVA 0x40E7B0  EA 0x1E5DD00E7B0  size 244
// name sub_1E5DD00E7B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00E7B0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 *v4; // rbx
  __int64 v5; // rdi
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx

  result = *(_QWORD *)(a1 + 16);
  v4 = *(__int64 **)(result + 64);
  if ( v4[1] )
  {
    (*(void (**)(void))(qword_1E5DD3E4128 + 72))();
    result = off_1E5DD2F6DA0((LPVOID)v4[1]);
    v4[1] = 0;
  }
  if ( *v4 )
  {
    sub_1E5DD0115B0(a2);
    v5 = *v4;
    if ( *v4 )
    {
      if ( (*(_DWORD *)(v5 + 40))-- == 1 )
      {
        (*(void (__fastcall **)(__int64))(qword_1E5DD3E4128 + 32))(v5);
        v7 = *(void **)(v5 + 24);
        if ( v7 )
        {
          sub_1E5DD0C58E0(v7);
          *(_QWORD *)(v5 + 24) = 0;
        }
        v8 = *(void **)(v5 + 32);
        if ( v8 )
        {
          CertCloseStore(v8, 0);
          *(_QWORD *)(v5 + 32) = 0;
        }
        off_1E5DD2F6DA0((LPVOID)v5);
      }
    }
    result = sub_1E5DD0115E0(a2);
    *v4 = 0;
  }
  v9 = (void *)v4[9];
  if ( v9 )
  {
    result = off_1E5DD2F6DA0(v9);
    v4[9] = 0;
    v4[5] = 0;
    v4[7] = 0;
    *((_BYTE *)v4 + 88) = 0;
  }
  v10 = (void *)v4[10];
  if ( v10 )
  {
    result = off_1E5DD2F6DA0(v10);
    v4[10] = 0;
    v4[6] = 0;
    v4[8] = 0;
  }
  return result;
}

