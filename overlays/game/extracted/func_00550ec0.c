void func_00550ec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00550ec0: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x00550ec4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00550ec8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00550ecc: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00550ed0: sb $v0, 0x32($a0)
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x00550ed4: sb $zero, 1($a0)
    *(uint8_t*)((a0) + 0x54f) = 0;                              // 0x00550ed8: sb $zero, 0x54f($a0)
    v0 = *(uint8_t*)((a0) + 4);                                 // 0x00550edc: lbu $v0, 4($a0)
    if (v0 != 0) goto label_0x550f04;                           // 0x00550ee0: bnez $v0, 0x550f04
    s0 = a0;                                                    // 0x00550ee4: move $s0, $a0
    v0 = 0x71 << 16;                                            // 0x00550ee8: lui $v0, 0x71
    v0 = 0x00717400;  // v0 + 0x7400                            // 0x00550eec: addiu $v0, $v0, 0x7400
    *(uint32_t*)((s0) + 0x1d8) = v0;                            // 0x00550ef0: sw $v0, 0x1d8($s0)
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00550ef4: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x201;                                            // 0x00550ef8: ori $v0, $v0, 0x201
    goto label_0x550f48;                                        // 0x00550efc: b 0x550f48
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x00550f00: sw $v0, 0xcb0($s0)
label_0x550f04:
    func_001ae5c0();  // 1ae5c0                                 // 0x00550f04: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00550f08: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x00550f0c: andi $v1, $v0, 0xffff
    v0 = 0x78;                                                  // 0x00550f10: addiu $v0, $zero, 0x78
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00550f14: div $zero, $v1, $v0
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00550f18: lbu $v0, -0x5f20($gp)
    /* nop */                                                   // 0x00550f1c: nop 
    v1 = hi;                                                    // 0x00550f20: mfhi $v1
    v1 = v1 + 0xb4;                                             // 0x00550f24: addiu $v1, $v1, 0xb4
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00550f28: div $zero, $v1, $v0
    /* nop */                                                   // 0x00550f2c: nop 
    /* nop */                                                   // 0x00550f30: nop 
    v0 = lo;                                                    // 0x00550f34: mflo $v0
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x00550f38: sh $v0, 0x10($s0)
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00550f3c: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x309;                                            // 0x00550f40: ori $v0, $v0, 0x309
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x00550f44: sw $v0, 0xcb0($s0)
label_0x550f48:
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00550f48: lw $v0, 0xcb0($s0)
    a0 = s0 + 0xbfc;                                            // 0x00550f4c: addiu $a0, $s0, 0xbfc
    a1 = 0;                                                     // 0x00550f50: move $a1, $zero
    a2 = 4;                                                     // 0x00550f54: addiu $a2, $zero, 4
    v0 = v0 | 0x1002;                                           // 0x00550f58: ori $v0, $v0, 0x1002
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x00550f5c: sw $v0, 0xcb0($s0)
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x00550f60: lwc1 $f2, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00550f64: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00550f68: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x44) = FPU_F2;  // Store float            // 0x00550f6c: swc1 $f2, 0x44($s0)
    *(float*)((s0) + 0x48) = FPU_F1;  // Store float            // 0x00550f70: swc1 $f1, 0x48($s0)
    *(float*)((s0) + 0x4c) = FPU_F0;  // Store float            // 0x00550f74: swc1 $f0, 0x4c($s0)
    t0 = *(int16_t*)((s0) + 0x90);                              // 0x00550f78: lh $t0, 0x90($s0)
    a3 = *(int16_t*)((s0) + 0x92);                              // 0x00550f7c: lh $a3, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0x94);                              // 0x00550f80: lh $v1, 0x94($s0)
    v0 = *(int16_t*)((s0) + 0x96);                              // 0x00550f84: lh $v0, 0x96($s0)
    *(uint16_t*)((s0) + 0xa0) = t0;                             // 0x00550f88: sh $t0, 0xa0($s0)
    *(uint16_t*)((s0) + 0xa2) = a3;                             // 0x00550f8c: sh $a3, 0xa2($s0)
    *(uint16_t*)((s0) + 0xa4) = v1;                             // 0x00550f90: sh $v1, 0xa4($s0)
    *(uint16_t*)((s0) + 0xa6) = v0;                             // 0x00550f94: sh $v0, 0xa6($s0)
    *(uint8_t*)((s0) + 0x54d) = 0;                              // 0x00550f98: sb $zero, 0x54d($s0)
    func_00107c70();  // 107c70                                 // 0x00550f9c: jal 0x107c70
    *(uint8_t*)((s0) + 0x54e) = 0;                              // 0x00550fa0: sb $zero, 0x54e($s0)
    a0 = s0 + 0xc;                                              // 0x00550fa4: addiu $a0, $s0, 0xc
    a1 = 0;                                                     // 0x00550fa8: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00550fac: jal 0x107c70
    a2 = 8;                                                     // 0x00550fb0: addiu $a2, $zero, 8
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00550fb4: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x00550fb8: lui $v1, 0x76
    v1 = 0x00760675;  // v1 + 0x675                             // 0x00550fbc: addiu $v1, $v1, 0x675
    a0 = a1 << 1;                                               // 0x00550fc0: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00550fc4: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00550fc8: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00550fcc: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00550fd0: lbu $v1, 0($v1)
    v1 = v1 & 1;                                                // 0x00550fd4: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x551020;                           // 0x00550fd8: beqz $v1, 0x551020
    /* nop */                                                   // 0x00550fdc: nop 
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x00550fe0: sh $zero, 0x540($s0)
    v1 = 0x76 << 16;                                            // 0x00550fe4: lui $v1, 0x76
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00550fe8: lbu $a1, 0xbb0($s0)
    v1 = 0x0076064c;  // v1 + 0x64c                             // 0x00550fec: addiu $v1, $v1, 0x64c
    at = 0x49 << 16;                                            // 0x00550ff0: lui $at, 0x49
    a0 = a1 << 1;                                               // 0x00550ff4: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00550ff8: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00550ffc: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00551000: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = 0;                                       // 0x00551004: sh $zero, 0($v1)
    v1 = g_0048fff4;  // Global at 0x0048fff4                   // 0x00551008: lw $v1, -0xc($at)
    v1 = v1 & 0x1000;                                           // 0x0055100c: andi $v1, $v1, 0x1000
    if (v1 != 0) goto label_0x551020;                           // 0x00551010: bnez $v1, 0x551020
    a0 = 0x2c;                                                  // 0x00551014: addiu $a0, $zero, 0x2c
    func_005433f0();  // 5433f0                                 // 0x00551018: jal 0x5433f0
    a1 = 1;                                                     // 0x0055101c: addiu $a1, $zero, 1
label_0x551020:
    a0 = *(uint8_t*)((s0) + 4);                                 // 0x00551020: lbu $a0, 4($s0)
    v1 = 1;                                                     // 0x00551024: addiu $v1, $zero, 1
    a0 = a0 & 1;                                                // 0x00551028: andi $a0, $a0, 1
    a0 = a0 + 1;                                                // 0x0055102c: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x00551030: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00551034: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x00551038: sb $v1, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055103c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00551040: lq $s0, 0($sp)
    return;                                                     // 0x00551044: jr $ra
    sp = sp + 0x20;                                             // 0x00551048: addiu $sp, $sp, 0x20
}