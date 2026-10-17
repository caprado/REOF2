void func_005a90c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005a90c0: addiu $sp, $sp, -0x40
    v1 = 3;                                                     // 0x005a90c4: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005a90c8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a90cc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a90d0: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005a90d4: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005a90d8: sq $s0, 0($sp)
    s1 = *(int32_t*)((a0) + 0x28);                              // 0x005a90dc: lw $s1, 0x28($a0)
    a0 = *(uint8_t*)((a0) + 8);                                 // 0x005a90e0: lbu $a0, 8($a0)
    if (a0 == v1) goto label_0x5a9288;                          // 0x005a90e4: beq $a0, $v1, 0x5a9288
    s0 = s2 + 0x80;                                             // 0x005a90e8: addiu $s0, $s2, 0x80
    v1 = 2;                                                     // 0x005a90ec: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5a9224;                          // 0x005a90f0: beq $a0, $v1, 0x5a9224
    v1 = 1;                                                     // 0x005a90f4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5a9168;                          // 0x005a90f8: beq $a0, $v1, 0x5a9168
    /* nop */                                                   // 0x005a90fc: nop 
    if (a0 == 0) goto label_0x5a9110;                           // 0x005a9100: beqz $a0, 0x5a9110
    /* nop */                                                   // 0x005a9104: nop 
    goto label_0x5a929c;                                        // 0x005a9108: b 0x5a929c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a910c: ld $ra, 0x30($sp)
label_0x5a9110:
    v0 = a0 + 1;                                                // 0x005a9110: addiu $v0, $a0, 1
    at = 0x31 << 16;                                            // 0x005a9114: lui $at, 0x31
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x005a9118: sb $v0, 8($s2)
    a3 = 0x16;                                                  // 0x005a911c: addiu $a3, $zero, 0x16
    t0 = g_003137ac;  // Global at 0x003137ac                   // 0x005a9120: lbu $t0, 0x37ac($at)
    a2 = 0x2c;                                                  // 0x005a9124: addiu $a2, $zero, 0x2c
    a1 = 0xf;                                                   // 0x005a9128: addiu $a1, $zero, 0xf
    a0 = 0x1e;                                                  // 0x005a912c: addiu $a0, $zero, 0x1e
    v1 = 0xa;                                                   // 0x005a9130: addiu $v1, $zero, 0xa
    v0 = 0x14;                                                  // 0x005a9134: addiu $v0, $zero, 0x14
    if (t0 == 0) a3 = a2;                                       // 0x005a9138: movz $a3, $a2, $t0
    at = 0x31 << 16;                                            // 0x005a913c: lui $at, 0x31
    *(uint16_t*)((s2) + 0xc) = a3;                              // 0x005a9140: sh $a3, 0xc($s2)
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x005a9144: lbu $a2, 0x37ac($at)
    if (a2 == 0) a1 = a0;                                       // 0x005a9148: movz $a1, $a0, $a2
    at = 0x31 << 16;                                            // 0x005a914c: lui $at, 0x31
    *(uint16_t*)((s2) + 0xe) = a1;                              // 0x005a9150: sh $a1, 0xe($s2)
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x005a9154: lbu $a0, 0x37ac($at)
    if (a0 == 0) v1 = v0;                                       // 0x005a9158: movz $v1, $v0, $a0
    *(uint16_t*)((s2) + 0x10) = v1;                             // 0x005a915c: sh $v1, 0x10($s2)
    v0 = *(int16_t*)((s2) + 0x10);                              // 0x005a9160: lh $v0, 0x10($s2)
    *(uint16_t*)((s2) + 0x12) = v0;                             // 0x005a9164: sh $v0, 0x12($s2)
label_0x5a9168:
    v0 = *(int16_t*)((s2) + 0xe);                               // 0x005a9168: lh $v0, 0xe($s2)
    v0 = v0 + -1;                                               // 0x005a916c: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0xe) = v0;                              // 0x005a9170: sh $v0, 0xe($s2)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005a9174: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005a9178: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x5a9198;                           // 0x005a917c: bgez $v0, 0x5a9198
    at = 0x31 << 16;                                            // 0x005a9180: lui $at, 0x31
    v1 = 0xf;                                                   // 0x005a9184: addiu $v1, $zero, 0xf
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x005a9188: lbu $a0, 0x37ac($at)
    v0 = 0x1e;                                                  // 0x005a918c: addiu $v0, $zero, 0x1e
    if (a0 == 0) v1 = v0;                                       // 0x005a9190: movz $v1, $v0, $a0
    *(uint16_t*)((s2) + 0xe) = v1;                              // 0x005a9194: sh $v1, 0xe($s2)
label_0x5a9198:
    v0 = *(int16_t*)((s2) + 0xe);                               // 0x005a9198: lh $v0, 0xe($s2)
    v0 = v0 & 7;                                                // 0x005a919c: andi $v0, $v0, 7
    a0 = (int64_t)v0 << 0x38;                                   // 0x005a91a0: dsll32 $a0, $v0, 0x18
    func_00343080();  // 343080                                 // 0x005a91a4: jal 0x343080
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005a91a8: dsra32 $a0, $a0, 0x18
    FPU_F2 = *(float*)((gp) + -0x7f9c);  // Load float          // 0x005a91ac: lwc1 $f2, -0x7f9c($gp)
    FPU_F1 = *(float*)((gp) + -0x7f94);  // Load float          // 0x005a91b0: lwc1 $f1, -0x7f94($gp)
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x005a91b4: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005a91b8: add.s $f0, $f1, $f0
    *(float*)((s1) + 4) = FPU_F0;  // Store float               // 0x005a91bc: swc1 $f0, 4($s1)
    v0 = *(int16_t*)((s2) + 0xe);                               // 0x005a91c0: lh $v0, 0xe($s2)
    v0 = v0 & 7;                                                // 0x005a91c4: andi $v0, $v0, 7
    a0 = (int64_t)v0 << 0x38;                                   // 0x005a91c8: dsll32 $a0, $v0, 0x18
    func_00343080();  // 343080                                 // 0x005a91cc: jal 0x343080
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005a91d0: dsra32 $a0, $a0, 0x18
    FPU_F2 = *(float*)((gp) + -0x7f9c);  // Load float          // 0x005a91d4: lwc1 $f2, -0x7f9c($gp)
    FPU_F1 = *(float*)((gp) + -0x7f90);  // Load float          // 0x005a91d8: lwc1 $f1, -0x7f90($gp)
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x005a91dc: mul.s $f0, $f2, $f0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005a91e0: add.s $f0, $f1, $f0
    *(float*)((s1) + 8) = FPU_F0;  // Store float               // 0x005a91e4: swc1 $f0, 8($s1)
    v1 = *(int16_t*)((s2) + 0xc);                               // 0x005a91e8: lh $v1, 0xc($s2)
    v1 = v1 + -1;                                               // 0x005a91ec: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x005a91f0: sh $v1, 0xc($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005a91f4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005a91f8: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5a9298;                           // 0x005a91fc: bgez $v1, 0x5a9298
    /* nop */                                                   // 0x005a9200: nop 
    FPU_F0 = *(float*)((s1) + 4);  // Load float                // 0x005a9204: lwc1 $f0, 4($s1)
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005a9208: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x005a920c: lwc1 $f0, 8($s1)
    *(float*)((s0) + 4) = FPU_F0;  // Store float               // 0x005a9210: swc1 $f0, 4($s0)
    v1 = *(uint8_t*)((s2) + 8);                                 // 0x005a9214: lbu $v1, 8($s2)
    v1 = v1 + 1;                                                // 0x005a9218: addiu $v1, $v1, 1
    goto label_0x5a9298;                                        // 0x005a921c: b 0x5a9298
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x005a9220: sb $v1, 8($s2)
label_0x5a9224:
    v1 = *(int16_t*)((s2) + 0x10);                              // 0x005a9224: lh $v1, 0x10($s2)
    v1 = v1 + -1;                                               // 0x005a9228: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0x10) = v1;                             // 0x005a922c: sh $v1, 0x10($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005a9230: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005a9234: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5a9250;                           // 0x005a9238: bgez $v1, 0x5a9250
    /* nop */                                                   // 0x005a923c: nop 
    v1 = *(uint8_t*)((s2) + 8);                                 // 0x005a9240: lbu $v1, 8($s2)
    v1 = v1 + 1;                                                // 0x005a9244: addiu $v1, $v1, 1
    goto label_0x5a9298;                                        // 0x005a9248: b 0x5a9298
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x005a924c: sb $v1, 8($s2)
label_0x5a9250:
    a0 = *(int16_t*)((s2) + 0x10);                              // 0x005a9250: lh $a0, 0x10($s2)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x005a9254: lwc1 $f0, 0($s0)
    v1 = *(int16_t*)((s2) + 0x12);                              // 0x005a9258: lh $v1, 0x12($s2)
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x005a925c: mtc1 $a0, $f2
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005a9260: mtc1 $v1, $f1
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005a9264: cvt.s.w $f2, $f2
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005a9268: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x005a926c: div.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x005a9270: mul.s $f0, $f0, $f1
    *(float*)((s1) + 4) = FPU_F0;  // Store float               // 0x005a9274: swc1 $f0, 4($s1)
    FPU_F0 = *(float*)((s0) + 4);  // Load float                // 0x005a9278: lwc1 $f0, 4($s0)
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x005a927c: mul.s $f0, $f0, $f1
    goto label_0x5a9298;                                        // 0x005a9280: b 0x5a9298
    *(float*)((s1) + 8) = FPU_F0;  // Store float               // 0x005a9284: swc1 $f0, 8($s1)
label_0x5a9288:
    func_0068e900();  // 68e900                                 // 0x005a9288: jal 0x68e900
    a0 = s1;                                                    // 0x005a928c: move $a0, $s1
    func_00545800();  // 545800                                 // 0x005a9290: jal 0x545800
    a0 = s2;                                                    // 0x005a9294: move $a0, $s2
label_0x5a9298:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005a9298: ld $ra, 0x30($sp)
label_0x5a929c:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a929c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a92a0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a92a4: lq $s0, 0($sp)
    return;                                                     // 0x005a92a8: jr $ra
    sp = sp + 0x40;                                             // 0x005a92ac: addiu $sp, $sp, 0x40
}