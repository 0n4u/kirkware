// RVA 0x58B5E0  EA 0x1E5DD18B5E0  size 68
// name sub_1E5DD18B5E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD18B5E0(__int64 a1, __int64 a2, __int64 a3)
{
  char *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 result; // rax

  v3 = (char *)qword_1E5DD76B568;
  if ( qword_1E5DD76B568 )
  {
    sub_1E5DCC10CE0((char *)qword_1E5DD76B568 + 64, a2, a3);
    sub_1E5DCC2A450(v3 + 32);
    sub_1E5DCC10CE0(v3, v4, v5);
    return sub_1E5DD09C290(v3);
  }
  return result;
}

