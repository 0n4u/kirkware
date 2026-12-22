// RVA 0x450F50  EA 0x1E5DD050F50  size 258
// name sub_1E5DD050F50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD050F50(_DWORD *a1, __int64 a2, unsigned int a3)
{
  int v3; // eax
  __int64 result; // rax
  __int64 v7; // r8
  unsigned int v8; // ecx
  unsigned __int8 v9; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int8 v10; // [rsp+31h] [rbp+9h]
  unsigned __int8 v11; // [rsp+32h] [rbp+Ah]
  unsigned __int8 v12; // [rsp+33h] [rbp+Bh]

  v3 = a1[89];
  if ( (v3 & 1) == 0 )
    sub_1E5DD044AE0(a1, "missing IHDR");
  if ( (v3 & 6) != 0 )
  {
    sub_1E5DD04F980(a1, a3);
    return sub_1E5DD044AC0(a1, "out of place");
  }
  else if ( a3 == 4 )
  {
    sub_1E5DD04DB90((__int64)a1);
    sub_1E5DD0460F0(a1, &v9, 4);
    result = sub_1E5DD04F980(a1, 0);
    if ( !(_DWORD)result )
    {
      v7 = 0xFFFFFFFFLL;
      v8 = v12 + ((v11 + ((v10 + (v9 << 8)) << 8)) << 8);
      if ( v8 <= 0x7FFFFFFF )
        v7 = v8;
      sub_1E5DD046920(a1, a1 + 304, v7);
      return sub_1E5DD046E90(a1, a2);
    }
  }
  else
  {
    sub_1E5DD04F980(a1, a3);
    return sub_1E5DD044AC0(a1, "invalid");
  }
  return result;
}

