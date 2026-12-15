// RVA 0x3e78c0  size 151 B  kind function
// class -
// symbol sub_1E5DCFE78C0  category unclassified
// body is Hex-Rays output, unmodified: 003e78c0.c
// RVA 0x3E78C0  EA 0x1E5DCFE78C0  size 151
// name sub_1E5DCFE78C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE78C0(_QWORD *a1, __int64 a2, __int64 a3, int a4)
{
  void *v8; // rdi
  unsigned int v9; // ebx
  __int64 v10; // rax
  void *v11; // rdx

  v8 = nullptr;
  v9 = 27;
  v10 = off_1E5DD2F6DB8(1);
  if ( v10 )
  {
    *(_QWORD *)v10 = a3;
    *(_QWORD *)(v10 + 16) = v10;
    v8 = (void *)v10;
    *(_DWORD *)(v10 + 24) = a4;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64))(a3 + 16))(a2, v10);
  }
  v11 = v8;
  if ( v9 )
    v11 = nullptr;
  *a1 = v11;
  if ( v9 )
    off_1E5DD2F6DA0(v8);
  return v9;
}

