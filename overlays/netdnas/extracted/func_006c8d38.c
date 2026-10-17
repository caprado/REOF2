void func_006c8d38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006c8d38: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x70) = s5;                             // 0x006c8d3c: sd $s5, 0x70($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006c8d40: sd $s2, 0x40($sp)
    s5 = a2;                                                    // 0x006c8d44: move $s5, $a2
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006c8d48: sd $s0, 0x20($sp)
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x006c8d4c: sd $ra, 0x80($sp)
    s0 = a1;                                                    // 0x006c8d50: move $s0, $a1
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006c8d54: sd $s4, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006c8d58: sd $s3, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006c8d5c: sd $s1, 0x30($sp)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006c8d60: lw $v0, 4($s0)
    if (v0 != 0) goto label_0x6c8d74;                           // 0x006c8d64: bnez $v0, 0x6c8d74
    s2 = a0;                                                    // 0x006c8d68: move $s2, $a0
    goto label_0x6c8eb8;                                        // 0x006c8d6c: b 0x6c8eb8
    v0 = 0;                                                     // 0x006c8d70: move $v0, $zero
label_0x6c8d74:
    a0 = sp;                                                    // 0x006c8d74: move $a0, $sp
    func_006c4550();  // 6c4550                                 // 0x006c8d78: jal 0x6c4550
    s4 = s2 + 0x20;                                             // 0x006c8d7c: addiu $s4, $s2, 0x20
    s3 = 1;                                                     // 0x006c8d80: addiu $s3, $zero, 1
    a1 = s0;                                                    // 0x006c8d84: move $a1, $s0
    func_006c47a0();  // 6c47a0                                 // 0x006c8d88: jal 0x6c47a0
    a0 = s4;                                                    // 0x006c8d8c: move $a0, $s4
    s1 = s2 + 0xc;                                              // 0x006c8d90: addiu $s1, $s2, 0xc
    *(uint32_t*)(s2) = s3;                                      // 0x006c8d94: sw $s3, 0($s2)
    func_006c4338();  // 6c4338                                 // 0x006c8d98: jal 0x6c4338
    a0 = s0;                                                    // 0x006c8d9c: move $a0, $s0
    a1 = v0 + 0x3f;                                             // 0x006c8da0: addiu $a1, $v0, 0x3f
    v1 = -1;                                                    // 0x006c8da4: addiu $v1, $zero, -1
    v1 = (v1 < a1) ? 1 : 0;                                     // 0x006c8da8: slt $v1, $v1, $a1
    v0 = v0 + 0x7e;                                             // 0x006c8dac: addiu $v0, $v0, 0x7e
    if (v1 != 0) v0 = a1;                                       // 0x006c8db0: movn $v0, $a1, $v1
    a0 = s1;                                                    // 0x006c8db4: move $a0, $s1
    v0 = v0 >> 6;                                               // 0x006c8db8: sra $v0, $v0, 6
    a1 = 0;                                                     // 0x006c8dbc: move $a1, $zero
    func_006c48d8();  // 6c48d8                                 // 0x006c8dc0: jal 0x6c48d8
    *(uint32_t*)((s2) + 8) = v0;                                // 0x006c8dc4: sw $v0, 8($s2)
    a0 = s1;                                                    // 0x006c8dc8: move $a0, $s1
    func_006c4c78();  // 6c4c78                                 // 0x006c8dcc: jal 0x6c4c78
    a1 = 0x40;                                                  // 0x006c8dd0: addiu $a1, $zero, 0x40
    v1 = *(int32_t*)(s0);                                       // 0x006c8dd4: lw $v1, 0($s0)
    s0 = *(int64_t*)(v1);                                       // 0x006c8dd8: ld $s0, 0($v1)
    func_006c4158();  // 6c4158                                 // 0x006c8ddc: jal 0x6c4158
    a0 = s0;                                                    // 0x006c8de0: move $a0, $s0
    a1 = v0;                                                    // 0x006c8de4: move $a1, $v0
    func_006c48d8();  // 6c48d8                                 // 0x006c8de8: jal 0x6c48d8
    a0 = sp;                                                    // 0x006c8dec: move $a0, $sp
    a0 = sp;                                                    // 0x006c8df0: move $a0, $sp
    a1 = sp;                                                    // 0x006c8df4: move $a1, $sp
    func_006c4e78();  // 6c4e78                                 // 0x006c8df8: jal 0x6c4e78
    a2 = 0x40;                                                  // 0x006c8dfc: addiu $a2, $zero, 0x40
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006c8e00: lw $v0, 4($sp)
    if (v0 == 0) goto label_0x6c8e30;                           // 0x006c8e04: beqz $v0, 0x6c8e30
    a0 = sp;                                                    // 0x006c8e08: move $a0, $sp
    if (v0 != s3) goto label_0x6c8e20;                          // 0x006c8e0c: bne $v0, $s3, 0x6c8e20
    v0 = *(int32_t*)(sp);                                       // 0x006c8e10: lw $v0, 0($sp)
    v1 = *(int64_t*)(v0);                                       // 0x006c8e14: ld $v1, 0($v0)
    if (v1 == 0) goto label_0x6c8e30;                           // 0x006c8e18: beqz $v1, 0x6c8e30
    /* nop */                                                   // 0x006c8e1c: nop 
label_0x6c8e20:
    func_006c6128();  // 6c6128                                 // 0x006c8e20: jal 0x6c6128
    a1 = 1;                                                     // 0x006c8e24: addiu $a1, $zero, 1
    goto label_0x6c8e3c;                                        // 0x006c8e28: b 0x6c8e3c
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006c8e2c: lw $v1, 4($sp)
label_0x6c8e30:
    func_006c48d8();  // 6c48d8                                 // 0x006c8e30: jal 0x6c48d8
    a1 = -1;                                                    // 0x006c8e34: addiu $a1, $zero, -1
    v1 = *(int32_t*)((sp) + 4);                                 // 0x006c8e38: lw $v1, 4($sp)
label_0x6c8e3c:
    v0 = (v1 < 2) ? 1 : 0;                                      // 0x006c8e3c: slti $v0, $v1, 2
    if (v0 != 0) goto label_0x6c8e50;                           // 0x006c8e40: bnez $v0, 0x6c8e50
    a0 = 0;                                                     // 0x006c8e44: move $a0, $zero
    v0 = *(int32_t*)(sp);                                       // 0x006c8e48: lw $v0, 0($sp)
    a0 = *(int64_t*)((v0) + 8);                                 // 0x006c8e4c: ld $a0, 8($v0)
label_0x6c8e50:
    if (v1 <= 0) goto label_0x6c8e60;                           // 0x006c8e50: blez $v1, 0x6c8e60
    v0 = *(int32_t*)(sp);                                       // 0x006c8e54: lw $v0, 0($sp)
    goto label_0x6c8e64;                                        // 0x006c8e58: b 0x6c8e64
    a1 = *(int64_t*)(v0);                                       // 0x006c8e5c: ld $a1, 0($v0)
label_0x6c8e60:
    a1 = 0;                                                     // 0x006c8e60: move $a1, $zero
label_0x6c8e64:
    func_006c90b0();  // 6c90b0                                 // 0x006c8e64: jal 0x6c90b0
    a2 = s0;                                                    // 0x006c8e68: move $a2, $s0
    *(uint64_t*)((s2) + 0x48) = v0;                             // 0x006c8e6c: sd $v0, 0x48($s2)
    func_006c4408();  // 6c4408                                 // 0x006c8e70: jal 0x6c4408
    a0 = sp;                                                    // 0x006c8e74: move $a0, $sp
    a0 = s1;                                                    // 0x006c8e78: move $a0, $s1
    func_006c48d8();  // 6c48d8                                 // 0x006c8e7c: jal 0x6c48d8
    a1 = 0;                                                     // 0x006c8e80: move $a1, $zero
    a1 = *(int32_t*)((s2) + 8);                                 // 0x006c8e84: lw $a1, 8($s2)
    a0 = s1;                                                    // 0x006c8e88: move $a0, $s1
    func_006c4c78();  // 6c4c78                                 // 0x006c8e8c: jal 0x6c4c78
    a1 = a1 << 7;                                               // 0x006c8e90: sll $a1, $a1, 7
    a3 = s5;                                                    // 0x006c8e94: move $a3, $s5
    a2 = s4;                                                    // 0x006c8e98: move $a2, $s4
    a0 = s1;                                                    // 0x006c8e9c: move $a0, $s1
    func_006c3ed8();  // 6c3ed8                                 // 0x006c8ea0: jal 0x6c3ed8
    a1 = s1;                                                    // 0x006c8ea4: move $a1, $s1
    a1 = *(int32_t*)((s2) + 8);                                 // 0x006c8ea8: lw $a1, 8($s2)
    func_006c4468();  // 6c4468                                 // 0x006c8eac: jal 0x6c4468
    a0 = s1;                                                    // 0x006c8eb0: move $a0, $s1
    v0 = 1;                                                     // 0x006c8eb4: addiu $v0, $zero, 1
label_0x6c8eb8:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x006c8eb8: ld $ra, 0x80($sp)
    s5 = *(int64_t*)((sp) + 0x70);                              // 0x006c8ebc: ld $s5, 0x70($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006c8ec0: ld $s4, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006c8ec4: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006c8ec8: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006c8ecc: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006c8ed0: ld $s0, 0x20($sp)
    return;                                                     // 0x006c8ed4: jr $ra
    sp = sp + 0x90;                                             // 0x006c8ed8: addiu $sp, $sp, 0x90
}