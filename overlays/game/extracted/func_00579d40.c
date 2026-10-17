void func_00579d40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00579d40: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00579d44: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00579d48: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00579d4c: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x00579d50: lw $s0, 0x24($a0)
    if (s0 == 0) goto label_0x579f88;                           // 0x00579d54: beqz $s0, 0x579f88
    s1 = a0;                                                    // 0x00579d58: move $s1, $a0
    a1 = *(int32_t*)((s1) + 0xcb0);                             // 0x00579d5c: lw $a1, 0xcb0($s1)
    v1 = 4;                                                     // 0x00579d60: addiu $v1, $zero, 4
    a1 = a1 | 0x2000;                                           // 0x00579d64: ori $a1, $a1, 0x2000
    *(uint32_t*)((s1) + 0xcb0) = a1;                            // 0x00579d68: sw $a1, 0xcb0($s1)
    a2 = *(uint8_t*)((s1) + 0xa);                               // 0x00579d6c: lbu $a2, 0xa($s1)
    if (a2 == v1) goto label_0x579f38;                          // 0x00579d70: beq $a2, $v1, 0x579f38
    v1 = 3;                                                     // 0x00579d74: addiu $v1, $zero, 3
    if (a2 == v1) goto label_0x579f20;                          // 0x00579d78: beq $a2, $v1, 0x579f20
    /* nop */                                                   // 0x00579d7c: nop 
    v1 = 2;                                                     // 0x00579d80: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x579ec4;                          // 0x00579d84: beq $a2, $v1, 0x579ec4
    a1 = 1;                                                     // 0x00579d88: addiu $a1, $zero, 1
    if (a2 == a1) goto label_0x579de8;                          // 0x00579d8c: beq $a2, $a1, 0x579de8
    /* nop */                                                   // 0x00579d90: nop 
    if (a2 == 0) goto label_0x579da4;                           // 0x00579d94: beqz $a2, 0x579da4
    /* nop */                                                   // 0x00579d98: nop 
    goto label_0x579f8c;                                        // 0x00579d9c: b 0x579f8c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00579da0: ld $ra, 0x20($sp)
label_0x579da4:
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x00579da4: lbu $v1, 0x54b($s0)
    v0 = 0xb0;                                                  // 0x00579da8: addiu $v0, $zero, 0xb0
    if (v1 == v0) goto label_0x579dc4;                          // 0x00579dac: beq $v1, $v0, 0x579dc4
    v0 = a2 + 1;                                                // 0x00579db0: addiu $v0, $a2, 1
    func_0057a480();  // 57a480                                 // 0x00579db4: jal 0x57a480
    a2 = 0;                                                     // 0x00579db8: move $a2, $zero
    goto label_0x579f88;                                        // 0x00579dbc: b 0x579f88
    /* nop */                                                   // 0x00579dc0: nop 
label_0x579dc4:
    a1 = 0x15f;                                                 // 0x00579dc4: addiu $a1, $zero, 0x15f
    func_0057a6e0();  // 57a6e0                                 // 0x00579dc8: jal 0x57a6e0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00579dcc: sb $v0, 0xa($s1)
    func_0055efb0();  // 55efb0                                 // 0x00579dd0: jal 0x55efb0
    a0 = s1;                                                    // 0x00579dd4: move $a0, $s1
    *(uint8_t*)((s1) + 0xc57) = 0;                              // 0x00579dd8: sb $zero, 0xc57($s1)
    v1 = 4;                                                     // 0x00579ddc: addiu $v1, $zero, 4
    goto label_0x579f88;                                        // 0x00579de0: b 0x579f88
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x00579de4: sh $v1, 0xe($s1)
label_0x579de8:
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x00579de8: lwc1 $f1, 0x1e4($s1)
    v0 = 0x40c0 << 16;                                          // 0x00579dec: lui $v0, 0x40c0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00579df0: mtc1 $v0, $f0
    /* nop */                                                   // 0x00579df4: nop 
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x00579df8: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x579e20;                         // 0x00579dfc: bc1f 0x579e20
    a1 = 0x55 << 16;                                            // 0x00579e00: lui $a1, 0x55
    func_00545910();  // 545910                                 // 0x00579e04: jal 0x545910
    a1 = 0x0054d0e0;  // a1 + -0x2f20                           // 0x00579e08: addiu $a1, $a1, -0x2f20
    if (v0 == 0) goto label_0x579e20;                           // 0x00579e0c: beqz $v0, 0x579e20
    /* nop */                                                   // 0x00579e10: nop 
    *(uint8_t*)((s1) + 0xc55) = 0;                              // 0x00579e14: sb $zero, 0xc55($s1)
    v1 = 9;                                                     // 0x00579e18: addiu $v1, $zero, 9
    *(uint8_t*)((v0) + 3) = v1;                                 // 0x00579e1c: sb $v1, 3($v0)
label_0x579e20:
    v1 = *(uint8_t*)((s1) + 0xb36);                             // 0x00579e20: lbu $v1, 0xb36($s1)
    v0 = 4;                                                     // 0x00579e24: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x579e40;                          // 0x00579e28: beq $v1, $v0, 0x579e40
    /* nop */                                                   // 0x00579e2c: nop 
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x00579e30: lbu $v1, 0x54b($s0)
    v0 = 0xb0;                                                  // 0x00579e34: addiu $v0, $zero, 0xb0
    if (v1 == v0) goto label_0x579e60;                          // 0x00579e38: beq $v1, $v0, 0x579e60
    v0 = 0x3f80 << 16;                                          // 0x00579e3c: lui $v0, 0x3f80
label_0x579e40:
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x00579e40: lbu $v0, 0xa($s1)
    a0 = s1;                                                    // 0x00579e44: move $a0, $s1
    a1 = 0x160;                                                 // 0x00579e48: addiu $a1, $zero, 0x160
    v0 = v0 + 1;                                                // 0x00579e4c: addiu $v0, $v0, 1
    func_0057a6e0();  // 57a6e0                                 // 0x00579e50: jal 0x57a6e0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00579e54: sb $v0, 0xa($s1)
    goto label_0x579f88;                                        // 0x00579e58: b 0x579f88
    /* nop */                                                   // 0x00579e5c: nop 
label_0x579e60:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00579e60: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00579e64: jal 0x55eb00
    a0 = s1;                                                    // 0x00579e68: move $a0, $s1
    a0 = (int64_t)v0 << 0x38;                                   // 0x00579e6c: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x00579e70: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00579e74: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x579f88;                          // 0x00579e78: bne $a0, $v1, 0x579f88
    /* nop */                                                   // 0x00579e7c: nop 
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x00579e80: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x00579e84: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x00579e88: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00579e8c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00579e90: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x579f88;                            // 0x00579e94: bgtz $v1, 0x579f88
    /* nop */                                                   // 0x00579e98: nop 
    v1 = *(uint8_t*)((s1) + 0xa);                               // 0x00579e9c: lbu $v1, 0xa($s1)
    v0 = 0x63;                                                  // 0x00579ea0: addiu $v0, $zero, 0x63
    a0 = s1;                                                    // 0x00579ea4: move $a0, $s1
    a1 = 0x160;                                                 // 0x00579ea8: addiu $a1, $zero, 0x160
    v1 = v1 + 1;                                                // 0x00579eac: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x00579eb0: sb $v1, 0xa($s1)
    func_0057a6e0();  // 57a6e0                                 // 0x00579eb4: jal 0x57a6e0
    *(uint8_t*)((s0) + 0xb36) = v0;                             // 0x00579eb8: sb $v0, 0xb36($s0)
    goto label_0x579f88;                                        // 0x00579ebc: b 0x579f88
    /* nop */                                                   // 0x00579ec0: nop 
label_0x579ec4:
    FPU_F1 = *(float*)((s1) + 0x1e4);  // Load float            // 0x00579ec4: lwc1 $f1, 0x1e4($s1)
    v0 = 0x40c0 << 16;                                          // 0x00579ec8: lui $v0, 0x40c0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00579ecc: mtc1 $v0, $f0
    /* nop */                                                   // 0x00579ed0: nop 
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x00579ed4: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x579eec;                         // 0x00579ed8: bc1f 0x579eec
    v0 = 0x3f80 << 16;                                          // 0x00579edc: lui $v0, 0x3f80
    v0 = 1;                                                     // 0x00579ee0: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xc55) = v0;                             // 0x00579ee4: sb $v0, 0xc55($s1)
    v0 = 0x3f80 << 16;                                          // 0x00579ee8: lui $v0, 0x3f80
label_0x579eec:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00579eec: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00579ef0: jal 0x55eb00
    a0 = s1;                                                    // 0x00579ef4: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x00579ef8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00579efc: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x579f88;                           // 0x00579f00: blez $v1, 0x579f88
    /* nop */                                                   // 0x00579f04: nop 
    a0 = *(uint8_t*)((s1) + 0xa);                               // 0x00579f08: lbu $a0, 0xa($s1)
    v1 = 0x63;                                                  // 0x00579f0c: addiu $v1, $zero, 0x63
    a0 = a0 + 1;                                                // 0x00579f10: addiu $a0, $a0, 1
    *(uint8_t*)((s1) + 0xa) = a0;                               // 0x00579f14: sb $a0, 0xa($s1)
    goto label_0x579f88;                                        // 0x00579f18: b 0x579f88
    *(uint8_t*)((s0) + 0xb36) = v1;                             // 0x00579f1c: sb $v1, 0xb36($s0)
label_0x579f20:
    v0 = a2 + 1;                                                // 0x00579f20: addiu $v0, $a2, 1
    a1 = 0x161;                                                 // 0x00579f24: addiu $a1, $zero, 0x161
    func_0057a6e0();  // 57a6e0                                 // 0x00579f28: jal 0x57a6e0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00579f2c: sb $v0, 0xa($s1)
    goto label_0x579f88;                                        // 0x00579f30: b 0x579f88
    /* nop */                                                   // 0x00579f34: nop 
label_0x579f38:
    v0 = 0x3f80 << 16;                                          // 0x00579f38: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00579f3c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00579f40: jal 0x55eb00
    /* nop */                                                   // 0x00579f44: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00579f48: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00579f4c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x579f88;                           // 0x00579f50: blez $v1, 0x579f88
    /* nop */                                                   // 0x00579f54: nop 
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x00579f58: lh $v0, 0x540($s1)
    if (v0 <= 0) goto label_0x579f7c;                           // 0x00579f5c: blez $v0, 0x579f7c
    a0 = s1;                                                    // 0x00579f60: move $a0, $s1
    a0 = s1;                                                    // 0x00579f64: move $a0, $s1
    a1 = 1;                                                     // 0x00579f68: addiu $a1, $zero, 1
    func_0057a480();  // 57a480                                 // 0x00579f6c: jal 0x57a480
    a2 = 0;                                                     // 0x00579f70: move $a2, $zero
    goto label_0x579f88;                                        // 0x00579f74: b 0x579f88
    /* nop */                                                   // 0x00579f78: nop 
label_0x579f7c:
    a1 = 4;                                                     // 0x00579f7c: addiu $a1, $zero, 4
    func_0057a480();  // 57a480                                 // 0x00579f80: jal 0x57a480
    a2 = 2;                                                     // 0x00579f84: addiu $a2, $zero, 2
label_0x579f88:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00579f88: ld $ra, 0x20($sp)
label_0x579f8c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00579f8c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00579f90: lq $s0, 0($sp)
    return;                                                     // 0x00579f94: jr $ra
    sp = sp + 0x30;                                             // 0x00579f98: addiu $sp, $sp, 0x30
}