void func_006e6d20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e6d20: addiu $sp, $sp, -0x30
    v1 = 0x48 << 16;                                            // 0x006e6d24: lui $v1, 0x48
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e6d28: sd $ra, 0x20($sp)
    at = 0x49 << 16;                                            // 0x006e6d2c: lui $at, 0x49
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e6d30: sq $s1, 0x10($sp)
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x006e6d34: addiu $v1, $v1, -0x42d0
    *(vec128_t*)(sp) = s0;                                      // 0x006e6d38: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006e6d3c: move $s1, $a0
    v0 = *(int8_t*)((a0) + 4);                                  // 0x006e6d40: lb $v0, 4($a0)
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x006e6d44: lbu $a1, 0x12bd($at)
    a0 = a1 << 4;                                               // 0x006e6d48: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x006e6d4c: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x006e6d50: sll $a0, $a0, 8
    if (v0 != 0) goto label_0x6e6d68;                           // 0x006e6d54: bnez $v0, 0x6e6d68
    s0 = v1 + a0;                                               // 0x006e6d58: addu $s0, $v1, $a0
    a1 = *(uint16_t*)((s1) + 0x70);                             // 0x006e6d5c: lhu $a1, 0x70($s1)
    func_00588f20();  // 588f20                                 // 0x006e6d60: jal 0x588f20
    a0 = s0;                                                    // 0x006e6d64: move $a0, $s0
label_0x6e6d68:
    func_0058eb60();  // 58eb60                                 // 0x006e6d68: jal 0x58eb60
    /* nop */                                                   // 0x006e6d6c: nop 
    if (v0 != 0) goto label_0x6e6d8c;                           // 0x006e6d70: bnez $v0, 0x6e6d8c
    v1 = 2;                                                     // 0x006e6d74: addiu $v1, $zero, 2
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x006e6d78: lw $v1, 0xbb8($s0)
    v1 = v1 & 0x1b0;                                            // 0x006e6d7c: andi $v1, $v1, 0x1b0
    if (v1 == 0) goto label_0x6e6d94;                           // 0x006e6d80: beqz $v1, 0x6e6d94
    v1 = 3;                                                     // 0x006e6d84: addiu $v1, $zero, 3
    v1 = 2;                                                     // 0x006e6d88: addiu $v1, $zero, 2
label_0x6e6d8c:
    goto label_0x6e6d9c;                                        // 0x006e6d8c: b 0x6e6d9c
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e6d90: sb $v1, 4($s1)
label_0x6e6d94:
    at = 0x49 << 16;                                            // 0x006e6d94: lui $at, 0x49
    g_00491359 = v1;  // Global at 0x00491359                   // 0x006e6d98: sb $v1, 0x1359($at)
label_0x6e6d9c:
    a0 = *(int8_t*)((s1) + 4);                                  // 0x006e6d9c: lb $a0, 4($s1)
    v1 = 2;                                                     // 0x006e6da0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6e6e98;                          // 0x006e6da4: beq $a0, $v1, 0x6e6e98
    a1 = 1;                                                     // 0x006e6da8: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x6e6de0;                          // 0x006e6dac: beq $a0, $a1, 0x6e6de0
    /* nop */                                                   // 0x006e6db0: nop 
    if (a0 == 0) goto label_0x6e6dc4;                           // 0x006e6db4: beqz $a0, 0x6e6dc4
    /* nop */                                                   // 0x006e6db8: nop 
    goto label_0x6e6ef8;                                        // 0x006e6dbc: b 0x6e6ef8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e6dc0: ld $ra, 0x20($sp)
label_0x6e6dc4:
    *(uint8_t*)((s1) + 4) = a1;                                 // 0x006e6dc4: sb $a1, 4($s1)
    *(uint8_t*)((s1) + 3) = v1;                                 // 0x006e6dc8: sb $v1, 3($s1)
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x006e6dcc: lw $a0, 0x60($s1)
    func_0065f600();  // 65f600                                 // 0x006e6dd0: jal 0x65f600
    a2 = 0x12c;                                                 // 0x006e6dd4: addiu $a2, $zero, 0x12c
    goto label_0x6e6ef4;                                        // 0x006e6dd8: b 0x6e6ef4
    /* nop */                                                   // 0x006e6ddc: nop 
label_0x6e6de0:
    func_0065fb50();  // 65fb50                                 // 0x006e6de0: jal 0x65fb50
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x006e6de4: lw $a0, 0x60($s1)
    v1 = 2;                                                     // 0x006e6de8: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x6e6ef4;                          // 0x006e6dec: beq $v0, $v1, 0x6e6ef4
    v1 = 1;                                                     // 0x006e6df0: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x6e6e8c;                          // 0x006e6df4: beq $v0, $v1, 0x6e6e8c
    /* nop */                                                   // 0x006e6df8: nop 
    if (v0 == 0) goto label_0x6e6e0c;                           // 0x006e6dfc: beqz $v0, 0x6e6e0c
    /* nop */                                                   // 0x006e6e00: nop 
    goto label_0x6e6e90;                                        // 0x006e6e04: b 0x6e6e90
    v1 = 2;                                                     // 0x006e6e08: addiu $v1, $zero, 2
label_0x6e6e0c:
    a0 = *(uint8_t*)((s1) + 0x100);                             // 0x006e6e0c: lbu $a0, 0x100($s1)
    v0 = 0x48 << 16;                                            // 0x006e6e10: lui $v0, 0x48
    a1 = *(uint16_t*)((s1) + 0x64);                             // 0x006e6e14: lhu $a1, 0x64($s1)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e6e18: addiu $v0, $v0, -0x42d0
    v1 = a0 << 4;                                               // 0x006e6e1c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e6e20: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e6e24: sll $v1, $v1, 8
    func_005890f0();  // 5890f0                                 // 0x006e6e28: jal 0x5890f0
    a0 = v0 + v1;                                               // 0x006e6e2c: addu $a0, $v0, $v1
    a0 = *(int32_t*)((s1) + 0x68);                              // 0x006e6e30: lw $a0, 0x68($s1)
    func_005433f0();  // 5433f0                                 // 0x006e6e34: jal 0x5433f0
    a1 = 1;                                                     // 0x006e6e38: addiu $a1, $zero, 1
    a0 = *(int32_t*)((s1) + 0x6c);                              // 0x006e6e3c: lw $a0, 0x6c($s1)
    v1 = 0x49 << 16;                                            // 0x006e6e40: lui $v1, 0x49
    v1 = 0x0048ff30;  // v1 + -0xd0                             // 0x006e6e44: addiu $v1, $v1, -0xd0
    a1 = 1;                                                     // 0x006e6e48: addiu $a1, $zero, 1
    at = 0x49 << 16;                                            // 0x006e6e4c: lui $at, 0x49
    a2 = a0 & 0x1f;                                             // 0x006e6e50: andi $a2, $a0, 0x1f
    a0 = (unsigned)a0 >> 5;                                     // 0x006e6e54: srl $a0, $a0, 5
    a2 = a1 << a2;                                              // 0x006e6e58: sllv $a2, $a1, $a2
    a0 = a0 << 2;                                               // 0x006e6e5c: sll $a0, $a0, 2
    a0 = v1 + a0;                                               // 0x006e6e60: addu $a0, $v1, $a0
    v1 = *(int32_t*)(a0);                                       // 0x006e6e64: lw $v1, 0($a0)
    v1 = v1 | a2;                                               // 0x006e6e68: or $v1, $v1, $a2
    *(uint32_t*)(a0) = v1;                                      // 0x006e6e6c: sw $v1, 0($a0)
    *(uint8_t*)((s1) + 5) = a1;                                 // 0x006e6e70: sb $a1, 5($s1)
    v1 = g_0048fffc;  // Global at 0x0048fffc                   // 0x006e6e74: lw $v1, -4($at)
    v1 = v1 & 2;                                                // 0x006e6e78: andi $v1, $v1, 2
    if (v1 != 0) goto label_0x6e6e8c;                           // 0x006e6e7c: bnez $v1, 0x6e6e8c
    a0 = 0x61;                                                  // 0x006e6e80: addiu $a0, $zero, 0x61
    func_005433f0();  // 5433f0                                 // 0x006e6e84: jal 0x5433f0
    /* nop */                                                   // 0x006e6e88: nop 
label_0x6e6e8c:
    v1 = 2;                                                     // 0x006e6e8c: addiu $v1, $zero, 2
label_0x6e6e90:
    goto label_0x6e6ef4;                                        // 0x006e6e90: b 0x6e6ef4
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e6e94: sb $v1, 4($s1)
label_0x6e6e98:
    v0 = *(int8_t*)((s1) + 5);                                  // 0x006e6e98: lb $v0, 5($s1)
    if (v0 == 0) goto label_0x6e6eb4;                           // 0x006e6e9c: beqz $v0, 0x6e6eb4
    /* nop */                                                   // 0x006e6ea0: nop 
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006e6ea4: lw $v0, 0xbb8($s0)
    v0 = v0 & 0x1b0;                                            // 0x006e6ea8: andi $v0, $v0, 0x1b0
    if (v0 == 0) goto label_0x6e6ec4;                           // 0x006e6eac: beqz $v0, 0x6e6ec4
    /* nop */                                                   // 0x006e6eb0: nop 
label_0x6e6eb4:
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x006e6eb4: lw $a0, 0x60($s1)
    a1 = 0;                                                     // 0x006e6eb8: move $a1, $zero
    func_0065f600();  // 65f600                                 // 0x006e6ebc: jal 0x65f600
    a2 = 0;                                                     // 0x006e6ec0: move $a2, $zero
label_0x6e6ec4:
    at = 0x49 << 16;                                            // 0x006e6ec4: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006e6ec8: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006e6ecc: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006e6ed0: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006e6ed4: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006e6ed8: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006e6edc: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006e6ee0: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006e6ee4: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006e6ee8: addu $a0, $v0, $v1
    func_0058e1a0();  // 58e1a0                                 // 0x006e6eec: jal 0x58e1a0
    a0 = s1;                                                    // 0x006e6ef0: move $a0, $s1
label_0x6e6ef4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e6ef4: ld $ra, 0x20($sp)
label_0x6e6ef8:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e6ef8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e6efc: lq $s0, 0($sp)
    return;                                                     // 0x006e6f00: jr $ra
    sp = sp + 0x30;                                             // 0x006e6f04: addiu $sp, $sp, 0x30
}