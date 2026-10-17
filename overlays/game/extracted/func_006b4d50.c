void func_006b4d50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b4d50: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x006b4d54: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b4d58: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006b4d5c: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x54f) = 0;                              // 0x006b4d60: sb $zero, 0x54f($a0)
    s0 = a0;                                                    // 0x006b4d64: move $s0, $a0
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x006b4d68: sb $v0, 0x32($a0)
    func_0018fba0();  // 18fba0                                 // 0x006b4d6c: jal 0x18fba0
    a0 = s0 + 0x50;                                             // 0x006b4d70: addiu $a0, $s0, 0x50
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x006b4d74: lh $a0, 0x90($s0)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x006b4d78: lh $a1, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x94);                              // 0x006b4d7c: lh $a2, 0x94($s0)
    func_00343310();  // 343310                                 // 0x006b4d80: jal 0x343310
    a3 = s0 + 0x50;                                             // 0x006b4d84: addiu $a3, $s0, 0x50
    FPU_F12 = *(float*)((s0) + 0x38);  // Load float            // 0x006b4d88: lwc1 $f12, 0x38($s0)
    FPU_F13 = *(float*)((s0) + 0x3c);  // Load float            // 0x006b4d8c: lwc1 $f13, 0x3c($s0)
    FPU_F14 = *(float*)((s0) + 0x40);  // Load float            // 0x006b4d90: lwc1 $f14, 0x40($s0)
    func_0018fe10();  // 18fe10                                 // 0x006b4d94: jal 0x18fe10
    a0 = s0 + 0x50;                                             // 0x006b4d98: addiu $a0, $s0, 0x50
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x006b4d9c: lw $v0, 0xcb0($s0)
    a0 = s0 + 0xbfc;                                            // 0x006b4da0: addiu $a0, $s0, 0xbfc
    a1 = 0;                                                     // 0x006b4da4: move $a1, $zero
    a2 = 4;                                                     // 0x006b4da8: addiu $a2, $zero, 4
    v0 = v0 | 0x170f;                                           // 0x006b4dac: ori $v0, $v0, 0x170f
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x006b4db0: sw $v0, 0xcb0($s0)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x006b4db4: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006b4db8: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006b4dbc: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x006b4dc0: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x006b4dc4: swc1 $f1, 0x48($s0)
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x006b4dc8: swc1 $f0, 0x4c($s0)
    t0 = *(int16_t*)((s0) + 0x90);                              // 0x006b4dcc: lh $t0, 0x90($s0)
    a3 = *(int16_t*)((s0) + 0x92);                              // 0x006b4dd0: lh $a3, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0x94);                              // 0x006b4dd4: lh $v1, 0x94($s0)
    v0 = *(int16_t*)((s0) + 0x96);                              // 0x006b4dd8: lh $v0, 0x96($s0)
    *(uint16_t*)((s0) + 0xa0) = t0;                             // 0x006b4ddc: sh $t0, 0xa0($s0)
    *(uint16_t*)((s0) + 0xa2) = a3;                             // 0x006b4de0: sh $a3, 0xa2($s0)
    *(uint16_t*)((s0) + 0xa4) = v1;                             // 0x006b4de4: sh $v1, 0xa4($s0)
    *(uint16_t*)((s0) + 0xa6) = v0;                             // 0x006b4de8: sh $v0, 0xa6($s0)
    *(uint8_t*)((s0) + 0x54d) = 0;                              // 0x006b4dec: sb $zero, 0x54d($s0)
    func_00107c70();  // 107c70                                 // 0x006b4df0: jal 0x107c70
    *(uint8_t*)((s0) + 0x54e) = 0;                              // 0x006b4df4: sb $zero, 0x54e($s0)
    a0 = s0 + 0xc;                                              // 0x006b4df8: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x006b4dfc: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006b4e00: jal 0x107c70
    a2 = 8;                                                     // 0x006b4e04: addiu $a2, $zero, 8
    v0 = *(uint8_t*)((s0) + 4);                                 // 0x006b4e08: lbu $v0, 4($s0)
    v0 = (v0 < 4) ? 1 : 0;                                      // 0x006b4e0c: slti $v0, $v0, 4
    if (v0 != 0) goto label_0x6b4e1c;                           // 0x006b4e10: bnez $v0, 0x6b4e1c
    v0 = 4;                                                     // 0x006b4e14: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x006b4e18: sb $v0, 4($s0)
label_0x6b4e1c:
    t0 = *(uint8_t*)((s0) + 4);                                 // 0x006b4e1c: lbu $t0, 4($s0)
    a3 = 0x74 << 16;                                            // 0x006b4e20: lui $a3, 0x74
    a2 = 0x74 << 16;                                            // 0x006b4e24: lui $a2, 0x74
    a1 = 0x74 << 16;                                            // 0x006b4e28: lui $a1, 0x74
    v1 = 0x74 << 16;                                            // 0x006b4e2c: lui $v1, 0x74
    v0 = 0x74 << 16;                                            // 0x006b4e30: lui $v0, 0x74
    a3 = 0x0073f2d0;  // a3 + -0xd30                            // 0x006b4e34: addiu $a3, $a3, -0xd30
    a2 = 0x0073f2d1;  // a2 + -0xd2f                            // 0x006b4e38: addiu $a2, $a2, -0xd2f
    a1 = 0x0073f2d2;  // a1 + -0xd2e                            // 0x006b4e3c: addiu $a1, $a1, -0xd2e
    v1 = 0x0073f2d3;  // v1 + -0xd2d                            // 0x006b4e40: addiu $v1, $v1, -0xd2d
    v0 = 0x0073f170;  // v0 + -0xe90                            // 0x006b4e44: addiu $v0, $v0, -0xe90
    t0 = t0 << 2;                                               // 0x006b4e48: sll $t0, $t0, 2
    a3 = a3 + t0;                                               // 0x006b4e4c: addu $a3, $a3, $t0
    a3 = *(uint8_t*)(a3);                                       // 0x006b4e50: lbu $a3, 0($a3)
    *(uint8_t*)((s0) + 0xbc4) = a3;                             // 0x006b4e54: sb $a3, 0xbc4($s0)
    a3 = *(uint8_t*)((s0) + 4);                                 // 0x006b4e58: lbu $a3, 4($s0)
    a3 = a3 << 2;                                               // 0x006b4e5c: sll $a3, $a3, 2
    a2 = a2 + a3;                                               // 0x006b4e60: addu $a2, $a2, $a3
    a2 = *(uint8_t*)(a2);                                       // 0x006b4e64: lbu $a2, 0($a2)
    *(uint8_t*)((s0) + 0xbc5) = a2;                             // 0x006b4e68: sb $a2, 0xbc5($s0)
    a2 = *(uint8_t*)((s0) + 4);                                 // 0x006b4e6c: lbu $a2, 4($s0)
    a2 = a2 << 2;                                               // 0x006b4e70: sll $a2, $a2, 2
    a1 = a1 + a2;                                               // 0x006b4e74: addu $a1, $a1, $a2
    a1 = *(uint8_t*)(a1);                                       // 0x006b4e78: lbu $a1, 0($a1)
    *(uint8_t*)((s0) + 0xbc6) = a1;                             // 0x006b4e7c: sb $a1, 0xbc6($s0)
    a1 = *(uint8_t*)((s0) + 4);                                 // 0x006b4e80: lbu $a1, 4($s0)
    a1 = a1 << 2;                                               // 0x006b4e84: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x006b4e88: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x006b4e8c: lbu $v1, 0($v1)
    *(uint8_t*)((s0) + 0xbc7) = v1;                             // 0x006b4e90: sb $v1, 0xbc7($s0)
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x006b4e94: lbu $v1, 4($s0)
    v1 = v1 << 2;                                               // 0x006b4e98: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006b4e9c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006b4ea0: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006b4ea4: jalr $v0
    a0 = s0;                                                    // 0x006b4ea8: move $a0, $s0
    a1 = *(uint8_t*)((s0) + 0xbc7);                             // 0x006b4eac: lbu $a1, 0xbc7($s0)
    v1 = 0x74 << 16;                                            // 0x006b4eb0: lui $v1, 0x74
    a0 = 0x0024a1a8;  // gp-0x6f48                              // 0x006b4eb4: addiu $a0, $gp, -0x6f48
    v1 = 0x0073f2b8;  // v1 + -0xd48                            // 0x006b4eb8: addiu $v1, $v1, -0xd48
    a1 = a1 << 2;                                               // 0x006b4ebc: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x006b4ec0: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x006b4ec4: lw $a0, 0($a0)
    *(uint32_t*)((s0) + 0x1a8) = a0;                            // 0x006b4ec8: sw $a0, 0x1a8($s0)
    a0 = *(uint8_t*)((s0) + 0xbc6);                             // 0x006b4ecc: lbu $a0, 0xbc6($s0)
    a0 = a0 << 2;                                               // 0x006b4ed0: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x006b4ed4: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x006b4ed8: lw $v1, 0($v1)
    *(uint32_t*)((s0) + 0x1d8) = v1;                            // 0x006b4edc: sw $v1, 0x1d8($s0)
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x006b4ee0: lh $v1, 0x540($s0)
    if (v1 > 0) goto label_0x6b4f04;                            // 0x006b4ee4: bgtz $v1, 0x6b4f04
    v1 = 1;                                                     // 0x006b4ee8: addiu $v1, $zero, 1
    v1 = 3;                                                     // 0x006b4eec: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006b4ef0: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006b4ef4: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006b4ef8: sb $zero, 0xa($s0)
    goto label_0x6b4f14;                                        // 0x006b4efc: b 0x6b4f14
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006b4f00: sb $zero, 9($s0)
label_0x6b4f04:
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006b4f04: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006b4f08: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006b4f0c: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006b4f10: sb $zero, 9($s0)
label_0x6b4f14:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b4f14: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b4f18: lq $s0, 0($sp)
    return;                                                     // 0x006b4f1c: jr $ra
    sp = sp + 0x20;                                             // 0x006b4f20: addiu $sp, $sp, 0x20
}