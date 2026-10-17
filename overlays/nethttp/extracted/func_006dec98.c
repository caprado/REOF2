void func_006dec98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006dec98: addiu $sp, $sp, -0x60
    v0 = 0x70 << 16;                                            // 0x006dec9c: lui $v0, 0x70
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006deca0: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006deca4: sd $s3, 0x30($sp)
    s4 = a1;                                                    // 0x006deca8: move $s4, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006decac: sd $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006decb0: move $s3, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006decb4: sd $s1, 0x10($sp)
    s2 = t0;                                                    // 0x006decb8: move $s2, $t0
    *(uint64_t*)(sp) = s0;                                      // 0x006decbc: sd $s0, 0($sp)
    s1 = a3;                                                    // 0x006decc0: move $s1, $a3
    v0 = *(int32_t*)((v0) + 0x7604);                            // 0x006decc4: lw $v0, 0x7604($v0)
    s0 = a2;                                                    // 0x006decc8: move $s0, $a2
    if (v0 == 0) goto label_0x6dece4;                           // 0x006deccc: beqz $v0, 0x6dece4
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006decd0: sd $ra, 0x50($sp)
    /* call function at address in v0 */                        // 0x006decd4: jalr $v0
    /* nop */                                                   // 0x006decd8: nop 
    goto label_0x6ded2c;                                        // 0x006decdc: b 0x6ded2c
    s0 = v0;                                                    // 0x006dece0: move $s0, $v0
label_0x6dece4:
    a0 = 9;                                                     // 0x006dece4: addiu $a0, $zero, 9
    a1 = s0;                                                    // 0x006dece8: move $a1, $s0
    a2 = s1;                                                    // 0x006decec: move $a2, $s1
    func_006dec68();  // 6dec68                                 // 0x006decf0: jal 0x6dec68
    a3 = s2;                                                    // 0x006decf4: move $a3, $s2
    if (v0 != 0) { v0 = *(int32_t*)(s3); goto label_0x6ded08; } // 0x006decf8: bnezl $v0, 0x6ded08
    /* (delay slot executed only when the branch above is taken) */  // 0x006decfc: lw $v0, 0($s3)
    goto label_0x6ded2c;                                        // 0x006ded00: b 0x6ded2c
    s0 = -1;                                                    // 0x006ded04: addiu $s0, $zero, -1
label_0x6ded08:
    a1 = s0;                                                    // 0x006ded08: move $a1, $s0
    a2 = s1;                                                    // 0x006ded0c: move $a2, $s1
    a3 = s2;                                                    // 0x006ded10: move $a3, $s2
    s0 = v0 + s4;                                               // 0x006ded14: addu $s0, $v0, $s4
    a0 = 0xa;                                                   // 0x006ded18: addiu $a0, $zero, 0xa
    func_006dec68();  // 6dec68                                 // 0x006ded1c: jal 0x6dec68
    *(uint32_t*)(s3) = s0;                                      // 0x006ded20: sw $s0, 0($s3)
    v1 = -1;                                                    // 0x006ded24: addiu $v1, $zero, -1
    if (v0 == 0) s0 = v1;                                       // 0x006ded28: movz $s0, $v1, $v0
label_0x6ded2c:
    v0 = s0;                                                    // 0x006ded2c: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006ded30: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006ded34: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ded38: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ded3c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ded40: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ded44: ld $s0, 0($sp)
    return;                                                     // 0x006ded48: jr $ra
    sp = sp + 0x60;                                             // 0x006ded4c: addiu $sp, $sp, 0x60
}