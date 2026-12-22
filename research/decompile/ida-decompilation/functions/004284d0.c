// RVA 0x4284D0  EA 0x1E5DD0284D0  size 334
// name sub_1E5DD0284D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0284D0(
        LPVOID **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  unsigned int v13; // edi
  __int64 result; // rax
  __int64 v15; // rax
  LPVOID *v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax

  v13 = 27;
  if ( (unsigned __int64)(a3 + 1) > 0x18 )
    return 43;
  v15 = off_1E5DD2F6DB8(1);
  v16 = (LPVOID *)v15;
  if ( v15 )
  {
    sub_1E5DD16B4D0(v15, a2, a3);
    if ( (!a4 || (v17 = sub_1E5DCFE9670(a4, a5), (v16[3] = (LPVOID)v17) != nullptr))
      && (!a6 || (v18 = sub_1E5DCFE9670(a6, a7), (v16[4] = (LPVOID)v18) != nullptr))
      && (!a8 || (v19 = sub_1E5DCFE9670(a8, a9), (v16[5] = (LPVOID)v19) != nullptr)) )
    {
      sub_1E5DD038630(v16 + 6, 0, 0x100000);
      sub_1E5DD038630(v16 + 13, 0, 0x100000);
      v13 = 0;
    }
    else
    {
      off_1E5DD2F6DA0(v16[3]);
      off_1E5DD2F6DA0(v16[4]);
      off_1E5DD2F6DA0(v16[5]);
      sub_1E5DD038340(v16 + 6);
      sub_1E5DD038340(v16 + 13);
      off_1E5DD2F6DA0(v16);
    }
  }
  result = v13;
  if ( v13 )
    v16 = nullptr;
  *a1 = v16;
  return result;
}

