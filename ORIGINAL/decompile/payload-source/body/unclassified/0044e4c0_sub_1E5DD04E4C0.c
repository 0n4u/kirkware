// RVA 0x44e4c0  size 221 B  kind function
// class -
// symbol sub_1E5DD04E4C0  category unclassified
// body is Hex-Rays output, unmodified: 0044e4c0.c
// RVA 0x44E4C0  EA 0x1E5DD04E4C0  size 221
// name sub_1E5DD04E4C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD04E4C0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int16 v6; // ax
  __int64 v7; // rax
  __int64 v8; // r8
  char *v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdx

  if ( a1 && a2 )
  {
    v6 = *(_WORD *)(a2 + 32);
    if ( !v6 || v6 > 0x100u )
    {
      v9 = "Invalid palette size, hIST allocation skipped";
      goto LABEL_12;
    }
    sub_1E5DD047630(a1, a2, 8u, 0);
    v7 = sub_1E5DD04DF60(a1, 512);
    *(_QWORD *)(a2 + 264) = v7;
    v8 = v7;
    if ( !v7 )
    {
      v9 = "Insufficient memory for hIST chunk data";
LABEL_12:
      sub_1E5DD045270(a1, v9);
      return;
    }
    v10 = 0;
    if ( *(_WORD *)(a2 + 32) )
    {
      v11 = *(unsigned __int16 *)(a2 + 32);
      do
      {
        *(_WORD *)(v10 + v8) = *(_WORD *)(v10 + a3);
        v10 += 2;
        --v11;
      }
      while ( v11 );
    }
    *(_DWORD *)(a2 + 308) |= 8u;
    *(_DWORD *)(a2 + 8) |= 0x40u;
  }
}

