// RVA 0x58ADB0  EA 0x1E5DD18ADB0  size 119
// name sub_1E5DD18ADB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD18ADB0()
{
  void *v0; // rcx
  _QWORD *v1; // rbx
  _QWORD *v2; // rcx
  void *v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // r8

  v0 = qword_1E5DD769750;
  v1 = *((_QWORD **)qword_1E5DD769750 + 1);
  if ( !*((_BYTE *)v1 + 25) )
  {
    do
    {
      sub_1E5DCC633E0(&qword_1E5DD769750, &qword_1E5DD769750, v1[2]);
      v2 = v1;
      v3 = v1;
      v1 = (_QWORD *)*v1;
      sub_1E5DCC10CE0(v2 + 5, v4, v5);
      sub_1E5DD09C290(v3);
    }
    while ( !*((_BYTE *)v1 + 25) );
    v0 = qword_1E5DD769750;
  }
  return sub_1E5DD09C290(v0);
}

