void func_00606e40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00606e40: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x00606e44: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00606e48: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00606e4c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00606e50: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x00606e54: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x00606e58: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00606e5c: sh $v1, 0x546($a0)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x00606e60: lw $v1, 0xbb8($a0)
    v1 = v1 | 0x2000;                                           // 0x00606e64: ori $v1, $v1, 0x2000
    *(uint32_t*)((a0) + 0xbb8) = v1;                            // 0x00606e68: sw $v1, 0xbb8($a0)
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00606e6c: sb $v0, 0x32($a0)
    func_0063b190();  // 63b190                                 // 0x00606e70: jal 0x63b190
    *(uint8_t*)((a0) + 0x54f) = 0;                              // 0x00606e74: sb $zero, 0x54f($a0)
    if (v0 == 0) goto label_0x606e84;                           // 0x00606e78: beqz $v0, 0x606e84
    /* nop */                                                   // 0x00606e7c: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00606e80: sb $zero, 0xa($s0)
label_0x606e84:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00606e84: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x00606e88: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x606fe4;                          // 0x00606e8c: beq $a0, $v1, 0x606fe4
    v1 = 6;                                                     // 0x00606e90: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x606fac;                          // 0x00606e94: beq $a0, $v1, 0x606fac
    /* nop */                                                   // 0x00606e98: nop 
    v1 = 5;                                                     // 0x00606e9c: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x606f64;                          // 0x00606ea0: beq $a0, $v1, 0x606f64
    v1 = 2;                                                     // 0x00606ea4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x606f38;                          // 0x00606ea8: beq $a0, $v1, 0x606f38
    /* nop */                                                   // 0x00606eac: nop 
    v1 = 1;                                                     // 0x00606eb0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x606ef8;                          // 0x00606eb4: beq $a0, $v1, 0x606ef8
    /* nop */                                                   // 0x00606eb8: nop 
    if (a0 == 0) goto label_0x606ecc;                           // 0x00606ebc: beqz $a0, 0x606ecc
    /* nop */                                                   // 0x00606ec0: nop 
    goto label_0x607044;                                        // 0x00606ec4: b 0x607044
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00606ec8: ld $ra, 0x10($sp)
label_0x606ecc:
    v0 = 0x31;                                                  // 0x00606ecc: addiu $v0, $zero, 0x31
    a0 = s0;                                                    // 0x00606ed0: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00606ed4: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x00606ed8: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x00606edc: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00606ee0: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x00606ee4: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00606ee8: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00606eec: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00606ef0: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00606ef4: sw $zero, 0x4ec($s0)
label_0x606ef8:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00606ef8: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00606efc: move $a0, $s0
    v0 = v0 + 1;                                                // 0x00606f00: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x00606f04: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00606f08: sb $v0, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x00606f0c: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x00606f10: lui $a1, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00606f14: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00606f18: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00606f1c: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x00606f20: jal 0x5a4ff0
    a1 = 0x0071dd30;  // a1 + -0x22d0                           // 0x00606f24: addiu $a1, $a1, -0x22d0
    func_0055efb0();  // 55efb0                                 // 0x00606f28: jal 0x55efb0
    a0 = s0;                                                    // 0x00606f2c: move $a0, $s0
    goto label_0x607040;                                        // 0x00606f30: b 0x607040
    /* nop */                                                   // 0x00606f34: nop 
label_0x606f38:
    v0 = 0x3f80 << 16;                                          // 0x00606f38: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00606f3c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00606f40: jal 0x55eb00
    a0 = s0;                                                    // 0x00606f44: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x00606f48: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x00606f4c: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00606f50: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x607040;                          // 0x00606f54: bne $a0, $v1, 0x607040
    v1 = 5;                                                     // 0x00606f58: addiu $v1, $zero, 5
    goto label_0x607040;                                        // 0x00606f5c: b 0x607040
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00606f60: sb $v1, 0xa($s0)
label_0x606f64:
    v0 = *(uint16_t*)((s0) + 0x546);                            // 0x00606f64: lhu $v0, 0x546($s0)
    a0 = s0;                                                    // 0x00606f68: move $a0, $s0
    v0 = v0 & 0xfffd;                                           // 0x00606f6c: andi $v0, $v0, 0xfffd
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x00606f70: sh $v0, 0x546($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00606f74: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x00606f78: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x00606f7c: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00606f80: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00606f84: mtc1 $zero, $f12
    a1 = 0x72 << 16;                                            // 0x00606f88: lui $a1, 0x72
    a0 = s0;                                                    // 0x00606f8c: move $a0, $s0
    a1 = 0x0071dd40;  // a1 + -0x22c0                           // 0x00606f90: addiu $a1, $a1, -0x22c0
    func_005a4ff0();  // 5a4ff0                                 // 0x00606f94: jal 0x5a4ff0
    FPU_F13 = FPU_F12;                                          // 0x00606f98: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x00606f9c: jal 0x55efb0
    a0 = s0;                                                    // 0x00606fa0: move $a0, $s0
    goto label_0x607040;                                        // 0x00606fa4: b 0x607040
    /* nop */                                                   // 0x00606fa8: nop 
label_0x606fac:
    v1 = *(uint16_t*)((s0) + 0x546);                            // 0x00606fac: lhu $v1, 0x546($s0)
    v0 = 0x3f80 << 16;                                          // 0x00606fb0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00606fb4: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x00606fb8: move $a0, $s0
    v0 = v1 & 0xfffd;                                           // 0x00606fbc: andi $v0, $v1, 0xfffd
    func_0055eb00();  // 55eb00                                 // 0x00606fc0: jal 0x55eb00
    *(uint16_t*)((s0) + 0x546) = v0;                            // 0x00606fc4: sh $v0, 0x546($s0)
    a0 = (int64_t)v0 << 0x38;                                   // 0x00606fc8: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x00606fcc: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00606fd0: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x607040;                          // 0x00606fd4: bne $a0, $v1, 0x607040
    v1 = 0xff;                                                  // 0x00606fd8: addiu $v1, $zero, 0xff
    goto label_0x607040;                                        // 0x00606fdc: b 0x607040
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00606fe0: sb $v1, 0xa($s0)
label_0x606fe4:
    a1 = *(uint16_t*)((s0) + 0x546);                            // 0x00606fe4: lhu $a1, 0x546($s0)
    v1 = -2;                                                    // 0x00606fe8: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x00606fec: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00606ff0: move $a0, $s0
    a1 = a1 & 0xfffd;                                           // 0x00606ff4: andi $a1, $a1, 0xfffd
    *(uint16_t*)((s0) + 0x546) = a1;                            // 0x00606ff8: sh $a1, 0x546($s0)
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00606ffc: sb $zero, 0x54b($s0)
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00607000: lh $a1, 0x544($s0)
    v1 = a1 & v1;                                               // 0x00607004: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00607008: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060700c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00607010: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00607014: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00607018: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060701c: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00607020: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00607024: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00607028: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060702c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00607030: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00607034: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00607038: jal 0x55efb0
    a0 = s0;                                                    // 0x0060703c: move $a0, $s0
label_0x607040:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00607040: ld $ra, 0x10($sp)
label_0x607044:
    s0 = *(vec128_t*)(sp);                                      // 0x00607044: lq $s0, 0($sp)
    return;                                                     // 0x00607048: jr $ra
    sp = sp + 0x20;                                             // 0x0060704c: addiu $sp, $sp, 0x20
}