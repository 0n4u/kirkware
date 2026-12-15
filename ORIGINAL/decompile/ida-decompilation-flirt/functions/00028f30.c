// RVA 0x28F30  EA 0x1E5DCC28F30  size 142
// name sub_1E5DCC28F30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned int __fastcall sub_1E5DCC28F30(char *String, _QWORD *a2, int a3)
{
  int *v6; // rax
  int *v7; // rsi
  unsigned int result; // eax
  char *EndPtr; // [rsp+30h] [rbp+8h] BYREF

  v6 = errno();
  v7 = v6;
  if ( *((_QWORD *)String + 3) > 0xFu )
    String = *(char **)String;
  *v6 = 0;
  result = strtoul_0(String, &EndPtr, a3);
  if ( String == EndPtr )
    std::_Xinvalid_argument("invalid stoull argument");
  if ( *v7 == 34 )
    std::_Xinvalid_argument("stoull argument out of range");
  if ( a2 )
    *a2 = EndPtr - String;
  return result;
}

