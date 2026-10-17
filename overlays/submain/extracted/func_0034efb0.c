void func_0034efb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0034efb0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0034efb4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0034efb8: sq $s0, 0($sp)
    v0 = g_0024b060;  // Global at 0x0024b060 (gp-0x6090)       // 0x0034efbc: lb $v0, -0x6090($gp)
    v0 = (v0 < 9) ? 1 : 0;                                      // 0x0034efc0: slti $v0, $v0, 9
    if (v0 != 0) goto label_0x34efd4;                           // 0x0034efc4: bnez $v0, 0x34efd4
    v0 = 0;                                                     // 0x0034efc8: move $v0, $zero
    goto label_0x34f048;                                        // 0x0034efcc: b 0x34f048
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0034efd0: ld $ra, 0x10($sp)
label_0x34efd4:
    v1 = g_0024b064;  // Global at 0x0024b064 (gp-0x608c)       // 0x0034efd4: lh $v1, -0x608c($gp)
    v0 = 0x80;                                                  // 0x0034efd8: addiu $v0, $zero, 0x80
    if (v1 != v0) goto label_0x34efec;                          // 0x0034efdc: bne $v1, $v0, 0x34efec
    v0 = 0;                                                     // 0x0034efe0: move $v0, $zero
    goto label_0x34f044;                                        // 0x0034efe4: b 0x34f044
    /* nop */                                                   // 0x0034efe8: nop 
label_0x34efec:
    goto label_0x34f02c;                                        // 0x0034efec: b 0x34f02c
    a0 = g_0024b06c;  // Global at 0x0024b06c (gp-0x6084)       // 0x0034eff0: lw $a0, -0x6084($gp)
label_0x34eff4:
    v1 = *(uint8_t*)((a0) + 0xf);                               // 0x0034eff4: lbu $v1, 0xf($a0)
    v0 = g_0024b060;  // Global at 0x0024b060 (gp-0x6090)       // 0x0034eff8: lb $v0, -0x6090($gp)
    at = (v0 < v1) ? 1 : 0;                                     // 0x0034effc: slt $at, $v0, $v1
    if (at != 0) goto label_0x34f028;                           // 0x0034f000: bnez $at, 0x34f028
    /* nop */                                                   // 0x0034f004: nop 
    func_0034eee0();  // 34eee0                                 // 0x0034f008: jal 0x34eee0
    s0 = *(int32_t*)(a0);                                       // 0x0034f00c: lw $s0, 0($a0)
    if (v0 != 0) goto label_0x34f020;                           // 0x0034f010: bnez $v0, 0x34f020
    a0 = s0;                                                    // 0x0034f014: move $a0, $s0
    goto label_0x34f044;                                        // 0x0034f018: b 0x34f044
    v0 = 0;                                                     // 0x0034f01c: move $v0, $zero
label_0x34f020:
    goto label_0x34f02c;                                        // 0x0034f020: b 0x34f02c
    /* nop */                                                   // 0x0034f024: nop 
label_0x34f028:
    a0 = *(int32_t*)(a0);                                       // 0x0034f028: lw $a0, 0($a0)
label_0x34f02c:
    if (a0 != 0) goto label_0x34eff4;                           // 0x0034f02c: bnez $a0, 0x34eff4
    /* nop */                                                   // 0x0034f030: nop 
    v1 = g_0024b060;  // Global at 0x0024b060 (gp-0x6090)       // 0x0034f034: lb $v1, -0x6090($gp)
    v0 = 1;                                                     // 0x0034f038: addiu $v0, $zero, 1
    v1 = v1 + 1;                                                // 0x0034f03c: addiu $v1, $v1, 1
    g_0024b060 = v1;  // Global at 0x0024b060 (gp-0x6090)       // 0x0034f040: sb $v1, -0x6090($gp)
label_0x34f044:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0034f044: ld $ra, 0x10($sp)
label_0x34f048:
    s0 = *(vec128_t*)(sp);                                      // 0x0034f048: lq $s0, 0($sp)
    return;                                                     // 0x0034f04c: jr $ra
    sp = sp + 0x20;                                             // 0x0034f050: addiu $sp, $sp, 0x20
}