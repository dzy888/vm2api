// FUN_006dd620

void FUN_006dd620(undefined8 *param_1,uint param_2,long *param_3)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  code *pcVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  char *pcVar8;
  uint local_4c;
  uint *local_48;
  code *local_40;
  undefined *local_38;
  uint **local_30;
  undefined1 *local_28;
  
  local_4c = param_2;
  if ((param_2 < 0x14) && ((0x80b10U >> (param_2 & 0x1f) & 1) != 0)) {
    local_48 = &local_4c;
    local_40 = FUN_0065dbf0;
    FUN_00651c70(&local_30,&DAT_00168d0e,&local_48);
    uVar5 = FUN_006d4f60(0x29,&local_30);
  }
  else {
    if ((param_3 == (long *)0xffffffffffffffff) || (*param_3 == 0)) {
      pcVar8 = 
      "signal driver goneassertion failed: self.ref_count() > 0assertion failed: self.0 <= isize::MAX as usizeArc counter overflowassertion failed: actual_state == EMPTY || actual_state == NOTIFIED\x01TOKIO_UNSTABLE_SHARDED_BLOCKING_QUEUEearly eofassertion failed: handle.shared.owned.is_empty()fatal runtime error: thread local panicked on drop, aborting\nassertion failed: inner.last_write_err.is_none()fatal runtime error: thread result panicked on drop, aborting\n[internal exception] blocking task ran twice.the timer is shutdown, must be called from the context of Tokio runtimetimer is at capacity and cannot create a new entrytimer duration exceeds maximum durationfailed to create UnixStreamtask was cancelledtask panickedcalled after completethere is no reactor running, must be called from the context of a Tokio 1.x runtimeIdqueue not emptyRecvError()description() is deprecated; use Displayfailed to write whole buffercalled `Result::unwrap()` on an `Err` valueassertion failed: locked_node.num_handles > 0PoisonError"
      ;
      uVar7 = 0x12;
    }
    else {
      if (DAT_00715e28 != 0) {
        FUN_006dd83d();
      }
      local_38 = &DAT_00715e10;
      if ((long)(int)local_4c - 1U < DAT_00715e20) {
        lVar6 = ((long)(int)local_4c - 1U) * 0x20;
        lVar1 = DAT_00715e18 + lVar6;
        if (*(int *)(DAT_00715e18 + 0x18 + lVar6) == 0) {
          iVar2 = *(int *)(lVar1 + 0x10);
        }
        else {
          FUN_006dd88e(lVar1 + 0x10,&local_4c,&local_38);
          iVar2 = *(int *)(lVar1 + 0x10);
        }
        if (iVar2 == 2) {
          if (DAT_00715e28 != 0) {
            FUN_006dd83d();
          }
          local_48 = (uint *)(ulong)param_2;
          if ((DAT_00715e20 <= (long)local_48 - 1U) || (DAT_00715e18 == 0)) {
            local_30 = &local_48;
            local_28 = &LAB_00659a30;
                    /* WARNING: Subroutine does not return */
            FUN_00658950(&DAT_00162c99,&local_30,&PTR_s__work_vendor_tokio_1_54_1_src_si_007128f0);
          }
          plVar3 = *(long **)(DAT_00715e18 + ((long)local_48 - 1U) * 0x20);
          LOCK();
          lVar1 = *plVar3;
          *plVar3 = *plVar3 + 1;
          UNLOCK();
          if (*plVar3 == 0 || SCARRY8(lVar1,1) != *plVar3 < 0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)invalidInstructionException();
            (*pcVar4)();
          }
          uVar5 = plVar3[0x26];
          LOCK();
          plVar3[0x27] = plVar3[0x27] + 1;
          UNLOCK();
          *param_1 = plVar3;
          param_1[1] = uVar5 & 0xfffffffffffffffe;
          return;
        }
        if (iVar2 == 1) {
          if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00711d58) {
            PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00711d58;
          }
          uVar5 = (long)*(int *)(lVar1 + 0x14) << 0x20 | 2;
          goto LAB_006dd67a;
        }
        pcVar8 = &DAT_0018dd1c;
        uVar7 = 0x21;
      }
      else {
        pcVar8 = "signal too large";
        uVar7 = 0x10;
      }
    }
    uVar5 = FUN_006ba2c0(0x29,pcVar8,uVar7);
  }
LAB_006dd67a:
  param_1[1] = uVar5;
  *param_1 = 0;
  return;
}

