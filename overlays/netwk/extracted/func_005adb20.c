void func_005adb20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005adb20: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005adb24: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005adb28: sq $s0, 0($sp)
    func_00545bb0();  // 545bb0                                 // 0x005adb2c: jal 0x545bb0
    s0 = a0;                                                    // 0x005adb30: move $s0, $a0
    if (v0 != 0) goto label_0x5adbb0;                           // 0x005adb34: bnez $v0, 0x5adbb0
    /* nop */                                                   // 0x005adb38: nop 
    a0 = *(int8_t*)((s0) + 1);                                  // 0x005adb3c: lb $a0, 1($s0)
    v1 = 2;                                                     // 0x005adb40: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5adb84;                          // 0x005adb44: beq $a0, $v1, 0x5adb84
    v1 = 1;                                                     // 0x005adb48: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5adb74;                          // 0x005adb4c: beq $a0, $v1, 0x5adb74
    /* nop */                                                   // 0x005adb50: nop 
    if (a0 == 0) goto label_0x5adb64;                           // 0x005adb54: beqz $a0, 0x5adb64
    /* nop */                                                   // 0x005adb58: nop 
    goto label_0x5adba0;                                        // 0x005adb5c: b 0x5adba0
    v1 = *(int16_t*)((s0) + 0x43a);                             // 0x005adb60: lh $v1, 0x43a($s0)
label_0x5adb64:
    func_005adbc0();  // 5adbc0                                 // 0x005adb64: jal 0x5adbc0
    a0 = s0;                                                    // 0x005adb68: move $a0, $s0
    goto label_0x5adb9c;                                        // 0x005adb6c: b 0x5adb9c
    /* nop */                                                   // 0x005adb70: nop 
label_0x5adb74:
    func_005b1b40();  // 5b1b40                                 // 0x005adb74: jal 0x5b1b40
    a0 = s0;                                                    // 0x005adb78: move $a0, $s0
    goto label_0x5adb9c;                                        // 0x005adb7c: b 0x5adb9c
    /* nop */                                                   // 0x005adb80: nop 
label_0x5adb84:
    func_005cfb40();  // 5cfb40                                 // 0x005adb84: jal 0x5cfb40
    a0 = s0;                                                    // 0x005adb88: move $a0, $s0
    if (v0 == 0) goto label_0x5adb9c;                           // 0x005adb8c: beqz $v0, 0x5adb9c
    a0 = s0;                                                    // 0x005adb90: move $a0, $s0
    func_005cfad0();  // 5cfad0                                 // 0x005adb94: jal 0x5cfad0
    a1 = 1;                                                     // 0x005adb98: addiu $a1, $zero, 1
label_0x5adb9c:
    v1 = *(int16_t*)((s0) + 0x43a);                             // 0x005adb9c: lh $v1, 0x43a($s0)
label_0x5adba0:
    if (v1 == 0) goto label_0x5adbb0;                           // 0x005adba0: beqz $v1, 0x5adbb0
    a0 = s0;                                                    // 0x005adba4: move $a0, $s0
    func_005adf40();  // 5adf40                                 // 0x005adba8: jal 0x5adf40
    /* nop */                                                   // 0x005adbac: nop 
label_0x5adbb0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005adbb0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005adbb4: lq $s0, 0($sp)
    return;                                                     // 0x005adbb8: jr $ra
    sp = sp + 0x20;                                             // 0x005adbbc: addiu $sp, $sp, 0x20
}