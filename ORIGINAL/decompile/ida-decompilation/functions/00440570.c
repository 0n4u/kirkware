// RVA 0x440570  EA 0x1E5DD040570  size 163
// name sub_1E5DD040570
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD040570(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rax

  if ( sub_1E5DCC0F3B0(a2) )
  {
    v7 = sub_1E5DCC0F3B0(a2);
    v8 = sub_1E5DCC0EAA0(a2);
    v9 = sub_1E5DCFE9670(v8, v7);
    *(_QWORD *)(a3 + 96) = v9;
    if ( v9 )
    {
      *(_QWORD *)(a3 + 104) = sub_1E5DCC0F3B0(a2);
      return 0;
    }
    else
    {
      return 27;
    }
  }
  else
  {
    sub_1E5DCFE9190(a1, "NTLM handshake failure (empty type-2 message)");
    return 61;
  }
}

