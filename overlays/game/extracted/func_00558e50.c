void func_00558e50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00558e50: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00558e54: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00558e58: sq $s0, 0($sp)
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x00558e5c: lhu $v0, 0x546($a0)
    v0 = v0 | 0x1f;                                             // 0x00558e60: ori $v0, $v0, 0x1f
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x00558e64: sh $v0, 0x546($a0)
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x00558e68: lw $v0, 0xbb8($a0)
    v0 = v0 | 0x2000;                                           // 0x00558e6c: ori $v0, $v0, 0x2000
    *(uint32_t*)((a0) + 0xbb8) = v0;                            // 0x00558e70: sw $v0, 0xbb8($a0)
    v0 = *(uint8_t*)((a0) + 0xb);                               // 0x00558e74: lbu $v0, 0xb($a0)
    if (v0 != 0) goto label_0x558e88;                           // 0x00558e78: bnez $v0, 0x558e88
    s0 = a0;                                                    // 0x00558e7c: move $s0, $a0
    v0 = 0xff;                                                  // 0x00558e80: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x00558e84: sb $v0, 0x32($s0)
label_0x558e88:
    func_0063b190();  // 63b190                                 // 0x00558e88: jal 0x63b190
    a0 = s0;                                                    // 0x00558e8c: move $a0, $s0
    if (v0 == 0) goto label_0x558e9c;                           // 0x00558e90: beqz $v0, 0x558e9c
    /* nop */                                                   // 0x00558e94: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00558e98: sb $zero, 0xa($s0)
label_0x558e9c:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00558e9c: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x00558ea0: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x558fa8;                          // 0x00558ea4: beq $a0, $v1, 0x558fa8
    /* nop */                                                   // 0x00558ea8: nop 
    v1 = 2;                                                     // 0x00558eac: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x558f60;                          // 0x00558eb0: beq $a0, $v1, 0x558f60
    v1 = 1;                                                     // 0x00558eb4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x558f14;                          // 0x00558eb8: beq $a0, $v1, 0x558f14
    /* nop */                                                   // 0x00558ebc: nop 
    if (a0 == 0) goto label_0x558ed0;                           // 0x00558ec0: beqz $a0, 0x558ed0
    /* nop */                                                   // 0x00558ec4: nop 
    goto label_0x559038;                                        // 0x00558ec8: b 0x559038
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00558ecc: ld $ra, 0x10($sp)
label_0x558ed0:
    v0 = a0 + 1;                                                // 0x00558ed0: addiu $v0, $a0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00558ed4: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x00558ed8: lbu $v0, 0xb($s0)
    if (v0 != 0) goto label_0x558ef0;                           // 0x00558edc: bnez $v0, 0x558ef0
    v0 = 0x31;                                                  // 0x00558ee0: addiu $v0, $zero, 0x31
    v0 = 0x27;                                                  // 0x00558ee4: addiu $v0, $zero, 0x27
    goto label_0x558ef4;                                        // 0x00558ee8: b 0x558ef4
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00558eec: sb $v0, 0x54b($s0)
label_0x558ef0:
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00558ef0: sb $v0, 0x54b($s0)
label_0x558ef4:
    v0 = 1;                                                     // 0x00558ef4: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00558ef8: move $a0, $s0
    func_0063b140();  // 63b140                                 // 0x00558efc: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x00558f00: sb $v0, 0xd14($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x00558f04: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x00558f08: sw $zero, 0x4e8($s0)
    goto label_0x559034;                                        // 0x00558f0c: b 0x559034
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x00558f10: sw $zero, 0x4ec($s0)
label_0x558f14:
    v0 = a0 + 1;                                                // 0x00558f14: addiu $v0, $a0, 1
    a0 = s0;                                                    // 0x00558f18: move $a0, $s0
    func_0055eff0();  // 55eff0                                 // 0x00558f1c: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00558f20: sb $v0, 0xa($s0)
    a2 = *(uint8_t*)((s0) + 0xb);                               // 0x00558f24: lbu $a2, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00558f28: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00558f2c: mtc1 $v0, $f13
    a1 = 0xd;                                                   // 0x00558f30: addiu $a1, $zero, 0xd
    v1 = 0xa;                                                   // 0x00558f34: addiu $v1, $zero, 0xa
    a0 = s0;                                                    // 0x00558f38: move $a0, $s0
    v0 = 0x71 << 16;                                            // 0x00558f3c: lui $v0, 0x71
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00558f40: mtc1 $zero, $f12
    v0 = 0x007176a0;  // v0 + 0x76a0                            // 0x00558f44: addiu $v0, $v0, 0x76a0
    if (a2 == 0) a1 = v1;                                       // 0x00558f48: movz $a1, $v1, $a2
    v1 = a1 << 3;                                               // 0x00558f4c: sll $v1, $a1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x00558f50: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x00558f54: addu $a1, $v0, $v1
    goto label_0x559034;                                        // 0x00558f58: b 0x559034
    /* nop */                                                   // 0x00558f5c: nop 
label_0x558f60:
    v0 = 0x3f80 << 16;                                          // 0x00558f60: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00558f64: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00558f68: jal 0x55eb00
    a0 = s0;                                                    // 0x00558f6c: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00558f70: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00558f74: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x558f84;                           // 0x00558f78: blez $v1, 0x558f84
    v1 = 0xff;                                                  // 0x00558f7c: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00558f80: sb $v1, 0xa($s0)
label_0x558f84:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x00558f84: lwc1 $f1, 0x1e4($s0)
    v1 = 0x4396 << 16;                                          // 0x00558f88: lui $v1, 0x4396
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00558f8c: mtc1 $v1, $f0
    /* nop */                                                   // 0x00558f90: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00558f94: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x559034;                          // 0x00558f98: bc1t 0x559034
    v1 = 0xff;                                                  // 0x00558f9c: addiu $v1, $zero, 0xff
    goto label_0x559034;                                        // 0x00558fa0: b 0x559034
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x00558fa4: sb $v1, 0x32($s0)
label_0x558fa8:
    *(uint8_t*)((s0) + 0x32) = v1;                              // 0x00558fa8: sb $v1, 0x32($s0)
    func_0055eff0();  // 55eff0                                 // 0x00558fac: jal 0x55eff0
    a0 = s0;                                                    // 0x00558fb0: move $a0, $s0
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x00558fb4: lbu $v0, 0xb($s0)
    if (v0 == 0) goto label_0x559018;                           // 0x00558fb8: beqz $v0, 0x559018
    v1 = 1;                                                     // 0x00558fbc: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x00558fc0: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x00558fc4: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x00558fc8: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x00558fcc: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00558fd0: move $a0, $s0
    v1 = a1 & v1;                                               // 0x00558fd4: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x00558fd8: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00558fdc: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00558fe0: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00558fe4: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00558fe8: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00558fec: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x00558ff0: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00558ff4: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00558ff8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00558ffc: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x00559000: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x00559004: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00559008: jal 0x55efb0
    a0 = s0;                                                    // 0x0055900c: move $a0, $s0
    goto label_0x559034;                                        // 0x00559010: b 0x559034
    /* nop */                                                   // 0x00559014: nop 
label_0x559018:
    v0 = 0xcd;                                                  // 0x00559018: addiu $v0, $zero, 0xcd
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0055901c: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00559020: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00559024: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00559028: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0055902c: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00559030: sb $zero, 0xb($s0)
label_0x559034:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00559034: ld $ra, 0x10($sp)
label_0x559038:
    s0 = *(vec128_t*)(sp);                                      // 0x00559038: lq $s0, 0($sp)
    return;                                                     // 0x0055903c: jr $ra
    sp = sp + 0x20;                                             // 0x00559040: addiu $sp, $sp, 0x20
}