void func_0034ac40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0034ac40: addiu $sp, $sp, -0x10
    at = 0x31 << 16;                                            // 0x0034ac44: lui $at, 0x31
    *(uint64_t*)(sp) = ra;                                      // 0x0034ac48: sd $ra, 0($sp)
    v0 = g_003137f5;  // Global at 0x003137f5                   // 0x0034ac4c: lbu $v0, 0x37f5($at)
    if (v0 == 0) goto label_0x34ac68;                           // 0x0034ac50: beqz $v0, 0x34ac68
    at = 0x29 << 16;                                            // 0x0034ac54: lui $at, 0x29
    func_0034ad10();  // 34ad10                                 // 0x0034ac58: jal 0x34ad10
    g_0024b004 = 0;  // Global at 0x0024b004 (gp-0x60ec)        // 0x0034ac5c: sw $zero, -0x60ec($gp)
    goto label_0x34acac;                                        // 0x0034ac60: b 0x34acac
    ra = *(int64_t*)(sp);                                       // 0x0034ac64: ld $ra, 0($sp)
label_0x34ac68:
    v1 = g_0028ff7c;  // Global at 0x0028ff7c                   // 0x0034ac68: lw $v1, -0x84($at)
    v0 = v1 << 3;                                               // 0x0034ac6c: sll $v0, $v1, 3
    at = 0x31 << 16;                                            // 0x0034ac70: lui $at, 0x31
    v0 = v0 - v1;                                               // 0x0034ac74: subu $v0, $v0, $v1
    v0 = v0 << 7;                                               // 0x0034ac78: sll $v0, $v0, 7
    g_00313808 = v0;  // Global at 0x00313808                   // 0x0034ac7c: sw $v0, 0x3808($at)
    at = 0x31 << 16;                                            // 0x0034ac80: lui $at, 0x31
    func_0019c640();  // 19c640                                 // 0x0034ac84: jal 0x19c640
    a0 = g_00313808;  // Global at 0x00313808                   // 0x0034ac88: lw $a0, 0x3808($at)
    at = 0x31 << 16;                                            // 0x0034ac8c: lui $at, 0x31
    g_0024b004 = 0;  // Global at 0x0024b004 (gp-0x60ec)        // 0x0034ac90: sw $zero, -0x60ec($gp)
    g_00313806 = v0;  // Global at 0x00313806                   // 0x0034ac94: sh $v0, 0x3806($at)
    v0 = 1;                                                     // 0x0034ac98: addiu $v0, $zero, 1
    at = 0x31 << 16;                                            // 0x0034ac9c: lui $at, 0x31
    func_0034ad10();  // 34ad10                                 // 0x0034aca0: jal 0x34ad10
    g_003137f5 = v0;  // Global at 0x003137f5                   // 0x0034aca4: sb $v0, 0x37f5($at)
    ra = *(int64_t*)(sp);                                       // 0x0034aca8: ld $ra, 0($sp)
label_0x34acac:
    return;                                                     // 0x0034acac: jr $ra
    sp = sp + 0x10;                                             // 0x0034acb0: addiu $sp, $sp, 0x10
}