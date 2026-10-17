void func_006b2cf8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b2cf8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b2cfc: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x006b2d00: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b2d04: sd $s0, 0x10($sp)
    s0 = s1 + 0x3c;                                             // 0x006b2d08: addiu $s0, $s1, 0x3c
    a0 = s0;                                                    // 0x006b2d0c: move $a0, $s0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b2d10: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006b2d14: sd $s3, 0x28($sp)
    s3 = a2;                                                    // 0x006b2d18: move $s3, $a2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b2d1c: sd $ra, 0x30($sp)
    func_006b36a0();  // 6b36a0                                 // 0x006b2d20: jal 0x6b36a0
    s2 = a3;                                                    // 0x006b2d24: move $s2, $a3
    a0 = s0;                                                    // 0x006b2d28: move $a0, $s0
    if (v0 != 0) goto label_0x6b2dd4;                           // 0x006b2d2c: bnez $v0, 0x6b2dd4
    a1 = sp;                                                    // 0x006b2d30: move $a1, $sp
    func_006b3660();  // 6b3660                                 // 0x006b2d34: jal 0x6b3660
    /* nop */                                                   // 0x006b2d38: nop 
    if (v0 != 0) goto label_0x6b2dd8;                           // 0x006b2d3c: bnez $v0, 0x6b2dd8
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b2d40: ld $s0, 0x10($sp)
    s0 = s1 + 0x10;                                             // 0x006b2d44: addiu $s0, $s1, 0x10
    a1 = s3;                                                    // 0x006b2d48: move $a1, $s3
    a0 = s0;                                                    // 0x006b2d4c: move $a0, $s0
    func_006b3cc0();  // 6b3cc0                                 // 0x006b2d50: jal 0x6b3cc0
    a2 = s2;                                                    // 0x006b2d54: move $a2, $s2
    a0 = s0;                                                    // 0x006b2d58: move $a0, $s0
    if (v0 != 0) goto label_0x6b2dd4;                           // 0x006b2d5c: bnez $v0, 0x6b2dd4
    a1 = sp + 4;                                                // 0x006b2d60: addiu $a1, $sp, 4
    func_006b3c80();  // 6b3c80                                 // 0x006b2d64: jal 0x6b3c80
    /* nop */                                                   // 0x006b2d68: nop 
    s0 = v0;                                                    // 0x006b2d6c: move $s0, $v0
    if (s0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6b2dd8; }  // 0x006b2d70: bnezl $s0, 0x6b2dd8
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2d74: ld $s0, 0x10($sp)
    a1 = *(int32_t*)((sp) + 4);                                 // 0x006b2d78: lw $a1, 4($sp)
    v1 = *(int32_t*)(sp);                                       // 0x006b2d7c: lw $v1, 0($sp)
    if (a1 != v1) goto label_0x6b2dd4;                          // 0x006b2d80: bne $a1, $v1, 0x6b2dd4
    v0 = 0x20c;                                                 // 0x006b2d84: addiu $v0, $zero, 0x20c
    a0 = *(int32_t*)((s1) + 0x70);                              // 0x006b2d88: lw $a0, 0x70($s1)
    if (a0 == 0) { a0 = *(int32_t*)((sp) + 4); goto label_0x6b2db4; }  // 0x006b2d8c: beqzl $a0, 0x6b2db4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2d90: lw $a0, 4($sp)
    a2 = *(int32_t*)((s1) + 0x74);                              // 0x006b2d94: lw $a2, 0x74($s1)
    a1 = 0;                                                     // 0x006b2d98: move $a1, $zero
    func_006c8d20();  // 6c8d20                                 // 0x006b2d9c: jal 0x6c8d20
    a2 = a2 << 1;                                               // 0x006b2da0: sll $a2, $a2, 1
    func_006c8e58();  // 6c8e58                                 // 0x006b2da4: jal 0x6c8e58
    a0 = *(int32_t*)((s1) + 0x70);                              // 0x006b2da8: lw $a0, 0x70($s1)
    a1 = *(int32_t*)((sp) + 4);                                 // 0x006b2dac: lw $a1, 4($sp)
    a0 = *(int32_t*)((sp) + 4);                                 // 0x006b2db0: lw $a0, 4($sp)
label_0x6b2db4:
    *(uint32_t*)((s1) + 0x74) = a1;                             // 0x006b2db4: sw $a1, 0x74($s1)
    func_006c8dc8();  // 6c8dc8                                 // 0x006b2db8: jal 0x6c8dc8
    a0 = a0 << 1;                                               // 0x006b2dbc: sll $a0, $a0, 1
    *(uint32_t*)((s1) + 0x6c) = 0;                              // 0x006b2dc0: sw $zero, 0x6c($s1)
    v1 = v0;                                                    // 0x006b2dc4: move $v1, $v0
    v0 = 0x206;                                                 // 0x006b2dc8: addiu $v0, $zero, 0x206
    *(uint32_t*)((s1) + 0x70) = v1;                             // 0x006b2dcc: sw $v1, 0x70($s1)
    if (v1 != 0) v0 = s0;                                       // 0x006b2dd0: movn $v0, $s0, $v1
label_0x6b2dd4:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b2dd4: ld $s0, 0x10($sp)
label_0x6b2dd8:
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b2dd8: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b2ddc: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006b2de0: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b2de4: ld $ra, 0x30($sp)
    return;                                                     // 0x006b2de8: jr $ra
    sp = sp + 0x40;                                             // 0x006b2dec: addiu $sp, $sp, 0x40
}