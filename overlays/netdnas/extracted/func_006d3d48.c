void func_006d3d48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006d3d48: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006d3d4c: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006d3d50: sd $s4, 0x50($sp)
    s3 = a2;                                                    // 0x006d3d54: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006d3d58: sd $s1, 0x20($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006d3d5c: sd $ra, 0x60($sp)
    s1 = a0;                                                    // 0x006d3d60: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006d3d64: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006d3d68: sd $s0, 0x10($sp)
    *(uint32_t*)(s3) = 0;                                       // 0x006d3d6c: sw $zero, 0($s3)
    v0 = *(int32_t*)(s1);                                       // 0x006d3d70: lw $v0, 0($s1)
    s0 = *(int32_t*)((v0) + 4);                                 // 0x006d3d74: lw $s0, 4($v0)
    v1 = (s0 < 2) ? 1 : 0;                                      // 0x006d3d78: slti $v1, $s0, 2
    if (v1 != 0) goto label_0x6d3e98;                           // 0x006d3d7c: bnez $v1, 0x6d3e98
    s4 = a1;                                                    // 0x006d3d80: move $s4, $a1
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006d3d84: lw $v0, 8($s1)
    if (v0 == s0) goto label_0x6d3d9c;                          // 0x006d3d88: beq $v0, $s0, 0x6d3d9c
    a0 = 6;                                                     // 0x006d3d8c: addiu $a0, $zero, 6
    a1 = 0x6f;                                                  // 0x006d3d90: addiu $a1, $zero, 0x6f
    goto label_0x6d3dec;                                        // 0x006d3d94: b 0x6d3dec
    a2 = 0x79;                                                  // 0x006d3d98: addiu $a2, $zero, 0x79
label_0x6d3d9c:
    s2 = s1 + 0x4c;                                             // 0x006d3d9c: addiu $s2, $s1, 0x4c
    a0 = s1;                                                    // 0x006d3da0: move $a0, $s1
    a1 = s2;                                                    // 0x006d3da4: move $a1, $s2
    a2 = sp;                                                    // 0x006d3da8: move $a2, $sp
    a3 = s2;                                                    // 0x006d3dac: move $a3, $s2
    func_006d3b00();  // 6d3b00                                 // 0x006d3db0: jal 0x6d3b00
    t0 = 0;                                                     // 0x006d3db4: move $t0, $zero
    v0 = *(int32_t*)(sp);                                       // 0x006d3db8: lw $v0, 0($sp)
    if (v0 != s0) goto label_0x6d3e9c;                          // 0x006d3dbc: bne $v0, $s0, 0x6d3e9c
    v0 = 0;                                                     // 0x006d3dc0: move $v0, $zero
    v0 = s0 + -1;                                               // 0x006d3dc4: addiu $v0, $s0, -1
    a1 = s2 + v0;                                               // 0x006d3dc8: addu $a1, $s2, $v0
    v1 = *(uint8_t*)(a1);                                       // 0x006d3dcc: lbu $v1, 0($a1)
    a0 = v1;                                                    // 0x006d3dd0: move $a0, $v1
    v0 = (s0 < a0) ? 1 : 0;                                     // 0x006d3dd4: slt $v0, $s0, $a0
    if (v0 == 0) goto label_0x6d3e00;                           // 0x006d3dd8: beqz $v0, 0x6d3e00
    *(uint32_t*)(sp) = v1;                                      // 0x006d3ddc: sw $v1, 0($sp)
    a0 = 6;                                                     // 0x006d3de0: addiu $a0, $zero, 6
    a1 = 0x6f;                                                  // 0x006d3de4: addiu $a1, $zero, 0x6f
    a2 = 0x74;                                                  // 0x006d3de8: addiu $a2, $zero, 0x74
label_0x6d3dec:
    a3 = 0;                                                     // 0x006d3dec: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006d3df0: jal 0x6d2f80
    t0 = 0;                                                     // 0x006d3df4: move $t0, $zero
    goto label_0x6d3e9c;                                        // 0x006d3df8: b 0x6d3e9c
    v0 = 0;                                                     // 0x006d3dfc: move $v0, $zero
label_0x6d3e00:
    if (a0 == 0) goto label_0x6d3e28;                           // 0x006d3e00: beqz $a0, 0x6d3e28
    a2 = 0;                                                     // 0x006d3e04: move $a2, $zero
    v1 = a1;                                                    // 0x006d3e08: move $v1, $a1
    a1 = a0;                                                    // 0x006d3e0c: move $a1, $a0
label_0x6d3e10:
    v0 = *(uint8_t*)(v1);                                       // 0x006d3e10: lbu $v0, 0($v1)
    if (v0 != a1) goto label_0x6d3e78;                          // 0x006d3e14: bne $v0, $a1, 0x6d3e78
    a2 = a2 + 1;                                                // 0x006d3e18: addiu $a2, $a2, 1
    v0 = (a2 < v0) ? 1 : 0;                                     // 0x006d3e1c: slt $v0, $a2, $v0
    if (v0 != 0) goto label_0x6d3e10;                           // 0x006d3e20: bnez $v0, 0x6d3e10
    v1 = v1 + -1;                                               // 0x006d3e24: addiu $v1, $v1, -1
label_0x6d3e28:
    v1 = *(int32_t*)(s1);                                       // 0x006d3e28: lw $v1, 0($s1)
    a2 = 0;                                                     // 0x006d3e2c: move $a2, $zero
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006d3e30: lw $v0, 4($v1)
    v0 = v0 - a0;                                               // 0x006d3e34: subu $v0, $v0, $a0
    t0 = v0;                                                    // 0x006d3e38: move $t0, $v0
    if (t0 <= 0) goto label_0x6d3e70;                           // 0x006d3e3c: blez $t0, 0x6d3e70
    *(uint32_t*)(sp) = v0;                                      // 0x006d3e40: sw $v0, 0($sp)
    a1 = s2;                                                    // 0x006d3e44: move $a1, $s2
    t1 = t0;                                                    // 0x006d3e48: move $t1, $t0
    /* nop */                                                   // 0x006d3e4c: nop 
label_0x6d3e50:
    v0 = a1 + a2;                                               // 0x006d3e50: addu $v0, $a1, $a2
    a0 = s4 + a2;                                               // 0x006d3e54: addu $a0, $s4, $a2
    v1 = *(uint8_t*)(v0);                                       // 0x006d3e58: lbu $v1, 0($v0)
    a2 = a2 + 1;                                                // 0x006d3e5c: addiu $a2, $a2, 1
    v0 = (a2 < t1) ? 1 : 0;                                     // 0x006d3e60: slt $v0, $a2, $t1
    *(uint8_t*)(a0) = v1;                                       // 0x006d3e64: sb $v1, 0($a0)
    if (v0 != 0) goto label_0x6d3e50;                           // 0x006d3e68: bnez $v0, 0x6d3e50
    /* nop */                                                   // 0x006d3e6c: nop 
label_0x6d3e70:
    goto label_0x6d3e98;                                        // 0x006d3e70: b 0x6d3e98
    *(uint32_t*)(s3) = t0;                                      // 0x006d3e74: sw $t0, 0($s3)
label_0x6d3e78:
    a0 = 6;                                                     // 0x006d3e78: addiu $a0, $zero, 6
    a1 = 0x6f;                                                  // 0x006d3e7c: addiu $a1, $zero, 0x6f
    a2 = 0x74;                                                  // 0x006d3e80: addiu $a2, $zero, 0x74
    a3 = 0;                                                     // 0x006d3e84: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006d3e88: jal 0x6d2f80
    t0 = 0;                                                     // 0x006d3e8c: move $t0, $zero
    goto label_0x6d3e9c;                                        // 0x006d3e90: b 0x6d3e9c
    v0 = 0;                                                     // 0x006d3e94: move $v0, $zero
label_0x6d3e98:
    v0 = 1;                                                     // 0x006d3e98: addiu $v0, $zero, 1
label_0x6d3e9c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006d3e9c: ld $ra, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006d3ea0: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006d3ea4: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006d3ea8: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006d3eac: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006d3eb0: ld $s0, 0x10($sp)
    return;                                                     // 0x006d3eb4: jr $ra
    sp = sp + 0x70;                                             // 0x006d3eb8: addiu $sp, $sp, 0x70
}