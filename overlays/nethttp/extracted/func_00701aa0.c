void func_00701aa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    goto label_0x701ae8;                                        // 0x00701aa0: b 0x701ae8
    /* nop */                                                   // 0x00701aa4: nop 
label_0x701aa8:
    v1 = *(uint8_t*)(a1);                                       // 0x00701aa8: lbu $v1, 0($a1)
    v0 = (v1 < 0x81) ? 1 : 0;                                   // 0x00701aac: slti $v0, $v1, 0x81
    if (v0 != 0) goto label_0x701ac4;                           // 0x00701ab0: bnez $v0, 0x701ac4
    v0 = (v1 < 0x8f) ? 1 : 0;                                   // 0x00701ab4: slti $v0, $v1, 0x8f
    at = (v1 < 0x8e) ? 1 : 0;                                   // 0x00701ab8: slti $at, $v1, 0x8e
    if (at != 0) goto label_0x701ad4;                           // 0x00701abc: bnez $at, 0x701ad4
    /* nop */                                                   // 0x00701ac0: nop 
label_0x701ac4:
    if (v0 != 0) goto label_0x701ae0;                           // 0x00701ac4: bnez $v0, 0x701ae0
    at = (v1 < 0xa1) ? 1 : 0;                                   // 0x00701ac8: slti $at, $v1, 0xa1
    if (at == 0) goto label_0x701ae0;                           // 0x00701acc: beqz $at, 0x701ae0
    /* nop */                                                   // 0x00701ad0: nop 
label_0x701ad4:
    v0 = 1;                                                     // 0x00701ad4: addiu $v0, $zero, 1
    goto label_0x701af8;                                        // 0x00701ad8: b 0x701af8
    *(uint8_t*)((a0) + 0x3f) = v0;                              // 0x00701adc: sb $v0, 0x3f($a0)
label_0x701ae0:
    a2 = a2 + -1;                                               // 0x00701ae0: addiu $a2, $a2, -1
    a1 = a1 + 1;                                                // 0x00701ae4: addiu $a1, $a1, 1
label_0x701ae8:
    if (a2 > 0) goto label_0x701aa8;                            // 0x00701ae8: bgtz $a2, 0x701aa8
    /* nop */                                                   // 0x00701aec: nop 
    *(uint8_t*)((a0) + 0x3f) = 0;                               // 0x00701af0: sb $zero, 0x3f($a0)
    v0 = 0;                                                     // 0x00701af4: move $v0, $zero
label_0x701af8:
    return;                                                     // 0x00701af8: jr $ra
}