void func_006f3d38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006f3d38: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006f3d3c: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006f3d40: sd $s7, 0x80($sp)
    s1 = t1;                                                    // 0x006f3d44: move $s1, $t1
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006f3d48: sd $s6, 0x70($sp)
    s7 = 0;                                                     // 0x006f3d4c: move $s7, $zero
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006f3d50: sd $s5, 0x60($sp)
    s6 = a1;                                                    // 0x006f3d54: move $s6, $a1
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006f3d58: sd $s4, 0x50($sp)
    s5 = a2;                                                    // 0x006f3d5c: move $s5, $a2
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006f3d60: sd $s3, 0x40($sp)
    s4 = 0;                                                     // 0x006f3d64: move $s4, $zero
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006f3d68: sd $s2, 0x30($sp)
    s3 = t0;                                                    // 0x006f3d6c: move $s3, $t0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006f3d70: sd $ra, 0x90($sp)
    s2 = a3;                                                    // 0x006f3d74: move $s2, $a3
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006f3d78: sd $s0, 0x10($sp)
    func_006e4df0();  // 6e4df0                                 // 0x006f3d7c: jal 0x6e4df0
    a0 = s1;                                                    // 0x006f3d80: move $a0, $s1
    if (s3 == v0) goto label_0x6f3da8;                          // 0x006f3d84: beq $s3, $v0, 0x6f3da8
    a0 = 4;                                                     // 0x006f3d88: addiu $a0, $zero, 4
    a1 = 0x81;                                                  // 0x006f3d8c: addiu $a1, $zero, 0x81
    a2 = 0x75;                                                  // 0x006f3d90: addiu $a2, $zero, 0x75
    a3 = 0;                                                     // 0x006f3d94: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f3d98: jal 0x6d3230
    t0 = 0;                                                     // 0x006f3d9c: move $t0, $zero
    goto label_0x6f3e74;                                        // 0x006f3da0: b 0x6f3e74
    v0 = 0;                                                     // 0x006f3da4: move $v0, $zero
label_0x6f3da8:
    func_006def58();  // 6def58                                 // 0x006f3da8: jal 0x6def58
    a0 = s3;                                                    // 0x006f3dac: move $a0, $s3
    s0 = v0;                                                    // 0x006f3db0: move $s0, $v0
    if (s0 != 0) goto label_0x6f3dcc;                           // 0x006f3db4: bnez $s0, 0x6f3dcc
    a1 = s2;                                                    // 0x006f3db8: move $a1, $s2
    a0 = 4;                                                     // 0x006f3dbc: addiu $a0, $zero, 4
    a1 = 0x81;                                                  // 0x006f3dc0: addiu $a1, $zero, 0x81
    goto label_0x6f3e30;                                        // 0x006f3dc4: b 0x6f3e30
    a2 = 0x21;                                                  // 0x006f3dc8: addiu $a2, $zero, 0x21
label_0x6f3dcc:
    a3 = s1;                                                    // 0x006f3dcc: move $a3, $s1
    a0 = s3;                                                    // 0x006f3dd0: move $a0, $s3
    a2 = s0;                                                    // 0x006f3dd4: move $a2, $s0
    func_006e5218();  // 6e5218                                 // 0x006f3dd8: jal 0x6e5218
    t0 = 1;                                                     // 0x006f3ddc: addiu $t0, $zero, 1
    if (v0 <= 0) goto label_0x6f3e48;                           // 0x006f3de0: blez $v0, 0x6f3e48
    a2 = v0;                                                    // 0x006f3de4: move $a2, $v0
    *(uint32_t*)(sp) = s0;                                      // 0x006f3de8: sw $s0, 0($sp)
    a0 = 0;                                                     // 0x006f3dec: move $a0, $zero
    func_006bffa8();  // 6bffa8                                 // 0x006f3df0: jal 0x6bffa8
    a1 = sp;                                                    // 0x006f3df4: move $a1, $sp
    s4 = v0;                                                    // 0x006f3df8: move $s4, $v0
    if (s4 == 0) goto label_0x6f3e5c;                           // 0x006f3dfc: beqz $s4, 0x6f3e5c
    a2 = s3;                                                    // 0x006f3e00: move $a2, $s3
    v0 = *(int32_t*)(s4);                                       // 0x006f3e04: lw $v0, 0($s4)
    if (v0 != s5) goto label_0x6f3e28;                          // 0x006f3e08: bne $v0, $s5, 0x6f3e28
    a0 = 4;                                                     // 0x006f3e0c: addiu $a0, $zero, 4
    a1 = *(int32_t*)((s4) + 8);                                 // 0x006f3e10: lw $a1, 8($s4)
    a0 = s6;                                                    // 0x006f3e14: move $a0, $s6
    func_00107a20();  // 107a20                                 // 0x006f3e18: jal 0x107a20
    a2 = s5;                                                    // 0x006f3e1c: move $a2, $s5
    if (v0 == 0) goto label_0x6f3e44;                           // 0x006f3e20: beqz $v0, 0x6f3e44
    a0 = 4;                                                     // 0x006f3e24: addiu $a0, $zero, 4
label_0x6f3e28:
    a1 = 0x81;                                                  // 0x006f3e28: addiu $a1, $zero, 0x81
    a2 = 0x67;                                                  // 0x006f3e2c: addiu $a2, $zero, 0x67
label_0x6f3e30:
    a3 = 0;                                                     // 0x006f3e30: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f3e34: jal 0x6d3230
    t0 = 0;                                                     // 0x006f3e38: move $t0, $zero
    goto label_0x6f3e48;                                        // 0x006f3e3c: b 0x6f3e48
    /* nop */                                                   // 0x006f3e40: nop 
label_0x6f3e44:
    s7 = 1;                                                     // 0x006f3e44: addiu $s7, $zero, 1
label_0x6f3e48:
    if (s4 == 0) goto label_0x6f3e5c;                           // 0x006f3e48: beqz $s4, 0x6f3e5c
    a2 = s3;                                                    // 0x006f3e4c: move $a2, $s3
    func_006bf540();  // 6bf540                                 // 0x006f3e50: jal 0x6bf540
    a0 = s4;                                                    // 0x006f3e54: move $a0, $s4
    a2 = s3;                                                    // 0x006f3e58: move $a2, $s3
label_0x6f3e5c:
    a0 = s0;                                                    // 0x006f3e5c: move $a0, $s0
    func_00107c70();  // 107c70                                 // 0x006f3e60: jal 0x107c70
    a1 = 0;                                                     // 0x006f3e64: move $a1, $zero
    func_006defa8();  // 6defa8                                 // 0x006f3e68: jal 0x6defa8
    a0 = s0;                                                    // 0x006f3e6c: move $a0, $s0
    v0 = s7;                                                    // 0x006f3e70: move $v0, $s7
label_0x6f3e74:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006f3e74: ld $ra, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006f3e78: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006f3e7c: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006f3e80: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006f3e84: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006f3e88: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006f3e8c: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006f3e90: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006f3e94: ld $s0, 0x10($sp)
    return;                                                     // 0x006f3e98: jr $ra
    sp = sp + 0xa0;                                             // 0x006f3e9c: addiu $sp, $sp, 0xa0
}