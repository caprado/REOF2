/** @category game/entity @status complete @author caprado */
void func_00640cd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00640cd0: addiu $sp, $sp, -0x60
    v1 = 0xff;                                                  // 0x00640cd4: addiu $v1, $zero, 0xff
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00640cd8: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00640cdc: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00640ce0: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00640ce4: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00640ce8: swc1 $f20, 0($sp)
    s0 = a1;                                                    // 0x00640cec: move $s0, $a1
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00640cf0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x640f44;                          // 0x00640cf4: beq $a1, $v1, 0x640f44
    s2 = a0;                                                    // 0x00640cf8: move $s2, $a0
    func_0063a8e0();  // 63a8e0                                 // 0x00640cfc: jal 0x63a8e0
    a1 = sp + 0x50;                                             // 0x00640d00: addiu $a1, $sp, 0x50
    a1 = s0 & 0xff;                                             // 0x00640d04: andi $a1, $s0, 0xff
    a0 = 2;                                                     // 0x00640d08: addiu $a0, $zero, 2
    if (a1 == a0) goto label_0x640d40;                          // 0x00640d0c: beq $a1, $a0, 0x640d40
    a2 = v0 & 0xff;                                             // 0x00640d10: andi $a2, $v0, 0xff
    v1 = 1;                                                     // 0x00640d14: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x640d38;                          // 0x00640d18: beq $a1, $v1, 0x640d38
    /* nop */                                                   // 0x00640d1c: nop 
    if (a1 == 0) goto label_0x640d30;                           // 0x00640d20: beqz $a1, 0x640d30
    /* nop */                                                   // 0x00640d24: nop 
    goto label_0x640d48;                                        // 0x00640d28: b 0x640d48
    a0 = a2 & 0xff;                                             // 0x00640d2c: andi $a0, $a2, 0xff
label_0x640d30:
    goto label_0x640d44;                                        // 0x00640d30: b 0x640d44
    s1 = v1 & 0xff;                                             // 0x00640d34: andi $s1, $v1, 0xff
label_0x640d38:
    goto label_0x640d44;                                        // 0x00640d38: b 0x640d44
    s1 = a0 & 0xff;                                             // 0x00640d3c: andi $s1, $a0, 0xff
label_0x640d40:
    s1 = 3;                                                     // 0x00640d40: daddiu $s1, $zero, 3
label_0x640d44:
    a0 = a2 & 0xff;                                             // 0x00640d44: andi $a0, $a2, 0xff
label_0x640d48:
    v1 = 1;                                                     // 0x00640d48: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x640e68;                          // 0x00640d4c: bne $a0, $v1, 0x640e68
    /* nop */                                                   // 0x00640d50: nop 
    func_005a6710();  // 5a6710                                 // 0x00640d54: jal 0x5a6710
    a0 = s2;                                                    // 0x00640d58: move $a0, $s2
    a0 = v0 & 0xff;                                             // 0x00640d5c: andi $a0, $v0, 0xff
    a1 = 0x73 << 16;                                            // 0x00640d60: lui $a1, 0x73
    v1 = s0 & 0xff;                                             // 0x00640d64: andi $v1, $s0, 0xff
    a2 = a0 & 3;                                                // 0x00640d68: andi $a2, $a0, 3
    a0 = v1 << 1;                                               // 0x00640d6c: sll $a0, $v1, 1
    a1 = 0x007293c0;  // a1 + -0x6c40                           // 0x00640d70: addiu $a1, $a1, -0x6c40
    v1 = a2 << 1;                                               // 0x00640d74: sll $v1, $a2, 1
    a2 = v1 + a2;                                               // 0x00640d78: addu $a2, $v1, $a2
    a2 = a2 << 1;                                               // 0x00640d7c: sll $a2, $a2, 1
    v1 = *(int16_t*)((s2) + 0x520);                             // 0x00640d80: lh $v1, 0x520($s2)
    a1 = a1 + a2;                                               // 0x00640d84: addu $a1, $a1, $a2
    s0 = a0 + a1;                                               // 0x00640d88: addu $s0, $a0, $a1
    a1 = *(uint16_t*)(s0);                                      // 0x00640d8c: lhu $a1, 0($s0)
    if (v1 != a1) goto label_0x640da4;                          // 0x00640d90: bne $v1, $a1, 0x640da4
    /* nop */                                                   // 0x00640d94: nop 
    v1 = 1;                                                     // 0x00640d98: addiu $v1, $zero, 1
    goto label_0x640f44;                                        // 0x00640d9c: b 0x640f44
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00640da0: sb $v1, 0xa($s2)
label_0x640da4:
    v1 = *(uint8_t*)((s2) + 0x54b);                             // 0x00640da4: lbu $v1, 0x54b($s2)
    v0 = s1 & 0xff;                                             // 0x00640da8: andi $v0, $s1, 0xff
    if (v1 != v0) goto label_0x640e04;                          // 0x00640dac: bne $v1, $v0, 0x640e04
    /* nop */                                                   // 0x00640db0: nop 
    a0 = s2;                                                    // 0x00640db4: move $a0, $s2
    func_005a49d0();  // 5a49d0                                 // 0x00640db8: jal 0x5a49d0
    a2 = 0;                                                     // 0x00640dbc: move $a2, $zero
    FPU_F20 = FPU_F0;                                           // 0x00640dc0: mov.s $f20, $f0
    a2 = s2 + 0x1e4;                                            // 0x00640dc4: addiu $a2, $s2, 0x1e4
    a1 = s2 + 0x364;                                            // 0x00640dc8: addiu $a1, $s2, 0x364
    a0 = 4;                                                     // 0x00640dcc: addiu $a0, $zero, 4
label_0x640dd0:
    v1 = *(int32_t*)(a2);                                       // 0x00640dd0: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00640dd4: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x00640dd8: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x00640ddc: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x00640de0: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00640de4: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x640dd0;                            // 0x00640de8: bgtz $a0, 0x640dd0
    a1 = a1 + 8;                                                // 0x00640dec: addiu $a1, $a1, 8
    a0 = s2;                                                    // 0x00640df0: move $a0, $s2
    func_005a4270();  // 5a4270                                 // 0x00640df4: jal 0x5a4270
    a1 = 0;                                                     // 0x00640df8: move $a1, $zero
    goto label_0x640e1c;                                        // 0x00640dfc: b 0x640e1c
    v0 = 0x3f80 << 16;                                          // 0x00640e00: lui $v0, 0x3f80
label_0x640e04:
    FPU_F20 = 0;  // move to FPU (bit copy)                     // 0x00640e04: mtc1 $zero, $f20
    a0 = s2 + 0x364;                                            // 0x00640e08: addiu $a0, $s2, 0x364
    a1 = 0;                                                     // 0x00640e0c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00640e10: jal 0x107c70
    a2 = 0x20;                                                  // 0x00640e14: addiu $a2, $zero, 0x20
    v0 = 0x3f80 << 16;                                          // 0x00640e18: lui $v0, 0x3f80
label_0x640e1c:
    a0 = s2;                                                    // 0x00640e1c: move $a0, $s2
    *(uint32_t*)((s2) + 0xbc0) = v0;                            // 0x00640e20: sw $v0, 0xbc0($s2)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00640e24: mtc1 $v0, $f1
    FPU_F0 = *(float*)((s2) + 0xbd8);  // Load float            // 0x00640e28: lwc1 $f0, 0xbd8($s2)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00640e2c: mul.s $f0, $f1, $f0
    func_0055eff0();  // 55eff0                                 // 0x00640e30: jal 0x55eff0
    *(float*)((s2) + 0xbc0) = FPU_F0;  // Store float           // 0x00640e34: swc1 $f0, 0xbc0($s2)
    a1 = *(int16_t*)(s0);                                       // 0x00640e38: lh $a1, 0($s0)
    v0 = 0x41f0 << 16;                                          // 0x00640e3c: lui $v0, 0x41f0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00640e40: mtc1 $v0, $f13
    a0 = s2;                                                    // 0x00640e44: move $a0, $s2
    func_005a4bf0();  // 5a4bf0                                 // 0x00640e48: jal 0x5a4bf0
    FPU_F12 = FPU_F20;                                          // 0x00640e4c: mov.s $f12, $f20
    func_0055efb0();  // 55efb0                                 // 0x00640e50: jal 0x55efb0
    a0 = s2;                                                    // 0x00640e54: move $a0, $s2
    *(uint8_t*)((s2) + 0x54b) = s1;                             // 0x00640e58: sb $s1, 0x54b($s2)
    v1 = 2;                                                     // 0x00640e5c: addiu $v1, $zero, 2
    goto label_0x640f44;                                        // 0x00640e60: b 0x640f44
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00640e64: sb $v1, 0xa($s2)
label_0x640e68:
    v1 = *(int16_t*)((s2) + 0x520);                             // 0x00640e68: lh $v1, 0x520($s2)
    v1 = v1 + -0x2010;                                          // 0x00640e6c: addi $v1, $v1, -0x2010
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x00640e70: sltiu $at, $v1, 6
    if (at == 0) goto label_0x640f44;                           // 0x00640e74: beqz $at, 0x640f44
    /* nop */                                                   // 0x00640e78: nop 
    a0 = 0x75 << 16;                                            // 0x00640e7c: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x00640e80: sll $v1, $v1, 2
    a0 = 0x007533c0;  // a0 + 0x33c0                            // 0x00640e84: addiu $a0, $a0, 0x33c0
    v1 = v1 + a0;                                               // 0x00640e88: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00640e8c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00640e90: jr $v1
    /* nop */                                                   // 0x00640e94: nop 
    v1 = s0 & 0xff;                                             // 0x00640e98: andi $v1, $s0, 0xff
    v0 = 0x73 << 16;                                            // 0x00640e9c: lui $v0, 0x73
    v0 = 0x007293c0;  // v0 + -0x6c40                           // 0x00640ea0: addiu $v0, $v0, -0x6c40
    v1 = v1 << 1;                                               // 0x00640ea4: sll $v1, $v1, 1
    s0 = v0 + v1;                                               // 0x00640ea8: addu $s0, $v0, $v1
    a0 = s2;                                                    // 0x00640eac: move $a0, $s2
    a1 = *(uint16_t*)(s0);                                      // 0x00640eb0: lhu $a1, 0($s0)
    func_005a49d0();  // 5a49d0                                 // 0x00640eb4: jal 0x5a49d0
    a2 = 0;                                                     // 0x00640eb8: move $a2, $zero
    FPU_F20 = FPU_F0;                                           // 0x00640ebc: mov.s $f20, $f0
    a2 = s2 + 0x1e4;                                            // 0x00640ec0: addiu $a2, $s2, 0x1e4
    a1 = s2 + 0x364;                                            // 0x00640ec4: addiu $a1, $s2, 0x364
    a0 = 4;                                                     // 0x00640ec8: addiu $a0, $zero, 4
label_0x640ecc:
    v1 = *(int32_t*)(a2);                                       // 0x00640ecc: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00640ed0: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x00640ed4: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x00640ed8: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x00640edc: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00640ee0: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x640ecc;                            // 0x00640ee4: bgtz $a0, 0x640ecc
    a1 = a1 + 8;                                                // 0x00640ee8: addiu $a1, $a1, 8
    a0 = s2;                                                    // 0x00640eec: move $a0, $s2
    func_005a4270();  // 5a4270                                 // 0x00640ef0: jal 0x5a4270
    a1 = 0;                                                     // 0x00640ef4: move $a1, $zero
    v0 = 0x3f80 << 16;                                          // 0x00640ef8: lui $v0, 0x3f80
    a0 = s2;                                                    // 0x00640efc: move $a0, $s2
    *(uint32_t*)((s2) + 0xbc0) = v0;                            // 0x00640f00: sw $v0, 0xbc0($s2)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00640f04: mtc1 $v0, $f1
    FPU_F0 = *(float*)((s2) + 0xbd8);  // Load float            // 0x00640f08: lwc1 $f0, 0xbd8($s2)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00640f0c: mul.s $f0, $f1, $f0
    func_0055eff0();  // 55eff0                                 // 0x00640f10: jal 0x55eff0
    *(float*)((s2) + 0xbc0) = FPU_F0;  // Store float           // 0x00640f14: swc1 $f0, 0xbc0($s2)
    a1 = *(int16_t*)(s0);                                       // 0x00640f18: lh $a1, 0($s0)
    v0 = 0x41f0 << 16;                                          // 0x00640f1c: lui $v0, 0x41f0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00640f20: mtc1 $v0, $f13
    a0 = s2;                                                    // 0x00640f24: move $a0, $s2
    func_005a4bf0();  // 5a4bf0                                 // 0x00640f28: jal 0x5a4bf0
    FPU_F12 = FPU_F20;                                          // 0x00640f2c: mov.s $f12, $f20
    func_0055efb0();  // 55efb0                                 // 0x00640f30: jal 0x55efb0
    a0 = s2;                                                    // 0x00640f34: move $a0, $s2
    *(uint8_t*)((s2) + 0x54b) = s1;                             // 0x00640f38: sb $s1, 0x54b($s2)
    v1 = 2;                                                     // 0x00640f3c: addiu $v1, $zero, 2
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x00640f40: sb $v1, 0xa($s2)
label_0x640f44:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00640f44: ld $ra, 0x40($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00640f48: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00640f4c: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00640f50: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00640f54: lq $s0, 0x10($sp)
    return;                                                     // 0x00640f58: jr $ra
    sp = sp + 0x60;                                             // 0x00640f5c: addiu $sp, $sp, 0x60
}