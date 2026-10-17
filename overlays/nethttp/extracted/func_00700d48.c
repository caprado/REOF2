void func_00700d48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00700d48: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x00700d4c: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x00700d50: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x00700d54: move $s2, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00700d58: sd $ra, 0x50($sp)
    s1 = a0;                                                    // 0x00700d5c: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x00700d60: sd $s3, 0x40($sp)
    if (s1 != 0) goto label_0x700d74;                           // 0x00700d64: bnez $s1, 0x700d74
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00700d68: sd $s0, 0x10($sp)
    goto label_0x700df0;                                        // 0x00700d6c: b 0x700df0
    v0 = 0;                                                     // 0x00700d70: move $v0, $zero
label_0x700d74:
    a0 = *(int32_t*)(s1);                                       // 0x00700d74: lw $a0, 0($s1)
    func_006fe470();  // 6fe470                                 // 0x00700d78: jal 0x6fe470
    a1 = 0;                                                     // 0x00700d7c: move $a1, $zero
    a0 = *(int32_t*)((s1) + 4);                                 // 0x00700d80: lw $a0, 4($s1)
    s0 = v0;                                                    // 0x00700d84: move $s0, $v0
    func_006bff88();  // 6bff88                                 // 0x00700d88: jal 0x6bff88
    a1 = 0;                                                     // 0x00700d8c: move $a1, $zero
    s0 = s0 + v0;                                               // 0x00700d90: addu $s0, $s0, $v0
    a0 = 1;                                                     // 0x00700d94: addiu $a0, $zero, 1
    a1 = s0;                                                    // 0x00700d98: move $a1, $s0
    func_006bf1f8();  // 6bf1f8                                 // 0x00700d9c: jal 0x6bf1f8
    a2 = 0x10;                                                  // 0x00700da0: addiu $a2, $zero, 0x10
    if (s2 == 0) goto label_0x700df0;                           // 0x00700da4: beqz $s2, 0x700df0
    s3 = v0;                                                    // 0x00700da8: move $s3, $v0
    v0 = *(int32_t*)(s2);                                       // 0x00700dac: lw $v0, 0($s2)
    a2 = s0;                                                    // 0x00700db0: move $a2, $s0
    a0 = sp;                                                    // 0x00700db4: move $a0, $sp
    a1 = 1;                                                     // 0x00700db8: addiu $a1, $zero, 1
    *(uint32_t*)(sp) = v0;                                      // 0x00700dbc: sw $v0, 0($sp)
    a3 = 0x10;                                                  // 0x00700dc0: addiu $a3, $zero, 0x10
    func_006bf050();  // 6bf050                                 // 0x00700dc4: jal 0x6bf050
    t0 = 0;                                                     // 0x00700dc8: move $t0, $zero
    a0 = *(int32_t*)(s1);                                       // 0x00700dcc: lw $a0, 0($s1)
    func_006fe470();  // 6fe470                                 // 0x00700dd0: jal 0x6fe470
    a1 = sp;                                                    // 0x00700dd4: move $a1, $sp
    a0 = *(int32_t*)((s1) + 4);                                 // 0x00700dd8: lw $a0, 4($s1)
    func_006bff88();  // 6bff88                                 // 0x00700ddc: jal 0x6bff88
    a1 = sp;                                                    // 0x00700de0: move $a1, $sp
    v1 = *(int32_t*)(sp);                                       // 0x00700de4: lw $v1, 0($sp)
    v0 = s3;                                                    // 0x00700de8: move $v0, $s3
    *(uint32_t*)(s2) = v1;                                      // 0x00700dec: sw $v1, 0($s2)
label_0x700df0:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00700df0: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x00700df4: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x00700df8: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x00700dfc: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00700e00: ld $s0, 0x10($sp)
    return;                                                     // 0x00700e04: jr $ra
    sp = sp + 0x60;                                             // 0x00700e08: addiu $sp, $sp, 0x60
}