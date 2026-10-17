void func_00547ee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x00547ee0: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00547ee4: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x00547ee8: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00547eec: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00547ef0: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00547ef4: sq $s5, 0x50($sp)
    s6 = t0;                                                    // 0x00547ef8: move $s6, $t0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00547efc: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00547f00: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x00547f04: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00547f08: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x00547f0c: move $s3, $a1
    s2 = a2;                                                    // 0x00547f10: move $s2, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00547f14: sq $s1, 0x10($sp)
    at = (s2 < 4) ? 1 : 0;                                      // 0x00547f18: slti $at, $s2, 4
    if (at == 0) goto label_0x54817c;                           // 0x00547f1c: beqz $at, 0x54817c
    *(vec128_t*)(sp) = s0;                                      // 0x00547f20: sq $s0, 0($sp)
    a0 = *(uint8_t*)((s4) + 3);                                 // 0x00547f24: lbu $a0, 3($s4)
    at = (a0 < 0x1f) ? 1 : 0;                                   // 0x00547f28: slti $at, $a0, 0x1f
    if (at != 0) goto label_0x547f3c;                           // 0x00547f2c: bnez $at, 0x547f3c
    /* nop */                                                   // 0x00547f30: nop 
    goto label_0x548180;                                        // 0x00547f34: b 0x548180
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00547f38: ld $ra, 0x90($sp)
label_0x547f3c:
    v1 = 0x71 << 16;                                            // 0x00547f3c: lui $v1, 0x71
    v1 = 0x00715c30;  // v1 + 0x5c30                            // 0x00547f40: addiu $v1, $v1, 0x5c30
    v1 = v1 + a0;                                               // 0x00547f44: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x00547f48: lb $v1, 0($v1)
    if (v1 < 0) goto label_0x54817c;                            // 0x00547f4c: bltz $v1, 0x54817c
    /* nop */                                                   // 0x00547f50: nop 
    a0 = 0x71 << 16;                                            // 0x00547f54: lui $a0, 0x71
    a1 = v1 << 3;                                               // 0x00547f58: sll $a1, $v1, 3
    a0 = 0x00715bb0;  // a0 + 0x5bb0                            // 0x00547f5c: addiu $a0, $a0, 0x5bb0
    a1 = a0 + a1;                                               // 0x00547f60: addu $a1, $a0, $a1
    a0 = s2 << 1;                                               // 0x00547f64: sll $a0, $s2, 1
    a1 = a0 + a1;                                               // 0x00547f68: addu $a1, $a0, $a1
    s0 = *(uint16_t*)(a1);                                      // 0x00547f6c: lhu $s0, 0($a1)
    a0 = 0 | 0xffff;                                            // 0x00547f70: ori $a0, $zero, 0xffff
    if (s0 != a0) goto label_0x547f88;                          // 0x00547f74: bne $s0, $a0, 0x547f88
    a1 = v1 << 1;                                               // 0x00547f78: sll $a1, $v1, 1
    goto label_0x54817c;                                        // 0x00547f7c: b 0x54817c
    /* nop */                                                   // 0x00547f80: nop 
    a1 = v1 << 1;                                               // 0x00547f84: sll $a1, $v1, 1
label_0x547f88:
    a0 = 0x71 << 16;                                            // 0x00547f88: lui $a0, 0x71
    a1 = a1 + v1;                                               // 0x00547f8c: addu $a1, $a1, $v1
    a0 = 0x00715bd0;  // a0 + 0x5bd0                            // 0x00547f90: addiu $a0, $a0, 0x5bd0
    a1 = a1 << 3;                                               // 0x00547f94: sll $a1, $a1, 3
    if (a3 != 0) goto label_0x547fa4;                           // 0x00547f98: bnez $a3, 0x547fa4
    s7 = a0 + a1;                                               // 0x00547f9c: addu $s7, $a0, $a1
    a3 = s3 + 0x38;                                             // 0x00547fa0: addiu $a3, $s3, 0x38
label_0x547fa4:
    FPU_F2 = *(float*)(a3);  // Load float                      // 0x00547fa4: lwc1 $f2, 0($a3)
    a0 = sp + 0xa0;                                             // 0x00547fa8: addiu $a0, $sp, 0xa0
    FPU_F1 = *(float*)((a3) + 4);  // Load float                // 0x00547fac: lwc1 $f1, 4($a3)
    a1 = 1;                                                     // 0x00547fb0: addiu $a1, $zero, 1
    FPU_F0 = *(float*)((a3) + 8);  // Load float                // 0x00547fb4: lwc1 $f0, 8($a3)
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x00547fb8: swc1 $f2, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x00547fbc: swc1 $f1, 4($a0)
    if (s2 == a1) goto label_0x54807c;                          // 0x00547fc0: beq $s2, $a1, 0x54807c
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x00547fc4: swc1 $f0, 8($a0)
    v1 = 2;                                                     // 0x00547fc8: addiu $v1, $zero, 2
    if (s2 == v1) goto label_0x548034;                          // 0x00547fcc: beq $s2, $v1, 0x548034
    /* nop */                                                   // 0x00547fd0: nop 
    if (s2 == 0) goto label_0x548034;                           // 0x00547fd4: beqz $s2, 0x548034
    /* nop */                                                   // 0x00547fd8: nop 
    v1 = 3;                                                     // 0x00547fdc: addiu $v1, $zero, 3
    if (s2 == v1) goto label_0x547ff4;                          // 0x00547fe0: beq $s2, $v1, 0x547ff4
    s1 = sp + 0xa4;                                             // 0x00547fe4: addiu $s1, $sp, 0xa4
    goto label_0x54817c;                                        // 0x00547fe8: b 0x54817c
    /* nop */                                                   // 0x00547fec: nop 
    s1 = sp + 0xa4;                                             // 0x00547ff0: addiu $s1, $sp, 0xa4
label_0x547ff4:
    v0 = 0x4348 << 16;                                          // 0x00547ff4: lui $v0, 0x4348
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x00547ff8: lwc1 $f1, 0($s1)
    a1 = sp + 0xaf;                                             // 0x00547ffc: addiu $a1, $sp, 0xaf
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00548000: mtc1 $v0, $f0
    a2 = 0x81;                                                  // 0x00548004: addiu $a2, $zero, 0x81
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00548008: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x0054800c: jal 0x5f2b60
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00548010: swc1 $f0, 0($s1)
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00548014: swc1 $f0, 0($s1)
    v1 = 0x81;                                                  // 0x00548018: addiu $v1, $zero, 0x81
    FPU_F1 = *(float*)((gp) + -0x7f60);  // Load float          // 0x0054801c: lwc1 $f1, -0x7f60($gp)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00548020: add.s $f0, $f0, $f1
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00548024: swc1 $f0, 0($s1)
    a0 = *(uint8_t*)((sp) + 0xaf);                              // 0x00548028: lbu $a0, 0xaf($sp)
    if (a0 != v1) goto label_0x54817c;                          // 0x0054802c: bne $a0, $v1, 0x54817c
    /* nop */                                                   // 0x00548030: nop 
label_0x548034:
    v0 = 0x72 << 16;                                            // 0x00548034: lui $v0, 0x72
    a0 = 0;                                                     // 0x00548038: move $a0, $zero
    v0 = 0x0071f540;  // v0 + -0xac0                            // 0x0054803c: addiu $v0, $v0, -0xac0
    a3 = s0;                                                    // 0x00548040: move $a3, $s0
    v0 = v0 + s0;                                               // 0x00548044: addu $v0, $v0, $s0
    a1 = sp + 0xa0;                                             // 0x00548048: addiu $a1, $sp, 0xa0
    a2 = *(uint8_t*)(v0);                                       // 0x0054804c: lbu $a2, 0($v0)
    t0 = 0;                                                     // 0x00548050: move $t0, $zero
    v0 = 1 << 16;                                               // 0x00548054: lui $v0, 1
    func_00627170();  // 627170                                 // 0x00548058: jal 0x627170
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x0054805c: ori $t1, $v0, 0xa193
    a1 = s2;                                                    // 0x00548060: move $a1, $s2
    a2 = s6;                                                    // 0x00548064: move $a2, $s6
    a3 = s7;                                                    // 0x00548068: move $a3, $s7
    func_005481b0();  // 5481b0                                 // 0x0054806c: jal 0x5481b0
    a0 = v0;                                                    // 0x00548070: move $a0, $v0
    goto label_0x54817c;                                        // 0x00548074: b 0x54817c
    /* nop */                                                   // 0x00548078: nop 
label_0x54807c:
    v0 = 0x002496e0;  // gp-0x7a10                              // 0x0054807c: addiu $v0, $gp, -0x7a10
    s1 = 0;                                                     // 0x00548080: move $s1, $zero
    fp = v0 + v1;                                               // 0x00548084: addu $fp, $v0, $v1
label_0x548088:
    v0 = 1 << 16;                                               // 0x00548088: lui $v0, 1
    t2 = 0x55 << 16;                                            // 0x0054808c: lui $t2, 0x55
    a0 = 0;                                                     // 0x00548090: move $a0, $zero
    a1 = sp + 0xa0;                                             // 0x00548094: addiu $a1, $sp, 0xa0
    a2 = 0;                                                     // 0x00548098: move $a2, $zero
    a3 = s0;                                                    // 0x0054809c: move $a3, $s0
    t0 = 0;                                                     // 0x005480a0: move $t0, $zero
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005480a4: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005480a8: jal 0x627180
    t2 = 0x00548270;  // t2 + -0x7d90                           // 0x005480ac: addiu $t2, $t2, -0x7d90
    s5 = v0;                                                    // 0x005480b0: move $s5, $v0
    if (s5 == 0) goto label_0x54816c;                           // 0x005480b4: beqz $s5, 0x54816c
    /* nop */                                                   // 0x005480b8: nop 
    a0 = s5;                                                    // 0x005480bc: move $a0, $s5
    a1 = s2;                                                    // 0x005480c0: move $a1, $s2
    a2 = s6;                                                    // 0x005480c4: move $a2, $s6
    func_005481b0();  // 5481b0                                 // 0x005480c8: jal 0x5481b0
    a3 = s7;                                                    // 0x005480cc: move $a3, $s7
    *(uint8_t*)((s5) + 5) = s1;                                 // 0x005480d0: sb $s1, 5($s5)
    v1 = sp + 0xa0;                                             // 0x005480d4: addiu $v1, $sp, 0xa0
    *(uint32_t*)((s5) + 0x24) = s3;                             // 0x005480d8: sw $s3, 0x24($s5)
    *(uint32_t*)((s5) + 0x28) = s4;                             // 0x005480dc: sw $s4, 0x28($s5)
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x005480e0: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x005480e4: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x005480e8: lwc1 $f0, 8($v1)
    *(float*)((s5) + 0x38) = FPU_F2;  // Store float            // 0x005480ec: swc1 $f2, 0x38($s5)
    *(float*)((s5) + 0x3c) = FPU_F1;  // Store float            // 0x005480f0: swc1 $f1, 0x3c($s5)
    *(float*)((s5) + 0x40) = FPU_F0;  // Store float            // 0x005480f4: swc1 $f0, 0x40($s5)
    FPU_F2 = *(float*)((s3) + 0xc0);  // Load float             // 0x005480f8: lwc1 $f2, 0xc0($s3)
    FPU_F1 = *(float*)((s3) + 0xc4);  // Load float             // 0x005480fc: lwc1 $f1, 0xc4($s3)
    FPU_F0 = *(float*)((s3) + 0xc8);  // Load float             // 0x00548100: lwc1 $f0, 0xc8($s3)
    *(float*)((s5) + 0xc0) = FPU_F2;  // Store float            // 0x00548104: swc1 $f2, 0xc0($s5)
    *(float*)((s5) + 0xc4) = FPU_F1;  // Store float            // 0x00548108: swc1 $f1, 0xc4($s5)
    *(float*)((s5) + 0xc8) = FPU_F0;  // Store float            // 0x0054810c: swc1 $f0, 0xc8($s5)
    FPU_F2 = *(float*)((s3) + 0xcc);  // Load float             // 0x00548110: lwc1 $f2, 0xcc($s3)
    FPU_F1 = *(float*)((s3) + 0xd0);  // Load float             // 0x00548114: lwc1 $f1, 0xd0($s3)
    FPU_F0 = *(float*)((s3) + 0xd4);  // Load float             // 0x00548118: lwc1 $f0, 0xd4($s3)
    *(float*)((s5) + 0xcc) = FPU_F2;  // Store float            // 0x0054811c: swc1 $f2, 0xcc($s5)
    *(float*)((s5) + 0xd0) = FPU_F1;  // Store float            // 0x00548120: swc1 $f1, 0xd0($s5)
    *(float*)((s5) + 0xd4) = FPU_F0;  // Store float            // 0x00548124: swc1 $f0, 0xd4($s5)
    a2 = *(int16_t*)((s3) + 0x90);                              // 0x00548128: lh $a2, 0x90($s3)
    a1 = *(int16_t*)((s3) + 0x92);                              // 0x0054812c: lh $a1, 0x92($s3)
    a0 = *(int16_t*)((s3) + 0x94);                              // 0x00548130: lh $a0, 0x94($s3)
    v1 = *(int16_t*)((s3) + 0x96);                              // 0x00548134: lh $v1, 0x96($s3)
    *(uint16_t*)((s5) + 0x90) = a2;                             // 0x00548138: sh $a2, 0x90($s5)
    *(uint16_t*)((s5) + 0x92) = a1;                             // 0x0054813c: sh $a1, 0x92($s5)
    *(uint16_t*)((s5) + 0x94) = a0;                             // 0x00548140: sh $a0, 0x94($s5)
    *(uint16_t*)((s5) + 0x96) = v1;                             // 0x00548144: sh $v1, 0x96($s5)
    v1 = *(uint8_t*)((s4) + 3);                                 // 0x00548148: lbu $v1, 3($s4)
    *(uint8_t*)((s5) + 0x32) = v1;                              // 0x0054814c: sb $v1, 0x32($s5)
    a0 = *(uint8_t*)(fp);                                       // 0x00548150: lbu $a0, 0($fp)
    v1 = *(int16_t*)((s5) + 0xc);                               // 0x00548154: lh $v1, 0xc($s5)
    a0 = lo = (uint64_t)a0 * s1; hi = high32;                   // 0x00548158: mult $a0, $a0, $s1
    a0 = (int64_t)a0 << 0x30;                                   // 0x0054815c: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00548160: dsra32 $a0, $a0, 0x10
    v1 = v1 + a0;                                               // 0x00548164: addu $v1, $v1, $a0
    *(uint16_t*)((s5) + 0xc) = v1;                              // 0x00548168: sh $v1, 0xc($s5)
label_0x54816c:
    s1 = s1 + 1;                                                // 0x0054816c: addiu $s1, $s1, 1
    v1 = (s1 < 5) ? 1 : 0;                                      // 0x00548170: slti $v1, $s1, 5
    if (v1 != 0) goto label_0x548088;                           // 0x00548174: bnez $v1, 0x548088
    /* nop */                                                   // 0x00548178: nop 
label_0x54817c:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x0054817c: ld $ra, 0x90($sp)
label_0x548180:
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x00548180: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00548184: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00548188: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0054818c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00548190: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00548194: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00548198: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054819c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005481a0: lq $s0, 0($sp)
    return;                                                     // 0x005481a4: jr $ra
    sp = sp + 0xb0;                                             // 0x005481a8: addiu $sp, $sp, 0xb0
}