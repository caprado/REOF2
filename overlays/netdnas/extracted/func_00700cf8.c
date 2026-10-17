void func_00700cf8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00700cf8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x00700cfc: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00700d00: sd $s0, 0x10($sp)
    s1 = 0;                                                     // 0x00700d04: move $s1, $zero
    s0 = a0;                                                    // 0x00700d08: move $s0, $a0
    if (s0 == 0) goto label_0x700df0;                           // 0x00700d0c: beqz $s0, 0x700df0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00700d10: sd $ra, 0x30($sp)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x00700d14: lw $v0, 8($s0)
    if (v0 != 0) goto label_0x700e08;                           // 0x00700d18: bnez $v0, 0x700e08
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00700d1c: ld $ra, 0x30($sp)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x00700d20: lw $v0, 4($s0)
    if (v0 == 0) goto label_0x700df0;                           // 0x00700d24: beqz $v0, 0x700df0
    /* nop */                                                   // 0x00700d28: nop 
    v0 = *(int32_t*)(s0);                                       // 0x00700d2c: lw $v0, 0($s0)
    func_006d7ac0();  // 6d7ac0                                 // 0x00700d30: jal 0x6d7ac0
    a0 = *(int32_t*)(v0);                                       // 0x00700d34: lw $a0, 0($v0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x00700d38: lw $v1, 4($s0)
    a0 = v0;                                                    // 0x00700d3c: move $a0, $v0
    a1 = 0;                                                     // 0x00700d40: move $a1, $zero
    a2 = sp;                                                    // 0x00700d44: move $a2, $sp
    v0 = *(int32_t*)((v1) + 8);                                 // 0x00700d48: lw $v0, 8($v1)
    a3 = *(uint32_t*)(v1);                                      // 0x00700d4c: lwu $a3, 0($v1)
    func_006ce478();  // 6ce478                                 // 0x00700d50: jal 0x6ce478
    *(uint32_t*)(sp) = v0;                                      // 0x00700d54: sw $v0, 0($sp)
    s1 = v0;                                                    // 0x00700d58: move $s1, $v0
    if (s1 != 0) { *(uint32_t*)((s1) + 0x10) = 0; goto label_0x700d84; }  // 0x00700d5c: bnezl $s1, 0x700d84
    /* (delay slot executed only when the branch above is taken) */  // 0x00700d60: sw $zero, 0x10($s1)
    a0 = 0xb;                                                   // 0x00700d64: addiu $a0, $zero, 0xb
    a1 = 0xd1;                                                  // 0x00700d68: addiu $a1, $zero, 0xd1
    a2 = 0x98;                                                  // 0x00700d6c: addiu $a2, $zero, 0x98
    a3 = 0;                                                     // 0x00700d70: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x00700d74: jal 0x6d2f80
    t0 = 0;                                                     // 0x00700d78: move $t0, $zero
    goto label_0x700df0;                                        // 0x00700d7c: b 0x700df0
    /* nop */                                                   // 0x00700d80: nop 
label_0x700d84:
    v1 = 0x74;                                                  // 0x00700d84: addiu $v1, $zero, 0x74
    v0 = *(int32_t*)(s1);                                       // 0x00700d88: lw $v0, 0($s1)
    if (v0 != v1) goto label_0x700de4;                          // 0x00700d8c: bne $v0, $v1, 0x700de4
    a3 = *(int32_t*)(s0);                                       // 0x00700d90: lw $a3, 0($s0)
    v0 = *(int32_t*)((a3) + 4);                                 // 0x00700d94: lw $v0, 4($a3)
    a0 = 0x10;                                                  // 0x00700d98: addiu $a0, $zero, 0x10
    v1 = *(int32_t*)(v0);                                       // 0x00700d9c: lw $v1, 0($v0)
    if (v1 != a0) goto label_0x700de0;                          // 0x00700da0: bne $v1, $a0, 0x700de0
    v0 = 1;                                                     // 0x00700da4: addiu $v0, $zero, 1
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x00700da8: lw $v1, 0xc($s1)
    a0 = s1 + 0xc;                                              // 0x00700dac: addiu $a0, $s1, 0xc
    a1 = sp;                                                    // 0x00700db0: move $a1, $sp
    *(uint32_t*)((v1) + 8) = 0;                                 // 0x00700db4: sw $zero, 8($v1)
    v0 = *(int32_t*)((a3) + 4);                                 // 0x00700db8: lw $v0, 4($a3)
    v1 = *(int32_t*)((v0) + 4);                                 // 0x00700dbc: lw $v1, 4($v0)
    a2 = *(int32_t*)((v1) + 8);                                 // 0x00700dc0: lw $a2, 8($v1)
    *(uint32_t*)(sp) = a2;                                      // 0x00700dc4: sw $a2, 0($sp)
    v0 = *(int32_t*)((a3) + 4);                                 // 0x00700dc8: lw $v0, 4($a3)
    v1 = *(int32_t*)((v0) + 4);                                 // 0x00700dcc: lw $v1, 4($v0)
    func_006ce0b8();  // 6ce0b8                                 // 0x00700dd0: jal 0x6ce0b8
    a2 = *(uint32_t*)(v1);                                      // 0x00700dd4: lwu $a2, 0($v1)
    if (v0 == 0) goto label_0x700df0;                           // 0x00700dd8: beqz $v0, 0x700df0
    v0 = 1;                                                     // 0x00700ddc: addiu $v0, $zero, 1
label_0x700de0:
    *(uint32_t*)((s1) + 0x10) = v0;                             // 0x00700de0: sw $v0, 0x10($s1)
label_0x700de4:
    *(uint32_t*)((s0) + 8) = s1;                                // 0x00700de4: sw $s1, 8($s0)
    goto label_0x700e04;                                        // 0x00700de8: b 0x700e04
    v0 = s1;                                                    // 0x00700dec: move $v0, $s1
label_0x700df0:
    if (s1 == 0) goto label_0x700e04;                           // 0x00700df0: beqz $s1, 0x700e04
    v0 = 0;                                                     // 0x00700df4: move $v0, $zero
    func_006d9eb0();  // 6d9eb0                                 // 0x00700df8: jal 0x6d9eb0
    a0 = s1;                                                    // 0x00700dfc: move $a0, $s1
    v0 = 0;                                                     // 0x00700e00: move $v0, $zero
label_0x700e04:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00700e04: ld $ra, 0x30($sp)
label_0x700e08:
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x00700e08: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00700e0c: ld $s0, 0x10($sp)
    return;                                                     // 0x00700e10: jr $ra
    sp = sp + 0x40;                                             // 0x00700e14: addiu $sp, $sp, 0x40
}