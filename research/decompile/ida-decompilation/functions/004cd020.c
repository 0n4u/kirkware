// RVA 0x4CD020  EA 0x1E5DD0CD020  size 141
// name sub_1E5DD0CD020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CD020(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v4; // rax
  __int64 v5; // rsi

  if ( !a1 )
    return 0;
  v2 = -1;
  while ( *(_BYTE *)(a1 + v2++ + 1) != 0 )
    ;
  v4 = sub_1E5DD0CB000(v2 + 1);
  v5 = v4;
  if ( !v4 )
    return 0;
  if ( (unsigned int)sub_1E5DD0D2DD0(v4, v2 + 1, a1) )
  {
    sub_1E5DD0C2024();
    JUMPOUT(0x1E5DD0CD0ACLL);
  }
  return v5;
}

