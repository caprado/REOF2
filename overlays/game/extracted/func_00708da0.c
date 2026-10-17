void func_00708da0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00708da0: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x00708da4: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00708da8: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x00708dac: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x00708db0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00708db4: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xc9e) = a1;                             // 0x00708db8: sb $a1, 0xc9e($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00708dbc: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x708edc;                          // 0x00708dc0: beq $v1, $a1, 0x708edc
    s0 = a0;                                                    // 0x00708dc4: move $s0, $a0
    if (v1 == 0) goto label_0x708dd8;                           // 0x00708dc8: beqz $v1, 0x708dd8
    /* nop */                                                   // 0x00708dcc: nop 
    goto label_0x708f7c;                                        // 0x00708dd0: b 0x708f7c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00708dd4: ld $ra, 0x10($sp)
label_0x708dd8:
    v0 = v1 + 1;                                                // 0x00708dd8: addiu $v0, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00708ddc: sb $v0, 0xa($s0)
    v1 = 0xa;                                                   // 0x00708de0: addiu $v1, $zero, 0xa
    *(uint16_t*)((s0) + 0xcd4) = v1;                            // 0x00708de4: sh $v1, 0xcd4($s0)
    v0 = 0x6f;                                                  // 0x00708de8: addiu $v0, $zero, 0x6f
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x00708dec: lh $v1, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcc8);  // Load float            // 0x00708df0: lwc1 $f0, 0xcc8($s0)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00708df4: mtc1 $v1, $f1
    /* nop */                                                   // 0x00708df8: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00708dfc: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00708e00: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcc8) = FPU_F0;  // Store float           // 0x00708e04: swc1 $f0, 0xcc8($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x00708e08: lh $v1, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xccc);  // Load float            // 0x00708e0c: lwc1 $f0, 0xccc($s0)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00708e10: mtc1 $v1, $f1
    /* nop */                                                   // 0x00708e14: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00708e18: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00708e1c: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xccc) = FPU_F0;  // Store float           // 0x00708e20: swc1 $f0, 0xccc($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x00708e24: lh $v1, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcd0);  // Load float            // 0x00708e28: lwc1 $f0, 0xcd0($s0)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00708e2c: mtc1 $v1, $f1
    /* nop */                                                   // 0x00708e30: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00708e34: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00708e38: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcd0) = FPU_F0;  // Store float           // 0x00708e3c: swc1 $f0, 0xcd0($s0)
    a1 = *(int16_t*)((s0) + 0xcd4);                             // 0x00708e40: lh $a1, 0xcd4($s0)
    v1 = *(int16_t*)((s0) + 0xcd8);                             // 0x00708e44: lh $v1, 0xcd8($s0)
    lo = v1 / a1; hi = v1 % a1;                                 // 0x00708e48: div $zero, $v1, $a1
    /* nop */                                                   // 0x00708e4c: nop 
    /* nop */                                                   // 0x00708e50: nop 
    v1 = lo;                                                    // 0x00708e54: mflo $v1
    *(uint16_t*)((s0) + 0xcd8) = v1;                            // 0x00708e58: sh $v1, 0xcd8($s0)
    v1 = *(uint16_t*)((s0) + 0x1f2);                            // 0x00708e5c: lhu $v1, 0x1f2($s0)
    if (v1 == v0) goto label_0x708e80;                          // 0x00708e60: beq $v1, $v0, 0x708e80
    v0 = 0x3f80 << 16;                                          // 0x00708e64: lui $v0, 0x3f80
    v0 = 0x6e;                                                  // 0x00708e68: addiu $v0, $zero, 0x6e
    if (v1 == v0) goto label_0x708e7c;                          // 0x00708e6c: beq $v1, $v0, 0x708e7c
    /* nop */                                                   // 0x00708e70: nop 
    goto label_0x708e94;                                        // 0x00708e74: b 0x708e94
    v0 = *(uint8_t*)((s0) + 0xce2);                             // 0x00708e78: lbu $v0, 0xce2($s0)
label_0x708e7c:
    v0 = 0x3f80 << 16;                                          // 0x00708e7c: lui $v0, 0x3f80
label_0x708e80:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00708e80: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00708e84: jal 0x55eb00
    a0 = s0;                                                    // 0x00708e88: move $a0, $s0
    goto label_0x708f78;                                        // 0x00708e8c: b 0x708f78
    /* nop */                                                   // 0x00708e90: nop 
label_0x708e94:
    if (v0 == 0) goto label_0x708ebc;                           // 0x00708e94: beqz $v0, 0x708ebc
    /* nop */                                                   // 0x00708e98: nop 
    v0 = 0x4120 << 16;                                          // 0x00708e9c: lui $v0, 0x4120
    a1 = 4;                                                     // 0x00708ea0: addiu $a1, $zero, 4
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00708ea4: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00708ea8: mtc1 $v0, $f13
    func_00708360();  // 708360                                 // 0x00708eac: jal 0x708360
    a2 = 0;                                                     // 0x00708eb0: move $a2, $zero
    goto label_0x708f78;                                        // 0x00708eb4: b 0x708f78
    /* nop */                                                   // 0x00708eb8: nop 
label_0x708ebc:
    v0 = 0x4120 << 16;                                          // 0x00708ebc: lui $v0, 0x4120
    a1 = 3;                                                     // 0x00708ec0: addiu $a1, $zero, 3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00708ec4: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00708ec8: mtc1 $v0, $f13
    func_00708360();  // 708360                                 // 0x00708ecc: jal 0x708360
    a2 = 0;                                                     // 0x00708ed0: move $a2, $zero
    goto label_0x708f78;                                        // 0x00708ed4: b 0x708f78
    /* nop */                                                   // 0x00708ed8: nop 
label_0x708edc:
    v0 = 0x3f80 << 16;                                          // 0x00708edc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00708ee0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00708ee4: jal 0x55eb00
    /* nop */                                                   // 0x00708ee8: nop 
    a0 = s0 + 0x38;                                             // 0x00708eec: addiu $a0, $s0, 0x38
    a1 = s0 + 0xcc8;                                            // 0x00708ef0: addiu $a1, $s0, 0xcc8
    func_003434f0();  // 3434f0                                 // 0x00708ef4: jal 0x3434f0
    a2 = a0;                                                    // 0x00708ef8: move $a2, $a0
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x00708efc: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd8);                             // 0x00708f00: lh $v1, 0xcd8($s0)
    v1 = a0 + v1;                                               // 0x00708f04: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x00708f08: sh $v1, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x00708f0c: lh $v1, 0xcd4($s0)
    v1 = v1 + -1;                                               // 0x00708f10: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xcd4) = v1;                            // 0x00708f14: sh $v1, 0xcd4($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00708f18: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00708f1c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x708f78;                            // 0x00708f20: bgtz $v1, 0x708f78
    /* nop */                                                   // 0x00708f24: nop 
    FPU_F2 = *(float*)((s0) + 0xcbc);  // Load float            // 0x00708f28: lwc1 $f2, 0xcbc($s0)
    FPU_F1 = *(float*)((s0) + 0xcc0);  // Load float            // 0x00708f2c: lwc1 $f1, 0xcc0($s0)
    FPU_F0 = *(float*)((s0) + 0xcc4);  // Load float            // 0x00708f30: lwc1 $f0, 0xcc4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x00708f34: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x00708f38: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00708f3c: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x00708f40: lh $v1, 0xcd6($s0)
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x00708f44: sh $v1, 0x92($s0)
    v1 = *(uint8_t*)((s0) + 0xcda);                             // 0x00708f48: lbu $v1, 0xcda($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00708f4c: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x00708f50: lbu $v1, 0xcdb($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00708f54: sb $v1, 9($s0)
    v1 = *(uint8_t*)((s0) + 0xcdc);                             // 0x00708f58: lbu $v1, 0xcdc($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00708f5c: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xcdd);                             // 0x00708f60: lbu $v1, 0xcdd($s0)
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x00708f64: sb $v1, 0xb($s0)
    v1 = *(int16_t*)((s0) + 0xcde);                             // 0x00708f68: lh $v1, 0xcde($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00708f6c: sh $v1, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0xce0);                             // 0x00708f70: lh $v1, 0xce0($s0)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00708f74: sh $v1, 0xe($s0)
label_0x708f78:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00708f78: ld $ra, 0x10($sp)
label_0x708f7c:
    s0 = *(vec128_t*)(sp);                                      // 0x00708f7c: lq $s0, 0($sp)
    return;                                                     // 0x00708f80: jr $ra
    sp = sp + 0x20;                                             // 0x00708f84: addiu $sp, $sp, 0x20
}