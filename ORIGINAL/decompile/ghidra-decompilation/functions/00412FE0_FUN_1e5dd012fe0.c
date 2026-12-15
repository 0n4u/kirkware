/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd012fe0
 * RVA: 0x412FE0
 * Ghidra symbol: FUN_1e5dd012fe0
 * Signature: undefined FUN_1e5dd012fe0(void)
 */

undefined1 * FUN_1e5dd012fe0(int param_1,undefined1 *param_2,ulonglong param_3)

{
  char cVar1;
  ulonglong uVar2;
  char *pcVar3;
  longlong lVar4;
  
  if (param_3 == 0) {
switchD_1e5dd01302c_caseD_2715:
    return (undefined1 *)0x0;
  }
  *param_2 = 0;
  if (param_1 < 0x2afa) {
    if (param_1 == 0x2af9) {
      pcVar3 = "Host not found";
    }
    else {
      switch(param_1) {
      case 0x2714:
        pcVar3 = "Call interrupted";
        break;
      default:
        goto switchD_1e5dd01302c_caseD_2715;
      case 0x2719:
        pcVar3 = "Bad file";
        break;
      case 0x271d:
        pcVar3 = "Bad access";
        break;
      case 0x271e:
        pcVar3 = "Bad argument";
        break;
      case 0x2726:
        pcVar3 = "Invalid arguments";
        break;
      case 0x2728:
        pcVar3 = "Out of file descriptors";
        break;
      case 0x2733:
        pcVar3 = "Call would block";
        break;
      case 0x2734:
      case 0x2735:
        pcVar3 = "Blocking call in progress";
        break;
      case 0x2736:
        pcVar3 = "Descriptor is not a socket";
        break;
      case 0x2737:
        pcVar3 = "Need destination address";
        break;
      case 0x2738:
        pcVar3 = "Bad message size";
        break;
      case 0x2739:
        pcVar3 = "Bad protocol";
        break;
      case 0x273a:
        pcVar3 = "Protocol option is unsupported";
        break;
      case 0x273b:
        pcVar3 = "Protocol is unsupported";
        break;
      case 0x273c:
        pcVar3 = "Socket is unsupported";
        break;
      case 0x273d:
        pcVar3 = "Operation not supported";
        break;
      case 0x273e:
        pcVar3 = "Protocol family not supported";
        break;
      case 0x273f:
        pcVar3 = "Address family not supported";
        break;
      case 0x2740:
        pcVar3 = "Address already in use";
        break;
      case 0x2741:
        pcVar3 = "Address not available";
        break;
      case 0x2742:
        pcVar3 = "Network down";
        break;
      case 0x2743:
        pcVar3 = "Network unreachable";
        break;
      case 0x2744:
        pcVar3 = "Network has been reset";
        break;
      case 0x2745:
        pcVar3 = "Connection was aborted";
        break;
      case 0x2746:
        pcVar3 = "Connection was reset";
        break;
      case 0x2747:
        pcVar3 = "No buffer space";
        break;
      case 0x2748:
        pcVar3 = "Socket is already connected";
        break;
      case 0x2749:
        pcVar3 = "Socket is not connected";
        break;
      case 0x274a:
        pcVar3 = "Socket has been shut down";
        break;
      case 0x274b:
        pcVar3 = "Too many references";
        break;
      case 0x274c:
        pcVar3 = "Timed out";
        break;
      case 0x274d:
        pcVar3 = "Connection refused";
        break;
      case 0x274e:
        pcVar3 = "Loop??";
        break;
      case 0x274f:
        pcVar3 = "Name too long";
        break;
      case 0x2750:
        pcVar3 = "Host down";
        break;
      case 0x2751:
        pcVar3 = "Host unreachable";
        break;
      case 0x2752:
        pcVar3 = "Not empty";
        break;
      case 0x2753:
        pcVar3 = "Process limit reached";
        break;
      case 0x2754:
        pcVar3 = "Too many users";
        break;
      case 0x2755:
        pcVar3 = "Bad quota";
        break;
      case 0x2756:
        pcVar3 = "Something is stale";
        break;
      case 0x2757:
        pcVar3 = "Remote error";
        break;
      case 0x276b:
        pcVar3 = "Winsock library is not ready";
        break;
      case 0x276c:
        pcVar3 = "Winsock version not supported";
        break;
      case 0x276d:
        pcVar3 = "Winsock library not initialised";
        break;
      case 0x2775:
        pcVar3 = "Disconnected";
      }
    }
  }
  else if (param_1 == 0x2afa) {
    pcVar3 = "Host not found, try again";
  }
  else if (param_1 == 0x2afb) {
    pcVar3 = "Unrecoverable error in call to nameserver";
  }
  else {
    if (param_1 != 0x2afc) {
      return (undefined1 *)0x0;
    }
    pcVar3 = "No data record of requested type";
  }
  uVar2 = 0xffffffffffffffff;
  do {
    uVar2 = uVar2 + 1;
  } while (pcVar3[uVar2] != '\0');
  if (uVar2 < param_3) {
    lVar4 = (longlong)param_2 - (longlong)pcVar3;
    do {
      cVar1 = *pcVar3;
      pcVar3[lVar4] = cVar1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
  }
  return param_2;
}

