void func_00698d50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00698d50: lbu $v1, 9($a0)
    v0 = 0x00249fb8;  // gp-0x7138                              // 0x00698d54: addiu $v0, $gp, -0x7138
    v1 = v1 << 2;                                               // 0x00698d58: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00698d5c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00698d60: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00698d64: jr $v0
    /* nop */                                                   // 0x00698d68: nop 
    /* nop */                                                   // 0x00698d6c: nop 
    sp = sp + -0x20;                                            // 0x00698d70: addiu $sp, $sp, -0x20
    v1 = 7;                                                     // 0x00698d74: addiu $v1, $zero, 7
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00698d78: sd $ra, 0x10($sp)
    a3 = 0xff;                                                  // 0x00698d7c: addiu $a3, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00698d80: sq $s0, 0($sp)
    a2 = 1;                                                     // 0x00698d84: addiu $a2, $zero, 1
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00698d88: sh $v1, 0x546($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00698d8c: lw $a1, 0xcb0($a0)
    v1 = 3;                                                     // 0x00698d90: addiu $v1, $zero, 3
    a1 = a1 | 0x201;                                            // 0x00698d94: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x00698d98: sw $a1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0x32) = a3;                              // 0x00698d9c: sb $a3, 0x32($a0)
    a1 = *(uint8_t*)((a0) + 0x115);                             // 0x00698da0: lbu $a1, 0x115($a0)
    a1 = a1 | 1;                                                // 0x00698da4: ori $a1, $a1, 1
    *(uint8_t*)((a0) + 0x115) = a1;                             // 0x00698da8: sb $a1, 0x115($a0)
    *(uint8_t*)((a0) + 0xd89) = a2;                             // 0x00698dac: sb $a2, 0xd89($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00698db0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x698fb8;                          // 0x00698db4: beq $a1, $v1, 0x698fb8
    s0 = a0;                                                    // 0x00698db8: move $s0, $a0
    v1 = 2;                                                     // 0x00698dbc: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x698f6c;                          // 0x00698dc0: beq $a1, $v1, 0x698f6c
    /* nop */                                                   // 0x00698dc4: nop 
    if (a1 == a2) goto label_0x698f14;                          // 0x00698dc8: beq $a1, $a2, 0x698f14
    /* nop */                                                   // 0x00698dcc: nop 
    if (a1 == 0) goto label_0x698eb0;                           // 0x00698dd0: beqz $a1, 0x698eb0
    v1 = a1 + 1;                                                // 0x00698dd4: addiu $v1, $a1, 1
    if (a1 == a3) goto label_0x698de8;                          // 0x00698dd8: beq $a1, $a3, 0x698de8
    /* nop */                                                   // 0x00698ddc: nop 
    goto label_0x698ff8;                                        // 0x00698de0: b 0x698ff8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00698de4: ld $ra, 0x10($sp)
label_0x698de8:
    v0 = 0x3f80 << 16;                                          // 0x00698de8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00698dec: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00698df0: jal 0x55eb00
    /* nop */                                                   // 0x00698df4: nop 
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00698df8: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x00698dfc: lui $v1, 0x76
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x00698e00: addiu $v1, $v1, 0x65e
    a0 = a1 << 1;                                               // 0x00698e04: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00698e08: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00698e0c: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00698e10: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00698e14: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x698ff4;                           // 0x00698e18: beqz $v1, 0x698ff4
    /* nop */                                                   // 0x00698e1c: nop 
    v0 = 1;                                                     // 0x00698e20: addiu $v0, $zero, 1
    a3 = 0x76 << 16;                                            // 0x00698e24: lui $a3, 0x76
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00698e28: sb $v0, 0xa($s0)
    a2 = 0x3c;                                                  // 0x00698e2c: addiu $a2, $zero, 0x3c
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00698e30: lbu $v1, -0x5f20($gp)
    v0 = 0x76 << 16;                                            // 0x00698e34: lui $v0, 0x76
    t1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00698e38: lbu $t1, 0xbb0($s0)
    a3 = 0x00760671;  // a3 + 0x671                             // 0x00698e3c: addiu $a3, $a3, 0x671
    v0 = 0x0076065a;  // v0 + 0x65a                             // 0x00698e40: addiu $v0, $v0, 0x65a
    a0 = s0 + 0x38;                                             // 0x00698e44: addiu $a0, $s0, 0x38
    a1 = -1;                                                    // 0x00698e48: addiu $a1, $zero, -1
    lo = a2 / v1; hi = a2 % v1;                                 // 0x00698e4c: div $zero, $a2, $v1
    t0 = t1 << 1;                                               // 0x00698e50: sll $t0, $t1, 1
    t0 = t0 + t1;                                               // 0x00698e54: addu $t0, $t0, $t1
    a2 = t0 << 5;                                               // 0x00698e58: sll $a2, $t0, 5
    a2 = a3 + a2;                                               // 0x00698e5c: addu $a2, $a3, $a2
    a2 = *(uint8_t*)(a2);                                       // 0x00698e60: lbu $a2, 0($a2)
    v1 = lo;                                                    // 0x00698e64: mflo $v1
    v1 = lo = (uint64_t)v1 * a2; hi = high32;                   // 0x00698e68: mult $v1, $v1, $a2
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00698e6c: sh $v1, 0xc($s0)
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00698e70: lbu $a2, 0xbb0($s0)
    v1 = a2 << 1;                                               // 0x00698e74: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x00698e78: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x00698e7c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00698e80: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x00698e84: sb $zero, 0($v0)
    func_00610370();  // 610370                                 // 0x00698e88: jal 0x610370
    *(uint8_t*)((s0) + 0xc48) = 0;                              // 0x00698e8c: sb $zero, 0xc48($s0)
    a1 = v0 & 0xff;                                             // 0x00698e90: andi $a1, $v0, 0xff
    func_00610320();  // 610320                                 // 0x00698e94: jal 0x610320
    a0 = s0 + 0xc60;                                            // 0x00698e98: addiu $a0, $s0, 0xc60
    a0 = s0;                                                    // 0x00698e9c: move $a0, $s0
    func_0057b350();  // 57b350                                 // 0x00698ea0: jal 0x57b350
    a1 = 0x5a;                                                  // 0x00698ea4: addiu $a1, $zero, 0x5a
    goto label_0x698ff4;                                        // 0x00698ea8: b 0x698ff4
    /* nop */                                                   // 0x00698eac: nop 
label_0x698eb0:
    a2 = 0x76 << 16;                                            // 0x00698eb0: lui $a2, 0x76
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00698eb4: sb $v1, 0xa($s0)
    a1 = 0x3c;                                                  // 0x00698eb8: addiu $a1, $zero, 0x3c
    a0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00698ebc: lbu $a0, -0x5f20($gp)
    v1 = 0x76 << 16;                                            // 0x00698ec0: lui $v1, 0x76
    t0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00698ec4: lbu $t0, 0xbb0($s0)
    a2 = 0x00760671;  // a2 + 0x671                             // 0x00698ec8: addiu $a2, $a2, 0x671
    v1 = 0x0076065a;  // v1 + 0x65a                             // 0x00698ecc: addiu $v1, $v1, 0x65a
    lo = a1 / a0; hi = a1 % a0;                                 // 0x00698ed0: div $zero, $a1, $a0
    a3 = t0 << 1;                                               // 0x00698ed4: sll $a3, $t0, 1
    a3 = a3 + t0;                                               // 0x00698ed8: addu $a3, $a3, $t0
    a1 = a3 << 5;                                               // 0x00698edc: sll $a1, $a3, 5
    a1 = a2 + a1;                                               // 0x00698ee0: addu $a1, $a2, $a1
    a1 = *(uint8_t*)(a1);                                       // 0x00698ee4: lbu $a1, 0($a1)
    a0 = lo;                                                    // 0x00698ee8: mflo $a0
    a0 = lo = (uint64_t)a0 * a1; hi = high32;                   // 0x00698eec: mult $a0, $a0, $a1
    *(uint16_t*)((s0) + 0xc) = a0;                              // 0x00698ef0: sh $a0, 0xc($s0)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00698ef4: lbu $a1, 0xbb0($s0)
    a0 = a1 << 1;                                               // 0x00698ef8: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00698efc: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00698f00: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00698f04: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = 0;                                        // 0x00698f08: sb $zero, 0($v1)
    goto label_0x698ff4;                                        // 0x00698f0c: b 0x698ff4
    *(uint8_t*)((s0) + 0xc48) = 0;                              // 0x00698f10: sb $zero, 0xc48($s0)
label_0x698f14:
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x00698f14: lh $v0, 0xc($s0)
    v0 = v0 + -1;                                               // 0x00698f18: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x00698f1c: sh $v0, 0xc($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00698f20: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00698f24: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x698f58;                           // 0x00698f28: bgez $v0, 0x698f58
    v0 = 0x3f80 << 16;                                          // 0x00698f2c: lui $v0, 0x3f80
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00698f30: lbu $v1, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x00698f34: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00698f38: mtc1 $v0, $f13
    a1 = 0xa;                                                   // 0x00698f3c: addiu $a1, $zero, 0xa
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00698f40: mtc1 $zero, $f12
    a2 = 0;                                                     // 0x00698f44: move $a2, $zero
    v0 = v1 + 1;                                                // 0x00698f48: addiu $v0, $v1, 1
    func_0069f480();  // 69f480                                 // 0x00698f4c: jal 0x69f480
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00698f50: sb $v0, 0xa($s0)
    v0 = 0x3f80 << 16;                                          // 0x00698f54: lui $v0, 0x3f80
label_0x698f58:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00698f58: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00698f5c: jal 0x55eb00
    a0 = s0;                                                    // 0x00698f60: move $a0, $s0
    goto label_0x698ff4;                                        // 0x00698f64: b 0x698ff4
    /* nop */                                                   // 0x00698f68: nop 
label_0x698f6c:
    v0 = 0x3f80 << 16;                                          // 0x00698f6c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00698f70: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00698f74: jal 0x55eb00
    /* nop */                                                   // 0x00698f78: nop 
    v1 = *(int8_t*)((s0) + 0x1f1);                              // 0x00698f7c: lb $v1, 0x1f1($s0)
    v1 = v1 & 0x40;                                             // 0x00698f80: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x698ff4;                           // 0x00698f84: beqz $v1, 0x698ff4
    /* nop */                                                   // 0x00698f88: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00698f8c: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00698f90: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00698f94: move $a0, $s0
    a1 = 0x10;                                                  // 0x00698f98: addiu $a1, $zero, 0x10
    FPU_F13 = FPU_F12;                                          // 0x00698f9c: mov.s $f13, $f12
    a2 = 0;                                                     // 0x00698fa0: move $a2, $zero
    v0 = v0 + 1;                                                // 0x00698fa4: addiu $v0, $v0, 1
    func_0069f480();  // 69f480                                 // 0x00698fa8: jal 0x69f480
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00698fac: sb $v0, 0xa($s0)
    goto label_0x698ff4;                                        // 0x00698fb0: b 0x698ff4
    /* nop */                                                   // 0x00698fb4: nop 
label_0x698fb8:
    v0 = 0x3f80 << 16;                                          // 0x00698fb8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00698fbc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00698fc0: jal 0x55eb00
    /* nop */                                                   // 0x00698fc4: nop 
    if (v0 != 0) goto label_0x698fec;                           // 0x00698fc8: bnez $v0, 0x698fec
    a0 = s0;                                                    // 0x00698fcc: move $a0, $s0
    v0 = 0x41c0 << 16;                                          // 0x00698fd0: lui $v0, 0x41c0
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00698fd4: mtc1 $v0, $f12
    func_0069f7a0();  // 69f7a0                                 // 0x00698fd8: jal 0x69f7a0
    a0 = s0;                                                    // 0x00698fdc: move $a0, $s0
    if (v0 == 0) goto label_0x698ff4;                           // 0x00698fe0: beqz $v0, 0x698ff4
    /* nop */                                                   // 0x00698fe4: nop 
    a0 = s0;                                                    // 0x00698fe8: move $a0, $s0
label_0x698fec:
    func_0069e9e0();  // 69e9e0                                 // 0x00698fec: jal 0x69e9e0
    a1 = 0;                                                     // 0x00698ff0: move $a1, $zero
label_0x698ff4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00698ff4: ld $ra, 0x10($sp)
label_0x698ff8:
    s0 = *(vec128_t*)(sp);                                      // 0x00698ff8: lq $s0, 0($sp)
    return;                                                     // 0x00698ffc: jr $ra
    sp = sp + 0x20;                                             // 0x00699000: addiu $sp, $sp, 0x20
}