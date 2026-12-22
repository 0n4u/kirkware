// RVA 0x501530  EA 0x1E5DD101530  size 267
// name sub_1E5DD101530
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD101530(int a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // rbx
  unsigned __int64 v5; // rdi
  int v6; // esi
  const char *v7; // rax
  __int64 v8; // rax
  unsigned __int64 v9; // rdi
  __int64 v10; // rbx
  const char *v11; // rax

  if ( a3 )
  {
    v3 = a2;
    v5 = a3;
    sub_1E5DD16B110(a2, 0, a3);
    v6 = -a1;
    if ( a1 >= 0 )
      v6 = a1;
    if ( (v6 & 0xFF80) == 0 )
      goto LABEL_9;
    v7 = sub_1E5DD1005C0(v6);
    if ( v7 )
      sub_1E5DCC2B4F0(v3, v5, "%s", v7);
    else
      sub_1E5DCC2B4F0(v3, v5, "UNKNOWN ERROR CODE (%04X)", v6 & 0xFF80);
    if ( (v6 & 0xFF80) != 0x7780 )
    {
LABEL_9:
      if ( (v6 & 0xFFFF007F) != 0 )
      {
        v8 = -1;
        do
          ++v8;
        while ( *(_BYTE *)(v3 + v8) );
        if ( v8 )
        {
          v9 = v5 - v8;
          if ( v9 < 5 )
            return;
          v10 = v8 + v3;
          sub_1E5DCC2B4F0(v10, v9, " : ");
          v3 = v10 + 3;
          v5 = v9 - 3;
        }
        v11 = sub_1E5DD1010E0(v6);
        if ( v11 )
          sub_1E5DCC2B4F0(v3, v5, "%s", v11);
        else
          sub_1E5DCC2B4F0(v3, v5, "UNKNOWN ERROR CODE (%04X)", v6 & 0xFFFF007F);
      }
    }
  }
}

