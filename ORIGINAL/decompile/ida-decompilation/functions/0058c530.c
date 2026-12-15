// RVA 0x58C530  EA 0x1E5DD18C530  size 240
// name sub_1E5DD18C530
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD18C530()
{
  __int64 v0; // rcx
  __int64 v1; // rax
  char *v2; // rcx
  __int64 v3; // rbx
  void *v4; // rax
  char *v5; // rax
  void *v6; // rcx

  v0 = qword_1E5DD769DE0;
  if ( qword_1E5DD769DE0 )
  {
    do
    {
      v1 = v0--;
      if ( v1 == 1 )
        qword_1E5DD769DD8 = 0;
    }
    while ( v0 );
    qword_1E5DD769DE0 = 0;
  }
  v2 = (char *)qword_1E5DD769DC8;
  if ( qword_1E5DD769DC8 )
  {
    v3 = qword_1E5DD769DD0;
    if ( qword_1E5DD769DD0 > 0 )
    {
      do
      {
        v4 = *(void **)&v2[8 * v3-- - 8];
        if ( v4 )
        {
          sub_1E5DD09C290(v4);
          v2 = (char *)qword_1E5DD769DC8;
        }
      }
      while ( v3 > 0 );
      v3 = qword_1E5DD769DD0;
    }
    v5 = v2;
    if ( (unsigned __int64)(8 * v3) >= 0x1000 )
    {
      v2 = *((char **)v2 - 1);
      if ( (unsigned __int64)(v5 - v2 - 8) > 0x1F )
      {
        sub_1E5DD0C2024();
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v2);
    qword_1E5DD769DC8 = 0;
    qword_1E5DD769DD0 = 0;
  }
  v6 = qword_1E5DD769DC0;
  qword_1E5DD769DC0 = nullptr;
  return sub_1E5DD09C290(v6);
}

