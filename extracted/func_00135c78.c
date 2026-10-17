void func_00135c78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x280;                                           // 0x00135c78: addiu $sp, $sp, -0x280
    *(uint64_t*)((sp) + 0x260) = s0;                            // 0x00135c7c: sd $s0, 0x260($sp)
    s0 = a0;                                                    // 0x00135c80: move $s0, $a0
    *(uint64_t*)((sp) + 0x268) = s1;                            // 0x00135c84: sd $s1, 0x268($sp)
    if (s0 != 0) goto label_0x135ca0;                           // 0x00135c88: bnez $s0, 0x135ca0
    *(uint64_t*)((sp) + 0x270) = ra;                            // 0x00135c8c: sd $ra, 0x270($sp)
    a0 = 0x22 << 16;                                            // 0x00135c90: lui $a0, 0x22
    goto label_0x135d14;                                        // 0x00135c94: b 0x135d14
    a0 = 0x00224370;  // a0 + 0x4370                            // 0x00135c98: addiu $a0, $a0, 0x4370
    /* nop */                                                   // 0x00135c9c: nop 
label_0x135ca0:
    s1 = sp + 0x130;                                            // 0x00135ca0: addiu $s1, $sp, 0x130
    a0 = sp;                                                    // 0x00135ca4: move $a0, $sp
    a1 = s1;                                                    // 0x00135ca8: move $a1, $s1
    func_00135790();  // 135790                                 // 0x00135cac: jal 0x135790
    a2 = s0;                                                    // 0x00135cb0: move $a2, $s0
    v0 = *(int8_t*)((sp) + 0x130);                              // 0x00135cb4: lb $v0, 0x130($sp)
    if (v0 != 0) goto label_0x135cd0;                           // 0x00135cb8: bnez $v0, 0x135cd0
    a2 = s0;                                                    // 0x00135cbc: move $a2, $s0
    a0 = 0x22 << 16;                                            // 0x00135cc0: lui $a0, 0x22
    goto label_0x135d14;                                        // 0x00135cc4: b 0x135d14
    a0 = 0x00224370;  // a0 + 0x4370                            // 0x00135cc8: addiu $a0, $a0, 0x4370
    /* nop */                                                   // 0x00135ccc: nop 
label_0x135cd0:
    a0 = sp;                                                    // 0x00135cd0: move $a0, $sp
    func_00135548();  // 135548                                 // 0x00135cd4: jal 0x135548
    a1 = s1;                                                    // 0x00135cd8: move $a1, $s1
    s0 = v0;                                                    // 0x00135cdc: move $s0, $v0
    if (s0 != 0) { v0 = *(int32_t*)((s0) + 8); goto label_0x135cf8; }  // 0x00135ce0: bnezl $s0, 0x135cf8
    /* (delay slot executed only when the branch above is taken) */  // 0x00135ce4: lw $v0, 8($s0)
    a0 = 0x22 << 16;                                            // 0x00135ce8: lui $a0, 0x22
    func_00134ec0();  // 134ec0                                 // 0x00135cec: jal 0x134ec0
    a0 = 0x002243c0;  // a0 + 0x43c0                            // 0x00135cf0: addiu $a0, $a0, 0x43c0
    v0 = *(int32_t*)((s0) + 8);                                 // 0x00135cf4: lw $v0, 8($s0)
label_0x135cf8:
    if (v0 == 0) { a0 = 0x22 << 16; goto label_0x135d10; }      // 0x00135cf8: beqzl $v0, 0x135d10
    /* (delay slot executed only when the branch above is taken) */  // 0x00135cfc: lui $a0, 0x22
    /* call function at address in v0 */                        // 0x00135d00: jalr $v0
    a0 = s1;                                                    // 0x00135d04: move $a0, $s1
    goto label_0x135d24;                                        // 0x00135d08: b 0x135d24
    s0 = *(int64_t*)((sp) + 0x260);                             // 0x00135d0c: ld $s0, 0x260($sp)
label_0x135d10:
    a0 = 0x002243e8;  // a0 + 0x43e8                            // 0x00135d10: addiu $a0, $a0, 0x43e8
label_0x135d14:
    func_00134ec0();  // 134ec0                                 // 0x00135d14: jal 0x134ec0
    /* nop */                                                   // 0x00135d18: nop 
    v0 = 0;                                                     // 0x00135d1c: move $v0, $zero
    s0 = *(int64_t*)((sp) + 0x260);                             // 0x00135d20: ld $s0, 0x260($sp)
label_0x135d24:
    s1 = *(int64_t*)((sp) + 0x268);                             // 0x00135d24: ld $s1, 0x268($sp)
    ra = *(int64_t*)((sp) + 0x270);                             // 0x00135d28: ld $ra, 0x270($sp)
    return;                                                     // 0x00135d2c: jr $ra
    sp = sp + 0x280;                                            // 0x00135d30: addiu $sp, $sp, 0x280
}