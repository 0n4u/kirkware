// RVA 0x4fb2c0  size 195 B  kind function
// class -
// symbol sub_1E5DD0FB2C0  category unclassified
// body is Hex-Rays output, unmodified: 004fb2c0.c
// RVA 0x4FB2C0  EA 0x1E5DD0FB2C0  size 195
// name sub_1E5DD0FB2C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FB2C0(__int64 a1, void *a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  void *v9; // r14
  void *v10; // rdi
  __int64 v11; // r15
  size_t v12; // rsi
  __int64 v13; // rax
  unsigned int v14; // ebp

  v4 = 0;
  v9 = nullptr;
  if ( a3 )
  {
    v13 = sub_1E5DD0C5850(a3);
    v10 = (void *)v13;
    if ( !v13 )
    {
      v14 = -141;
      goto LABEL_12;
    }
    v9 = a2;
    v11 = v13;
    v12 = a3;
  }
  else
  {
    v10 = nullptr;
    v11 = 0;
    v12 = 0;
  }
  v14 = sub_1E5DD0FB390(a1, v10, a3, a4);
  if ( v11 )
  {
    if ( v9 )
    {
      if ( v12 )
        memmove(v9, v10, v12);
      sub_1E5DD0C58E0(v10);
    }
    else
    {
      v4 = -151;
    }
  }
LABEL_12:
  if ( !v4 )
    return v14;
  return v4;
}

