void func_00581eb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00581eb0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00581eb4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00581eb8: sq $s0, 0($sp)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00581ebc: lw $v1, -0x5d74($gp)
    v0 = *(int32_t*)((v1) + 4);                                 // 0x00581ec0: lw $v0, 4($v1)
    at = (v0 < 0x7e) ? 1 : 0;                                   // 0x00581ec4: slti $at, $v0, 0x7e
    if (at != 0) goto label_0x581edc;                           // 0x00581ec8: bnez $at, 0x581edc
    s0 = a1;                                                    // 0x00581ecc: move $s0, $a1
    at = 0 | 0xd8e4;                                            // 0x00581ed0: ori $at, $zero, 0xd8e4
    func_00586190();  // 586190                                 // 0x00581ed4: jal 0x586190
    a0 = v1 + at;                                               // 0x00581ed8: addu $a0, $v1, $at
label_0x581edc:
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00581edc: lw $a1, -0x5d74($gp)
    a2 = 0x26;                                                  // 0x00581ee0: addiu $a2, $zero, 0x26
    v0 = 0;                                                     // 0x00581ee4: move $v0, $zero
    v1 = *(int32_t*)((a1) + 4);                                 // 0x00581ee8: lw $v1, 4($a1)
    a0 = v1 + 1;                                                // 0x00581eec: addiu $a0, $v1, 1
    v1 = s0 + v1;                                               // 0x00581ef0: addu $v1, $s0, $v1
    *(uint32_t*)((a1) + 4) = a0;                                // 0x00581ef4: sw $a0, 4($a1)
    *(uint8_t*)(v1) = a2;                                       // 0x00581ef8: sb $a2, 0($v1)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00581efc: lw $v1, -0x5d74($gp)
    v1 = *(int32_t*)((v1) + 4);                                 // 0x00581f00: lw $v1, 4($v1)
    v1 = s0 + v1;                                               // 0x00581f04: addu $v1, $s0, $v1
    *(uint8_t*)(v1) = 0;                                        // 0x00581f08: sb $zero, 0($v1)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00581f0c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00581f10: lq $s0, 0($sp)
    return;                                                     // 0x00581f14: jr $ra
    sp = sp + 0x20;                                             // 0x00581f18: addiu $sp, $sp, 0x20
}