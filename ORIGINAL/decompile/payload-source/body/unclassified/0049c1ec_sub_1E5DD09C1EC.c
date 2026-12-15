// RVA 0x49c1ec  size 36 B  kind function
// class -
// symbol sub_1E5DD09C1EC  category unclassified
// body is Hex-Rays output, unmodified: 0049c1ec.c
// RVA 0x49C1EC  EA 0x1E5DD09C1EC  size 36
// name sub_1E5DD09C1EC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09C1EC(char a1)
{
  __int64 result; // rax

  result = sub_1E5DD09D008();
  if ( (_DWORD)result )
  {
    if ( !a1 )
      _InterlockedExchange64(&qword_1E5DD3E41D8, 0);
  }
  return result;
}

