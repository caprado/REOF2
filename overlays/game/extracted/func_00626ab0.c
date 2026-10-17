void func_00626ab0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00626ab0: addiu $sp, $sp, -0x10
    if (a0 == 0) goto label_0x626af4;                           // 0x00626ab4: beqz $a0, 0x626af4
    *(uint64_t*)(sp) = ra;                                      // 0x00626ab8: sd $ra, 0($sp)
    v1 = *(int8_t*)(a0);                                        // 0x00626abc: lb $v1, 0($a0)
    if (v1 == 0) goto label_0x626af4;                           // 0x00626ac0: beqz $v1, 0x626af4
    /* nop */                                                   // 0x00626ac4: nop 
    *(uint8_t*)(a0) = 0;                                        // 0x00626ac8: sb $zero, 0($a0)
    v1 = g_0024af74;  // Global at 0x0024af74 (gp-0x617c)       // 0x00626acc: lh $v1, -0x617c($gp)
    v1 = v1 + 1;                                                // 0x00626ad0: addiu $v1, $v1, 1
    g_0024af74 = v1;  // Global at 0x0024af74 (gp-0x617c)       // 0x00626ad4: sh $v1, -0x617c($gp)
    v1 = g_0024af74;  // Global at 0x0024af74 (gp-0x617c)       // 0x00626ad8: lh $v1, -0x617c($gp)
    at = (v1 < 0x101) ? 1 : 0;                                  // 0x00626adc: slti $at, $v1, 0x101
    if (at != 0) goto label_0x626af4;                           // 0x00626ae0: bnez $at, 0x626af4
    /* nop */                                                   // 0x00626ae4: nop 
    a0 = 0x75 << 16;                                            // 0x00626ae8: lui $a0, 0x75
    func_001b3400();  // 1b3400                                 // 0x00626aec: jal 0x1b3400
    a0 = 0x00753190;  // a0 + 0x3190                            // 0x00626af0: addiu $a0, $a0, 0x3190
label_0x626af4:
    ra = *(int64_t*)(sp);                                       // 0x00626af4: ld $ra, 0($sp)
    return;                                                     // 0x00626af8: jr $ra
    sp = sp + 0x10;                                             // 0x00626afc: addiu $sp, $sp, 0x10
}