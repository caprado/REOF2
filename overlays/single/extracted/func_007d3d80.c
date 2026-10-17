void func_007d3d80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x007d3d80: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x007d3d84: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007d3d88: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007d3d8c: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x007d3d90: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007d3d94: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007d3d98: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d3d9c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007d3da0: sq $s0, 0($sp)
    s3 = *(uint8_t*)((a0) + 8);                                 // 0x007d3da4: lbu $s3, 8($a0)
    s1 = *(uint8_t*)((a0) + 0xc);                               // 0x007d3da8: lbu $s1, 0xc($a0)
    v1 = *(uint8_t*)((a0) + 0xd);                               // 0x007d3dac: lbu $v1, 0xd($a0)
    s0 = *(uint8_t*)((a0) + 0xe);                               // 0x007d3db0: lbu $s0, 0xe($a0)
    if (a2 == 0) goto label_0x7d3e04;                           // 0x007d3db4: beqz $a2, 0x7d3e04
    s4 = a1;                                                    // 0x007d3db8: move $s4, $a1
    at = 0x49 << 16;                                            // 0x007d3dbc: lui $at, 0x49
    a2 = v1 & 0xff;                                             // 0x007d3dc0: andi $a2, $v1, 0xff
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x007d3dc4: lbu $a0, 0x12bd($at)
    v1 = 0x48 << 16;                                            // 0x007d3dc8: lui $v1, 0x48
    v1 = 0x0047bf12;  // v1 + -0x40ee                           // 0x007d3dcc: addiu $v1, $v1, -0x40ee
    a1 = a0 << 4;                                               // 0x007d3dd0: sll $a1, $a0, 4
    a1 = a1 + a0;                                               // 0x007d3dd4: addu $a1, $a1, $a0
    a1 = a1 << 8;                                               // 0x007d3dd8: sll $a1, $a1, 8
    v1 = v1 + a1;                                               // 0x007d3ddc: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x007d3de0: lbu $v1, 0($v1)
    if (a2 != v1) goto label_0x7d3dfc;                          // 0x007d3de4: bne $a2, $v1, 0x7d3dfc
    s2 = 0;                                                     // 0x007d3de8: move $s2, $zero
    func_007d3c50();  // 7d3c50                                 // 0x007d3dec: jal 0x7d3c50
    /* nop */                                                   // 0x007d3df0: nop 
    goto label_0x7d3e08;                                        // 0x007d3df4: b 0x7d3e08
    s2 = v0;                                                    // 0x007d3df8: move $s2, $v0
label_0x7d3dfc:
    goto label_0x7d3e0c;                                        // 0x007d3dfc: b 0x7d3e0c
    at = ((unsigned)s3 < (unsigned)7) ? 1 : 0;                  // 0x007d3e00: sltiu $at, $s3, 7
label_0x7d3e04:
    s2 = 1;                                                     // 0x007d3e04: addiu $s2, $zero, 1
label_0x7d3e08:
    at = ((unsigned)s3 < (unsigned)7) ? 1 : 0;                  // 0x007d3e08: sltiu $at, $s3, 7
label_0x7d3e0c:
    if (at == 0) goto label_0x7d3f3c;                           // 0x007d3e0c: beqz $at, 0x7d3f3c
    a0 = 0x7f << 16;                                            // 0x007d3e10: lui $a0, 0x7f
    v1 = s3 << 2;                                               // 0x007d3e14: sll $v1, $s3, 2
    a0 = 0x007f2630;  // a0 + 0x2630                            // 0x007d3e18: addiu $a0, $a0, 0x2630
    v1 = v1 + a0;                                               // 0x007d3e1c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x007d3e20: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x007d3e24: jr $v1
    /* nop */                                                   // 0x007d3e28: nop 
label_0x7d3e2c:
    a0 = s1 & 0xff;                                             // 0x007d3e2c: andi $a0, $s1, 0xff
    a1 = s4 & 0xff;                                             // 0x007d3e30: andi $a1, $s4, 0xff
    func_00585c40();  // 585c40                                 // 0x007d3e34: jal 0x585c40
    s3 = 2;                                                     // 0x007d3e38: addiu $s3, $zero, 2
    if (v0 != 0) goto label_0x7d3e5c;                           // 0x007d3e3c: bnez $v0, 0x7d3e5c
    a0 = s4;                                                    // 0x007d3e40: move $a0, $s4
    if (s2 == 0) goto label_0x7d3e58;                           // 0x007d3e44: beqz $s2, 0x7d3e58
    a0 = s1 & 0xff;                                             // 0x007d3e48: andi $a0, $s1, 0xff
    func_00585b80();  // 585b80                                 // 0x007d3e4c: jal 0x585b80
    a1 = s4 & 0xff;                                             // 0x007d3e50: andi $a1, $s4, 0xff
    s3 = 1;                                                     // 0x007d3e54: addiu $s3, $zero, 1
label_0x7d3e58:
    a0 = s4;                                                    // 0x007d3e58: move $a0, $s4
label_0x7d3e5c:
    a1 = s3;                                                    // 0x007d3e5c: move $a1, $s3
    func_007d3000();  // 7d3000                                 // 0x007d3e60: jal 0x7d3000
    a2 = s0;                                                    // 0x007d3e64: move $a2, $s0
    goto label_0x7d3f40;                                        // 0x007d3e68: b 0x7d3f40
    ra = *(int64_t*)((sp) + 0x60);                              // 0x007d3e6c: ld $ra, 0x60($sp)
label_0x7d3e70:
    a0 = s1 & 0xff;                                             // 0x007d3e70: andi $a0, $s1, 0xff
    func_00585be0();  // 585be0                                 // 0x007d3e74: jal 0x585be0
    a1 = s4 & 0xff;                                             // 0x007d3e78: andi $a1, $s4, 0xff
    goto label_0x7d3f3c;                                        // 0x007d3e7c: b 0x7d3f3c
    /* nop */                                                   // 0x007d3e80: nop 
label_0x7d3e84:
    v0 = *(uint8_t*)((s5) + 0xf);                               // 0x007d3e84: lbu $v0, 0xf($s5)
    s3 = 2;                                                     // 0x007d3e88: addiu $s3, $zero, 2
    v0 = v0 << 8;                                               // 0x007d3e8c: sll $v0, $v0, 8
    if (s2 == 0) goto label_0x7d3eb0;                           // 0x007d3e90: beqz $s2, 0x7d3eb0
    a1 = v0 & 0xffff;                                           // 0x007d3e94: andi $a1, $v0, 0xffff
    a0 = s1 & 0xff;                                             // 0x007d3e98: andi $a0, $s1, 0xff
    func_0068b700();  // 68b700                                 // 0x007d3e9c: jal 0x68b700
    a2 = s4 & 0xff;                                             // 0x007d3ea0: andi $a2, $s4, 0xff
    if (v0 == 0) goto label_0x7d3eb4;                           // 0x007d3ea4: beqz $v0, 0x7d3eb4
    a0 = s4;                                                    // 0x007d3ea8: move $a0, $s4
    s3 = 1;                                                     // 0x007d3eac: addiu $s3, $zero, 1
label_0x7d3eb0:
    a0 = s4;                                                    // 0x007d3eb0: move $a0, $s4
label_0x7d3eb4:
    a1 = s3;                                                    // 0x007d3eb4: move $a1, $s3
    func_007d3000();  // 7d3000                                 // 0x007d3eb8: jal 0x7d3000
    a2 = s0;                                                    // 0x007d3ebc: move $a2, $s0
    goto label_0x7d3f3c;                                        // 0x007d3ec0: b 0x7d3f3c
    /* nop */                                                   // 0x007d3ec4: nop 
label_0x7d3ec8:
    a0 = s1 & 0xff;                                             // 0x007d3ec8: andi $a0, $s1, 0xff
    func_0068b880();  // 68b880                                 // 0x007d3ecc: jal 0x68b880
    a1 = s4 & 0xff;                                             // 0x007d3ed0: andi $a1, $s4, 0xff
    a0 = s4;                                                    // 0x007d3ed4: move $a0, $s4
    a2 = s0;                                                    // 0x007d3ed8: move $a2, $s0
    func_007d3000();  // 7d3000                                 // 0x007d3edc: jal 0x7d3000
    a1 = 1;                                                     // 0x007d3ee0: addiu $a1, $zero, 1
    goto label_0x7d3f3c;                                        // 0x007d3ee4: b 0x7d3f3c
    /* nop */                                                   // 0x007d3ee8: nop 
label_0x7d3eec:
    a0 = s1 & 0xff;                                             // 0x007d3eec: andi $a0, $s1, 0xff
    a1 = s4 & 0xff;                                             // 0x007d3ef0: andi $a1, $s4, 0xff
    func_0068aae0();  // 68aae0                                 // 0x007d3ef4: jal 0x68aae0
    s3 = 2;                                                     // 0x007d3ef8: addiu $s3, $zero, 2
    if (v0 == 0) goto label_0x7d3f1c;                           // 0x007d3efc: beqz $v0, 0x7d3f1c
    a0 = s4;                                                    // 0x007d3f00: move $a0, $s4
    if (s2 == 0) goto label_0x7d3f18;                           // 0x007d3f04: beqz $s2, 0x7d3f18
    a0 = s1 & 0xff;                                             // 0x007d3f08: andi $a0, $s1, 0xff
    func_0068aa40();  // 68aa40                                 // 0x007d3f0c: jal 0x68aa40
    a1 = s4 & 0xff;                                             // 0x007d3f10: andi $a1, $s4, 0xff
    s3 = 1;                                                     // 0x007d3f14: addiu $s3, $zero, 1
label_0x7d3f18:
    a0 = s4;                                                    // 0x007d3f18: move $a0, $s4
label_0x7d3f1c:
    a1 = s3;                                                    // 0x007d3f1c: move $a1, $s3
    func_007d3000();  // 7d3000                                 // 0x007d3f20: jal 0x7d3000
    a2 = s0;                                                    // 0x007d3f24: move $a2, $s0
    goto label_0x7d3f3c;                                        // 0x007d3f28: b 0x7d3f3c
    /* nop */                                                   // 0x007d3f2c: nop 
label_0x7d3f30:
    a0 = s1 & 0xff;                                             // 0x007d3f30: andi $a0, $s1, 0xff
    func_0068aa90();  // 68aa90                                 // 0x007d3f34: jal 0x68aa90
    a1 = s4 & 0xff;                                             // 0x007d3f38: andi $a1, $s4, 0xff
label_0x7d3f3c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x007d3f3c: ld $ra, 0x60($sp)
label_0x7d3f40:
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007d3f40: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007d3f44: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007d3f48: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007d3f4c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d3f50: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d3f54: lq $s0, 0($sp)
    return;                                                     // 0x007d3f58: jr $ra
    sp = sp + 0x70;                                             // 0x007d3f5c: addiu $sp, $sp, 0x70
}