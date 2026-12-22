// RVA 0x4fae10  size 175 B  kind function
// class -
// symbol sub_1E5DD0FAE10  category unclassified
// body is Hex-Rays output, unmodified: 004fae10.c
// RVA 0x4FAE10  EA 0x1E5DD0FAE10  size 175
// name sub_1E5DD0FAE10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FAE10(void *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  void *v7; // r14
  void *v8; // rdi
  __int64 v9; // r15
  size_t v10; // rbp
  __int64 v11; // rax
  unsigned int v12; // esi

  v4 = 0;
  v7 = nullptr;
  if ( a2 )
  {
    v11 = sub_1E5DD0C5850(a2);
    v8 = (void *)v11;
    if ( !v11 )
    {
      v12 = -141;
      goto LABEL_12;
    }
    v7 = a1;
    v9 = v11;
    v10 = a2;
  }
  else
  {
    v8 = nullptr;
    v9 = 0;
    v10 = 0;
  }
  v12 = sub_1E5DD0FAEC0(v8, a2, a3, a4);
  if ( v9 )
  {
    if ( v7 )
    {
      if ( v10 )
        memmove(v7, v8, v10);
      sub_1E5DD0C58E0(v8);
    }
    else
    {
      v4 = -151;
    }
  }
LABEL_12:
  if ( !v4 )
    return v12;
  return v4;
}

