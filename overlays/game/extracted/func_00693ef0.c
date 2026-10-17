void func_00693ef0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x00693ef0: addiu $sp, $sp, -0xd0
    t0 = 0;                                                     // 0x00693ef4: move $t0, $zero
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x00693ef8: sd $ra, 0x70($sp)
    a3 = 0;                                                     // 0x00693efc: move $a3, $zero
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x00693f00: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x00693f04: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x00693f08: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x00693f0c: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00693f10: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00693f14: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00693f18: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00693f1c: swc1 $f20, 0($sp)
    a1 = 0x48 << 16;                                            // 0x00693f20: lui $a1, 0x48
    a1 = 0x0047bd30;  // a1 + -0x42d0                           // 0x00693f24: addiu $a1, $a1, -0x42d0
    a0 = (int64_t)t0 << 0x30;                                   // 0x00693f28: dsll32 $a0, $t0, 0x10
label_0x693f2c:
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00693f2c: dsra32 $a0, $a0, 0x10
    v1 = a0 << 4;                                               // 0x00693f30: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x00693f34: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x00693f38: sll $v1, $v1, 8
    a2 = a1 + v1;                                               // 0x00693f3c: addu $a2, $a1, $v1
    v1 = *(int8_t*)(a2);                                        // 0x00693f40: lb $v1, 0($a2)
    if (v1 == 0) goto label_0x693f78;                           // 0x00693f44: beqz $v1, 0x693f78
    v1 = t0 + 1;                                                // 0x00693f48: addiu $v1, $t0, 1
    v1 = *(int8_t*)((a2) + 1);                                  // 0x00693f4c: lb $v1, 1($a2)
    if (v1 == 0) goto label_0x693f74;                           // 0x00693f50: beqz $v1, 0x693f74
    a0 = (int64_t)a3 << 0x30;                                   // 0x00693f54: dsll32 $a0, $a3, 0x10
    v1 = a3 + 1;                                                // 0x00693f58: addiu $v1, $a3, 1
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00693f5c: dsra32 $a0, $a0, 0x10
    a3 = (int64_t)v1 << 0x30;                                   // 0x00693f60: dsll32 $a3, $v1, 0x10
    a0 = a0 << 2;                                               // 0x00693f64: sll $a0, $a0, 2
    a3 = (int64_t)a3 >> 0x30;                                   // 0x00693f68: dsra32 $a3, $a3, 0x10
    v1 = a0 + sp;                                               // 0x00693f6c: addu $v1, $a0, $sp
    *(uint32_t*)((v1) + 0x80) = a2;                             // 0x00693f70: sw $a2, 0x80($v1)
label_0x693f74:
    v1 = t0 + 1;                                                // 0x00693f74: addiu $v1, $t0, 1
label_0x693f78:
    t0 = (int64_t)v1 << 0x30;                                   // 0x00693f78: dsll32 $t0, $v1, 0x10
    t0 = (int64_t)t0 >> 0x30;                                   // 0x00693f7c: dsra32 $t0, $t0, 0x10
    v1 = (t0 < 8) ? 1 : 0;                                      // 0x00693f80: slti $v1, $t0, 8
    if (v1 != 0) goto label_0x693f2c;                           // 0x00693f84: bnez $v1, 0x693f2c
    a0 = (int64_t)t0 << 0x30;                                   // 0x00693f88: dsll32 $a0, $t0, 0x10
    goto label_0x693fcc;                                        // 0x00693f8c: b 0x693fcc
    a1 = g_0024afbc;  // Global at 0x0024afbc (gp-0x6134)       // 0x00693f90: lw $a1, -0x6134($gp)
label_0x693f94:
    v1 = *(int8_t*)(a1);                                        // 0x00693f94: lb $v1, 0($a1)
    if (v1 == 0) goto label_0x693fc8;                           // 0x00693f98: beqz $v1, 0x693fc8
    /* nop */                                                   // 0x00693f9c: nop 
    v1 = *(int8_t*)((a1) + 1);                                  // 0x00693fa0: lb $v1, 1($a1)
    if (v1 == 0) goto label_0x693fc8;                           // 0x00693fa4: beqz $v1, 0x693fc8
    a0 = (int64_t)a3 << 0x30;                                   // 0x00693fa8: dsll32 $a0, $a3, 0x10
    v1 = a3 + 1;                                                // 0x00693fac: addiu $v1, $a3, 1
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00693fb0: dsra32 $a0, $a0, 0x10
    a3 = (int64_t)v1 << 0x30;                                   // 0x00693fb4: dsll32 $a3, $v1, 0x10
    a0 = a0 << 2;                                               // 0x00693fb8: sll $a0, $a0, 2
    a3 = (int64_t)a3 >> 0x30;                                   // 0x00693fbc: dsra32 $a3, $a3, 0x10
    v1 = a0 + sp;                                               // 0x00693fc0: addu $v1, $a0, $sp
    *(uint32_t*)((v1) + 0x80) = a1;                             // 0x00693fc4: sw $a1, 0x80($v1)
label_0x693fc8:
    a1 = *(int32_t*)((a1) + 0x1c);                              // 0x00693fc8: lw $a1, 0x1c($a1)
label_0x693fcc:
    if (a1 != 0) goto label_0x693f94;                           // 0x00693fcc: bnez $a1, 0x693f94
    v1 = 0x437a << 16;                                          // 0x00693fd0: lui $v1, 0x437a
    s5 = (int64_t)a3 << 0x30;                                   // 0x00693fd4: dsll32 $s5, $a3, 0x10
    FPU_F20 = v1;  // move to FPU (bit copy)                    // 0x00693fd8: mtc1 $v1, $f20
    s5 = (int64_t)s5 >> 0x30;                                   // 0x00693fdc: dsra32 $s5, $s5, 0x10
    s0 = 0;                                                     // 0x00693fe0: move $s0, $zero
    v1 = 0 | 0xffff;                                            // 0x00693fe4: ori $v1, $zero, 0xffff
    s3 = v1 & 0xffff;                                           // 0x00693fe8: andi $s3, $v1, 0xffff
    goto label_0x694088;                                        // 0x00693fec: b 0x694088
    s2 = s3;                                                    // 0x00693ff0: move $s2, $s3
label_0x693ff4:
    v1 = v1 + sp;                                               // 0x00693ff4: addu $v1, $v1, $sp
    s1 = *(int32_t*)((v1) + 0x80);                              // 0x00693ff8: lw $s1, 0x80($v1)
    v1 = *(int8_t*)(s1);                                        // 0x00693ffc: lb $v1, 0($s1)
    if (v1 == 0) goto label_0x694080;                           // 0x00694000: beqz $v1, 0x694080
    v1 = s0 + 1;                                                // 0x00694004: addiu $v1, $s0, 1
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x00694008: lbu $v1, 2($s1)
    if (v1 != 0) goto label_0x694024;                           // 0x0069400c: bnez $v1, 0x694024
    /* nop */                                                   // 0x00694010: nop 
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x00694014: lbu $a0, 3($s1)
    v1 = *(uint8_t*)((s4) + 3);                                 // 0x00694018: lbu $v1, 3($s4)
    if (a0 == v1) goto label_0x69407c;                          // 0x0069401c: beq $a0, $v1, 0x69407c
    /* nop */                                                   // 0x00694020: nop 
label_0x694024:
    a0 = *(uint16_t*)((s1) + 0x1e2);                            // 0x00694024: lhu $a0, 0x1e2($s1)
    v1 = *(uint16_t*)((s4) + 0x1e2);                            // 0x00694028: lhu $v1, 0x1e2($s4)
    if (a0 != v1) goto label_0x69407c;                          // 0x0069402c: bne $a0, $v1, 0x69407c
    /* nop */                                                   // 0x00694030: nop 
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x00694034: lw $v1, 0xbb8($s1)
    v1 = v1 & 0x40;                                             // 0x00694038: andi $v1, $v1, 0x40
    if (v1 != 0) goto label_0x69407c;                           // 0x0069403c: bnez $v1, 0x69407c
    a0 = s4;                                                    // 0x00694040: move $a0, $s4
    func_00639af0();  // 639af0                                 // 0x00694044: jal 0x639af0
    a1 = s1 + 0x38;                                             // 0x00694048: addiu $a1, $s1, 0x38
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x0069404c: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x69407c;                          // 0x00694050: bc1t 0x69407c
    /* nop */                                                   // 0x00694054: nop 
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x00694058: lbu $v1, 2($s1)
    if (v1 != 0) goto label_0x694074;                           // 0x0069405c: bnez $v1, 0x694074
    FPU_F20 = FPU_F0;                                           // 0x00694060: mov.s $f20, $f0
    s3 = *(uint8_t*)((s1) + 3);                                 // 0x00694064: lbu $s3, 3($s1)
    v1 = 0 | 0xffff;                                            // 0x00694068: ori $v1, $zero, 0xffff
    goto label_0x69407c;                                        // 0x0069406c: b 0x69407c
    s2 = v1 & 0xffff;                                           // 0x00694070: andi $s2, $v1, 0xffff
label_0x694074:
    s3 = *(uint16_t*)((s1) + 0xbc8);                            // 0x00694074: lhu $s3, 0xbc8($s1)
    s2 = *(uint8_t*)((s4) + 3);                                 // 0x00694078: lbu $s2, 3($s4)
label_0x69407c:
    v1 = s0 + 1;                                                // 0x0069407c: addiu $v1, $s0, 1
label_0x694080:
    s0 = (int64_t)v1 << 0x30;                                   // 0x00694080: dsll32 $s0, $v1, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x00694084: dsra32 $s0, $s0, 0x10
label_0x694088:
    a0 = (int64_t)s0 << 0x30;                                   // 0x00694088: dsll32 $a0, $s0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0069408c: dsra32 $a0, $a0, 0x10
    v1 = (a0 < s5) ? 1 : 0;                                     // 0x00694090: slt $v1, $a0, $s5
    if (v1 != 0) goto label_0x693ff4;                           // 0x00694094: bnez $v1, 0x693ff4
    v1 = a0 << 2;                                               // 0x00694098: sll $v1, $a0, 2
    v1 = *(int8_t*)((s4) + 0xdd5);                              // 0x0069409c: lb $v1, 0xdd5($s4)
    if (v1 == 0) goto label_0x694154;                           // 0x006940a0: beqz $v1, 0x694154
    v1 = s3 & 0xffff;                                           // 0x006940a4: andi $v1, $s3, 0xffff
    v1 = *(int8_t*)((s4) + 0xdd7);                              // 0x006940a8: lb $v1, 0xdd7($s4)
    if (v1 >= 0) goto label_0x694100;                           // 0x006940ac: bgez $v1, 0x694100
    /* nop */                                                   // 0x006940b0: nop 
    a0 = *(int16_t*)((s4) + 0xdd2);                             // 0x006940b4: lh $a0, 0xdd2($s4)
    if (a0 < 0) goto label_0x694150;                            // 0x006940b8: bltz $a0, 0x694150
    v1 = a0 << 4;                                               // 0x006940bc: sll $v1, $a0, 4
    v0 = 0x48 << 16;                                            // 0x006940c0: lui $v0, 0x48
    v1 = v1 + a0;                                               // 0x006940c4: addu $v1, $v1, $a0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006940c8: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x006940cc: sll $v1, $v1, 8
    a0 = s4;                                                    // 0x006940d0: move $a0, $s4
    v0 = v0 + v1;                                               // 0x006940d4: addu $v0, $v0, $v1
    func_00639af0();  // 639af0                                 // 0x006940d8: jal 0x639af0
    a1 = v0 + 0x38;                                             // 0x006940dc: addiu $a1, $v0, 0x38
    v1 = 0x4396 << 16;                                          // 0x006940e0: lui $v1, 0x4396
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006940e4: mtc1 $v1, $f1
    /* nop */                                                   // 0x006940e8: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006940ec: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x694150;                         // 0x006940f0: bc1f 0x694150
    /* nop */                                                   // 0x006940f4: nop 
    goto label_0x69418c;                                        // 0x006940f8: b 0x69418c
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006940fc: ld $ra, 0x70($sp)
label_0x694100:
    goto label_0x694148;                                        // 0x00694100: b 0x694148
    s0 = g_0024afbc;  // Global at 0x0024afbc (gp-0x6134)       // 0x00694104: lw $s0, -0x6134($gp)
label_0x694108:
    v1 = *(int8_t*)(s0);                                        // 0x00694108: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x694144;                           // 0x0069410c: beqz $v1, 0x694144
    /* nop */                                                   // 0x00694110: nop 
    a0 = *(uint16_t*)((s0) + 0xbc8);                            // 0x00694114: lhu $a0, 0xbc8($s0)
    v1 = *(int16_t*)((s4) + 0xdd2);                             // 0x00694118: lh $v1, 0xdd2($s4)
    if (a0 != v1) goto label_0x694144;                          // 0x0069411c: bne $a0, $v1, 0x694144
    a0 = s4;                                                    // 0x00694120: move $a0, $s4
    func_00639af0();  // 639af0                                 // 0x00694124: jal 0x639af0
    a1 = s0 + 0x38;                                             // 0x00694128: addiu $a1, $s0, 0x38
    v1 = 0x4396 << 16;                                          // 0x0069412c: lui $v1, 0x4396
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00694130: mtc1 $v1, $f1
    /* nop */                                                   // 0x00694134: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00694138: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x694188;                          // 0x0069413c: bc1t 0x694188
    /* nop */                                                   // 0x00694140: nop 
label_0x694144:
    s0 = *(int32_t*)((s0) + 0x1c);                              // 0x00694144: lw $s0, 0x1c($s0)
label_0x694148:
    if (s0 != 0) goto label_0x694108;                           // 0x00694148: bnez $s0, 0x694108
    /* nop */                                                   // 0x0069414c: nop 
label_0x694150:
    v1 = s3 & 0xffff;                                           // 0x00694150: andi $v1, $s3, 0xffff
label_0x694154:
    if (v1 >= 0) goto label_0x69416c;                           // 0x00694154: bgez $v1, 0x69416c
    *(uint8_t*)((s4) + 0xdd5) = 0;                              // 0x00694158: sb $zero, 0xdd5($s4)
    v1 = -1;                                                    // 0x0069415c: addiu $v1, $zero, -1
    *(uint16_t*)((s4) + 0xdd2) = v1;                            // 0x00694160: sh $v1, 0xdd2($s4)
    goto label_0x694174;                                        // 0x00694164: b 0x694174
    *(uint8_t*)((s4) + 0xdd7) = v1;                             // 0x00694168: sb $v1, 0xdd7($s4)
label_0x69416c:
    *(uint16_t*)((s4) + 0xdd2) = s3;                            // 0x0069416c: sh $s3, 0xdd2($s4)
    *(uint8_t*)((s4) + 0xdd7) = s2;                             // 0x00694170: sb $s2, 0xdd7($s4)
label_0x694174:
    v1 = *(uint8_t*)((s4) + 2);                                 // 0x00694174: lbu $v1, 2($s4)
    if (v1 == 0) goto label_0x694188;                           // 0x00694178: beqz $v1, 0x694188
    v1 = -1;                                                    // 0x0069417c: addiu $v1, $zero, -1
    *(uint16_t*)((s4) + 0xdd2) = v1;                            // 0x00694180: sh $v1, 0xdd2($s4)
    *(uint8_t*)((s4) + 0xdd7) = v1;                             // 0x00694184: sb $v1, 0xdd7($s4)
label_0x694188:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x00694188: ld $ra, 0x70($sp)
label_0x69418c:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0069418c: lwc1 $f20, 0($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x00694190: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x00694194: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00694198: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0069419c: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006941a0: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006941a4: lq $s0, 0x10($sp)
    return;                                                     // 0x006941a8: jr $ra
    sp = sp + 0xd0;                                             // 0x006941ac: addiu $sp, $sp, 0xd0
}