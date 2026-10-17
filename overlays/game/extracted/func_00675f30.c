void func_00675f30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00675f30: addiu $sp, $sp, -0x30
    v0 = 0x73 << 16;                                            // 0x00675f34: lui $v0, 0x73
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00675f38: sd $ra, 0x20($sp)
    v0 = 0x00735194;  // v0 + 0x5194                            // 0x00675f3c: addiu $v0, $v0, 0x5194
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00675f40: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00675f44: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00675f48: move $s1, $a0
    a1 = *(uint8_t*)((a0) + 0xbb9);                             // 0x00675f4c: lbu $a1, 0xbb9($a0)
    FPU_F1 = *(float*)((a0) + 0xc5c);  // Load float            // 0x00675f50: lwc1 $f1, 0xc5c($a0)
    v1 = a1 << 1;                                               // 0x00675f54: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x00675f58: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00675f5c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00675f60: addu $v0, $v0, $v1
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x00675f64: lwc1 $f0, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x00675f68: jal 0x55eb00
    FPU_F12 = FPU_F1 * FPU_F0;                                  // 0x00675f6c: mul.s $f12, $f1, $f0
    s0 = (int64_t)v0 << 0x38;                                   // 0x00675f70: dsll32 $s0, $v0, 0x18
    a0 = s1;                                                    // 0x00675f74: move $a0, $s1
    a1 = 1;                                                     // 0x00675f78: addiu $a1, $zero, 1
    func_006154c0();  // 6154c0                                 // 0x00675f7c: jal 0x6154c0
    s0 = (int64_t)s0 >> 0x38;                                   // 0x00675f80: dsra32 $s0, $s0, 0x18
    a2 = *(int16_t*)((s1) + 0xbf6);                             // 0x00675f84: lh $a2, 0xbf6($s1)
    a0 = s1;                                                    // 0x00675f88: move $a0, $s1
    func_00614d70();  // 614d70                                 // 0x00675f8c: jal 0x614d70
    a1 = s1 + 0xc60;                                            // 0x00675f90: addiu $a1, $s1, 0xc60
    func_00687ad0();  // 687ad0                                 // 0x00675f94: jal 0x687ad0
    a0 = s1;                                                    // 0x00675f98: move $a0, $s1
    if (v0 != 0) goto label_0x67607c;                           // 0x00675f9c: bnez $v0, 0x67607c
    /* nop */                                                   // 0x00675fa0: nop 
    v1 = *(int32_t*)((s1) + 0xca8);                             // 0x00675fa4: lw $v1, 0xca8($s1)
    a0 = *(int16_t*)((s1) + 0xbf4);                             // 0x00675fa8: lh $a0, 0xbf4($s1)
    v1 = (unsigned)v1 >> 1;                                     // 0x00675fac: srl $v1, $v1, 1
    a1 = (int64_t)v1 << 0x30;                                   // 0x00675fb0: dsll32 $a1, $v1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00675fb4: dsra32 $a1, $a1, 0x10
    v1 = -a1;                                                   // 0x00675fb8: negu $v1, $a1
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x00675fbc: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x675ffc;                           // 0x00675fc0: bnez $v1, 0x675ffc
    at = (a1 < a0) ? 1 : 0;                                     // 0x00675fc4: slt $at, $a1, $a0
    if (at != 0) goto label_0x675ffc;                           // 0x00675fc8: bnez $at, 0x675ffc
    /* nop */                                                   // 0x00675fcc: nop 
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x00675fd0: lwc1 $f1, 0xbec($s1)
    v1 = 0x42c8 << 16;                                          // 0x00675fd4: lui $v1, 0x42c8
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00675fd8: mtc1 $v1, $f0
    /* nop */                                                   // 0x00675fdc: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00675fe0: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x675ffc;                         // 0x00675fe4: bc1f 0x675ffc
    a0 = s1;                                                    // 0x00675fe8: move $a0, $s1
    func_00685230();  // 685230                                 // 0x00675fec: jal 0x685230
    /* nop */                                                   // 0x00675ff0: nop 
    goto label_0x676080;                                        // 0x00675ff4: b 0x676080
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00675ff8: ld $ra, 0x20($sp)
label_0x675ffc:
    v1 = *(int32_t*)((s1) + 0xcb0);                             // 0x00675ffc: lw $v1, 0xcb0($s1)
    v1 = v1 & 0x800;                                            // 0x00676000: andi $v1, $v1, 0x800
    if (v1 != 0) goto label_0x676048;                           // 0x00676004: bnez $v1, 0x676048
    a0 = (int64_t)s0 << 0x38;                                   // 0x00676008: dsll32 $a0, $s0, 0x18
    v1 = *(int16_t*)((s1) + 0xd7a);                             // 0x0067600c: lh $v1, 0xd7a($s1)
    v0 = 2;                                                     // 0x00676010: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x676034;                          // 0x00676014: beq $v1, $v0, 0x676034
    a0 = s1;                                                    // 0x00676018: move $a0, $s1
    a0 = s1;                                                    // 0x0067601c: move $a0, $s1
    a1 = 1;                                                     // 0x00676020: addiu $a1, $zero, 1
    func_00685980();  // 685980                                 // 0x00676024: jal 0x685980
    a2 = 5;                                                     // 0x00676028: addiu $a2, $zero, 5
    goto label_0x67607c;                                        // 0x0067602c: b 0x67607c
    /* nop */                                                   // 0x00676030: nop 
label_0x676034:
    a1 = 1;                                                     // 0x00676034: addiu $a1, $zero, 1
    func_00685980();  // 685980                                 // 0x00676038: jal 0x685980
    a2 = 0;                                                     // 0x0067603c: move $a2, $zero
    goto label_0x67607c;                                        // 0x00676040: b 0x67607c
    /* nop */                                                   // 0x00676044: nop 
label_0x676048:
    v1 = 1;                                                     // 0x00676048: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0067604c: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x67607c;                          // 0x00676050: bne $a0, $v1, 0x67607c
    /* nop */                                                   // 0x00676054: nop 
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x00676058: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x0067605c: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x00676060: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00676064: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00676068: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x67607c;                            // 0x0067606c: bgtz $v1, 0x67607c
    a0 = s1;                                                    // 0x00676070: move $a0, $s1
    func_00685230();  // 685230                                 // 0x00676074: jal 0x685230
    /* nop */                                                   // 0x00676078: nop 
label_0x67607c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0067607c: ld $ra, 0x20($sp)
label_0x676080:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00676080: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00676084: lq $s0, 0($sp)
    return;                                                     // 0x00676088: jr $ra
    sp = sp + 0x30;                                             // 0x0067608c: addiu $sp, $sp, 0x30
}