void func_006bab40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006bab40: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x006bab44: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x006bab48: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x006bab4c: lui $at, 0x49
    if (a0 != 0) goto label_0x6bab88;                           // 0x006bab50: bnez $a0, 0x6bab88
    g_0049134e = v1;  // Global at 0x0049134e                   // 0x006bab54: sb $v1, 0x134e($at)
    at = 0x49 << 16;                                            // 0x006bab58: lui $at, 0x49
    g_0049134d = 0;  // Global at 0x0049134d                    // 0x006bab5c: sb $zero, 0x134d($at)
    at = 0x49 << 16;                                            // 0x006bab60: lui $at, 0x49
    v0 = g_0049134c;  // Global at 0x0049134c                   // 0x006bab64: lbu $v0, 0x134c($at)
    if (v0 != v1) goto label_0x6bab78;                          // 0x006bab68: bne $v0, $v1, 0x6bab78
    v0 = 0;                                                     // 0x006bab6c: move $v0, $zero
    goto label_0x6babc0;                                        // 0x006bab70: b 0x6babc0
    ra = *(int64_t*)(sp);                                       // 0x006bab74: ld $ra, 0($sp)
label_0x6bab78:
    func_006b5440();  // 6b5440                                 // 0x006bab78: jal 0x6b5440
    /* nop */                                                   // 0x006bab7c: nop 
    goto label_0x6babbc;                                        // 0x006bab80: b 0x6babbc
    v0 = 1;                                                     // 0x006bab84: addiu $v0, $zero, 1
label_0x6bab88:
    if (a0 != v1) goto label_0x6babbc;                          // 0x006bab88: bne $a0, $v1, 0x6babbc
    v0 = 0;                                                     // 0x006bab8c: move $v0, $zero
    at = 0x49 << 16;                                            // 0x006bab90: lui $at, 0x49
    g_0049134c = 0;  // Global at 0x0049134c                    // 0x006bab94: sb $zero, 0x134c($at)
    at = 0x49 << 16;                                            // 0x006bab98: lui $at, 0x49
    v0 = g_0049134d;  // Global at 0x0049134d                   // 0x006bab9c: lbu $v0, 0x134d($at)
    if (v0 != v1) goto label_0x6babb0;                          // 0x006baba0: bne $v0, $v1, 0x6babb0
    v0 = 0;                                                     // 0x006baba4: move $v0, $zero
    goto label_0x6babbc;                                        // 0x006baba8: b 0x6babbc
    /* nop */                                                   // 0x006babac: nop 
label_0x6babb0:
    func_006b5e40();  // 6b5e40                                 // 0x006babb0: jal 0x6b5e40
    a0 = g_0024b228;  // Global at 0x0024b228 (gp-0x5ec8)       // 0x006babb4: lw $a0, -0x5ec8($gp)
    v0 = 1;                                                     // 0x006babb8: addiu $v0, $zero, 1
label_0x6babbc:
    ra = *(int64_t*)(sp);                                       // 0x006babbc: ld $ra, 0($sp)
label_0x6babc0:
    return;                                                     // 0x006babc0: jr $ra
    sp = sp + 0x10;                                             // 0x006babc4: addiu $sp, $sp, 0x10
}