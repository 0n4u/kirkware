// RVA 0x3f1220  size 171 B  kind function
// class -
// symbol sub_1E5DCFF1220  category unclassified
// body is Hex-Rays output, unmodified: 003f1220.c
// RVA 0x3F1220  EA 0x1E5DCFF1220  size 171
// name sub_1E5DCFF1220
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF1220(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  __int64 v7; // rax
  void *v8; // rdi
  void *v9; // rcx
  unsigned int v10; // ebx
  LPVOID v11; // rax
  LPVOID lpMem; // [rsp+30h] [rbp+8h] BYREF

  lpMem = nullptr;
  v7 = off_1E5DD2F6DB8(1);
  v8 = (void *)v7;
  if ( !v7 )
  {
    v9 = lpMem;
    v10 = 27;
    *a1 = 0;
LABEL_8:
    off_1E5DD2F6DA0(v9);
    lpMem = nullptr;
    off_1E5DD2F6DA0(v8);
    return v10;
  }
  v10 = sub_1E5DCFF1C80(v7, a4, a5);
  if ( !v10 )
    v10 = sub_1E5DD001C70(&lpMem, &off_1E5DD2F7160, v8);
  v9 = lpMem;
  v11 = nullptr;
  if ( !v10 )
    v11 = lpMem;
  *a1 = v11;
  if ( v10 )
    goto LABEL_8;
  return v10;
}

