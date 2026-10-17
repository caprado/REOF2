void func_00559db0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00559db0: addiu $sp, $sp, -0x20
    a1 = 0x48 << 16;                                            // 0x00559db4: lui $a1, 0x48
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00559db8: sd $ra, 0x10($sp)
    at = 0x49 << 16;                                            // 0x00559dbc: lui $at, 0x49
    *(vec128_t*)(sp) = s0;                                      // 0x00559dc0: sq $s0, 0($sp)
    a1 = 0x0047c8e8;  // a1 + -0x3718                           // 0x00559dc4: addiu $a1, $a1, -0x3718
    a3 = g_004912bd;  // Global at 0x004912bd                   // 0x00559dc8: lbu $a3, 0x12bd($at)
    v1 = 0x400 << 16;                                           // 0x00559dcc: lui $v1, 0x400
    a2 = a3 << 4;                                               // 0x00559dd0: sll $a2, $a3, 4
    a2 = a2 + a3;                                               // 0x00559dd4: addu $a2, $a2, $a3
    a2 = a2 << 8;                                               // 0x00559dd8: sll $a2, $a2, 8
    a1 = a1 + a2;                                               // 0x00559ddc: addu $a1, $a1, $a2
    a1 = *(int32_t*)(a1);                                       // 0x00559de0: lw $a1, 0($a1)
    v1 = a1 & v1;                                               // 0x00559de4: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x559df8;                           // 0x00559de8: beqz $v1, 0x559df8
    s0 = a0 + 0x60;                                             // 0x00559dec: addiu $s0, $a0, 0x60
    v1 = 3;                                                     // 0x00559df0: addiu $v1, $zero, 3
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x00559df4: sb $v1, 4($a0)
label_0x559df8:
    v1 = 3;                                                     // 0x00559df8: addiu $v1, $zero, 3
    *(uint8_t*)((a0) + 3) = v1;                                 // 0x00559dfc: sb $v1, 3($a0)
    a2 = *(int8_t*)((a0) + 4);                                  // 0x00559e00: lb $a2, 4($a0)
    if (a2 == v1) goto label_0x559ed4;                          // 0x00559e04: beq $a2, $v1, 0x559ed4
    at = 0x3b << 16;                                            // 0x00559e08: lui $at, 0x3b
    v1 = 2;                                                     // 0x00559e0c: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x559eb4;                          // 0x00559e10: beq $a2, $v1, 0x559eb4
    v1 = 1;                                                     // 0x00559e14: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x559e70;                          // 0x00559e18: beq $a2, $v1, 0x559e70
    /* nop */                                                   // 0x00559e1c: nop 
    if (a2 == 0) goto label_0x559e30;                           // 0x00559e20: beqz $a2, 0x559e30
    at = 0x49 << 16;                                            // 0x00559e24: lui $at, 0x49
    goto label_0x559f18;                                        // 0x00559e28: b 0x559f18
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00559e2c: ld $ra, 0x10($sp)
label_0x559e30:
    v1 = 0x2000 << 16;                                          // 0x00559e30: lui $v1, 0x2000
    a1 = g_0048fe70;  // Global at 0x0048fe70                   // 0x00559e34: lw $a1, -0x190($at)
    v1 = a1 & v1;                                               // 0x00559e38: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x559f14;                           // 0x00559e3c: beqz $v1, 0x559f14
    a1 = a2 + 1;                                                // 0x00559e40: addiu $a1, $a2, 1
    v1 = 0xff;                                                  // 0x00559e44: addiu $v1, $zero, 0xff
    *(uint8_t*)((a0) + 4) = a1;                                 // 0x00559e48: sb $a1, 4($a0)
    a0 = *(int32_t*)((a0) + 0x68);                              // 0x00559e4c: lw $a0, 0x68($a0)
    if (a0 == v1) goto label_0x559e68;                          // 0x00559e50: beq $a0, $v1, 0x559e68
    v1 = 0xa;                                                   // 0x00559e54: addiu $v1, $zero, 0xa
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x00559e58: lbu $a0, 8($s0)
    func_005952d0();  // 5952d0                                 // 0x00559e5c: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x00559e60: ori $a1, $zero, 0xffff
    v1 = 0xa;                                                   // 0x00559e64: addiu $v1, $zero, 0xa
label_0x559e68:
    goto label_0x559f14;                                        // 0x00559e68: b 0x559f14
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x00559e6c: sw $v1, 0x14($s0)
label_0x559e70:
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x00559e70: lw $v1, 0x14($s0)
    v1 = v1 + -1;                                               // 0x00559e74: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x559f14;                           // 0x00559e78: bnez $v1, 0x559f14
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x00559e7c: sw $v1, 0x14($s0)
    a2 = *(int8_t*)((a0) + 4);                                  // 0x00559e80: lb $a2, 4($a0)
    a1 = 0x8c;                                                  // 0x00559e84: addiu $a1, $zero, 0x8c
    v1 = 0xff;                                                  // 0x00559e88: addiu $v1, $zero, 0xff
    a2 = a2 + 1;                                                // 0x00559e8c: addiu $a2, $a2, 1
    *(uint8_t*)((a0) + 4) = a2;                                 // 0x00559e90: sb $a2, 4($a0)
    *(uint32_t*)((s0) + 0x14) = a1;                             // 0x00559e94: sw $a1, 0x14($s0)
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x00559e98: lw $a0, 0xc($s0)
    if (a0 == v1) goto label_0x559f14;                          // 0x00559e9c: beq $a0, $v1, 0x559f14
    a1 = 0x6e;                                                  // 0x00559ea0: addiu $a1, $zero, 0x6e
    func_00579000();  // 579000                                 // 0x00559ea4: jal 0x579000
    /* nop */                                                   // 0x00559ea8: nop 
    goto label_0x559f14;                                        // 0x00559eac: b 0x559f14
    /* nop */                                                   // 0x00559eb0: nop 
label_0x559eb4:
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x00559eb4: lw $v1, 0x14($s0)
    v1 = v1 + -1;                                               // 0x00559eb8: addiu $v1, $v1, -1
    if (v1 != 0) goto label_0x559f14;                           // 0x00559ebc: bnez $v1, 0x559f14
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x00559ec0: sw $v1, 0x14($s0)
    v1 = *(int8_t*)((a0) + 4);                                  // 0x00559ec4: lb $v1, 4($a0)
    v1 = v1 + 1;                                                // 0x00559ec8: addiu $v1, $v1, 1
    goto label_0x559f14;                                        // 0x00559ecc: b 0x559f14
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x00559ed0: sb $v1, 4($a0)
label_0x559ed4:
    v0 = *(int32_t*)((s0) + 8);                                 // 0x00559ed4: lw $v0, 8($s0)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x00559ed8: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x559f0c;                          // 0x00559edc: bne $v1, $v0, 0x559f0c
    v0 = v1 << 4;                                               // 0x00559ee0: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x00559ee4: lui $at, 0x3b
    a1 = v0 + v1;                                               // 0x00559ee8: addu $a1, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x00559eec: sh $zero, 0x31d6($at)
    v1 = a1 << 2;                                               // 0x00559ef0: sll $v1, $a1, 2
    v0 = 0x3b << 16;                                            // 0x00559ef4: lui $v0, 0x3b
    v1 = v1 - a1;                                               // 0x00559ef8: subu $v1, $v1, $a1
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x00559efc: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x00559f00: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x00559f04: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x00559f08: sb $zero, 0($v0)
label_0x559f0c:
    func_0058e1a0();  // 58e1a0                                 // 0x00559f0c: jal 0x58e1a0
    /* nop */                                                   // 0x00559f10: nop 
label_0x559f14:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00559f14: ld $ra, 0x10($sp)
label_0x559f18:
    s0 = *(vec128_t*)(sp);                                      // 0x00559f18: lq $s0, 0($sp)
    return;                                                     // 0x00559f1c: jr $ra
    sp = sp + 0x20;                                             // 0x00559f20: addiu $sp, $sp, 0x20
}