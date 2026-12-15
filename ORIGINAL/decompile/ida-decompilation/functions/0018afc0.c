// RVA 0x18AFC0  EA 0x1E5DCD8AFC0  size 178
// name sub_1E5DCD8AFC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD8AFC0(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 *i; // rdi
  __int64 *v4; // rcx

  v1 = *(__int64 **)a1;
  if ( *(_QWORD *)a1 )
  {
    for ( i = *(__int64 **)(a1 + 8); v1 != i; v1 += 3 )
      sub_1E5DCC2A450(v1);
    v4 = *(__int64 **)a1;
    if ( (unsigned __int64)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v4 - *(v4 - 1) - 8 > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCD8B071LL);
      }
      v4 = (__int64 *)*(v4 - 1);
    }
    sub_1E5DD09C290(v4);
    *(_QWORD *)a1 = 0;
    *(_QWORD *)(a1 + 8) = 0;
    *(_QWORD *)(a1 + 16) = 0;
  }
}

