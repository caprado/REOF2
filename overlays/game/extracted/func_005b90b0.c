void func_005b90b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b90b0: addiu $sp, $sp, -0x20
    v1 = 4;                                                     // 0x005b90b4: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b90b8: sd $ra, 0x10($sp)
    a2 = 0xff;                                                  // 0x005b90bc: addiu $a2, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x005b90c0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x005b90c4: sh $v1, 0x546($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005b90c8: lw $a1, 0xcb0($a0)
    v1 = 5;                                                     // 0x005b90cc: addiu $v1, $zero, 5
    a1 = a1 | 0x209;                                            // 0x005b90d0: ori $a1, $a1, 0x209
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x005b90d4: sw $a1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0x32) = a2;                              // 0x005b90d8: sb $a2, 0x32($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005b90dc: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5b92bc;                          // 0x005b90e0: beq $a1, $v1, 0x5b92bc
    s0 = a0;                                                    // 0x005b90e4: move $s0, $a0
    v1 = 3;                                                     // 0x005b90e8: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5b91d4;                          // 0x005b90ec: beq $a1, $v1, 0x5b91d4
    v1 = 2;                                                     // 0x005b90f0: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5b917c;                          // 0x005b90f4: beq $a1, $v1, 0x5b917c
    /* nop */                                                   // 0x005b90f8: nop 
    v1 = 1;                                                     // 0x005b90fc: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5b9140;                          // 0x005b9100: beq $a1, $v1, 0x5b9140
    /* nop */                                                   // 0x005b9104: nop 
    if (a1 == 0) goto label_0x5b9118;                           // 0x005b9108: beqz $a1, 0x5b9118
    v1 = a1 + 1;                                                // 0x005b910c: addiu $v1, $a1, 1
    goto label_0x5b92d8;                                        // 0x005b9110: b 0x5b92d8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b9114: ld $ra, 0x10($sp)
label_0x5b9118:
    v0 = 0x14;                                                  // 0x005b9118: addiu $v0, $zero, 0x14
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005b911c: sb $v1, 0xa($s0)
    func_00613780();  // 613780                                 // 0x005b9120: jal 0x613780
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005b9124: sh $v0, 0xe($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b9128: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005b912c: move $a0, $s0
    func_005b9fc0();  // 5b9fc0                                 // 0x005b9130: jal 0x5b9fc0
    a1 = 0x15;                                                  // 0x005b9134: addiu $a1, $zero, 0x15
    goto label_0x5b92d4;                                        // 0x005b9138: b 0x5b92d4
    /* nop */                                                   // 0x005b913c: nop 
label_0x5b9140:
    v0 = *(int16_t*)((s0) + 0xe);                               // 0x005b9140: lh $v0, 0xe($s0)
    v0 = v0 + -1;                                               // 0x005b9144: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005b9148: sh $v0, 0xe($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005b914c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005b9150: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5b9168;                            // 0x005b9154: bgtz $v0, 0x5b9168
    /* nop */                                                   // 0x005b9158: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005b915c: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005b9160: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b9164: sb $v0, 0xa($s0)
label_0x5b9168:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b9168: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b916c: jal 0x55eb00
    a0 = s0;                                                    // 0x005b9170: move $a0, $s0
    goto label_0x5b92d4;                                        // 0x005b9174: b 0x5b92d4
    /* nop */                                                   // 0x005b9178: nop 
label_0x5b917c:
    v0 = *(uint8_t*)((s0) + 0xce4);                             // 0x005b917c: lbu $v0, 0xce4($s0)
    at = (v0 < 8) ? 1 : 0;                                      // 0x005b9180: slti $at, $v0, 8
    if (at == 0) goto label_0x5b91a8;                           // 0x005b9184: beqz $at, 0x5b91a8
    /* nop */                                                   // 0x005b9188: nop 
    *(uint8_t*)((s0) + 0xce4) = 0;                              // 0x005b918c: sb $zero, 0xce4($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005b9190: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005b9194: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b9198: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005b919c: sb $zero, 1($s0)
    goto label_0x5b91b0;                                        // 0x005b91a0: b 0x5b91b0
    *(uint8_t*)((s0) + 0xce4) = a2;                             // 0x005b91a4: sb $a2, 0xce4($s0)
label_0x5b91a8:
    v0 = v0 + -8;                                               // 0x005b91a8: addiu $v0, $v0, -8
    *(uint8_t*)((s0) + 0xce4) = v0;                             // 0x005b91ac: sb $v0, 0xce4($s0)
label_0x5b91b0:
    v0 = *(uint8_t*)((s0) + 0xce4);                             // 0x005b91b0: lbu $v0, 0xce4($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005b91b4: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x005b91b8: move $a0, $s0
    *(uint8_t*)((s0) + 0xce6) = v0;                             // 0x005b91bc: sb $v0, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v0;                             // 0x005b91c0: sb $v0, 0xce5($s0)
    func_0055eb00();  // 55eb00                                 // 0x005b91c4: jal 0x55eb00
    *(uint8_t*)((s0) + 0xce7) = v0;                             // 0x005b91c8: sb $v0, 0xce7($s0)
    goto label_0x5b92d4;                                        // 0x005b91cc: b 0x5b92d4
    /* nop */                                                   // 0x005b91d0: nop 
label_0x5b91d4:
    a0 = *(uint16_t*)((s0) + 0x546);                            // 0x005b91d4: lhu $a0, 0x546($s0)
    v1 = 0x38 << 16;                                            // 0x005b91d8: lui $v1, 0x38
    v1 = 0x00387a90;  // v1 + 0x7a90                            // 0x005b91dc: addiu $v1, $v1, 0x7a90
    a0 = a0 | 1;                                                // 0x005b91e0: ori $a0, $a0, 1
    *(uint16_t*)((s0) + 0x546) = a0;                            // 0x005b91e4: sh $a0, 0x546($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005b91e8: sb $zero, 1($s0)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005b91ec: lbu $a0, 0xbb0($s0)
    v1 = v1 + a0;                                               // 0x005b91f0: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005b91f4: lbu $v1, 0($v1)
    if (v1 != a2) goto label_0x5b92d4;                          // 0x005b91f8: bne $v1, $a2, 0x5b92d4
    /* nop */                                                   // 0x005b91fc: nop 
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x005b9200: lhu $a0, 0x1e2($s0)
    v0 = 0x49 << 16;                                            // 0x005b9204: lui $v0, 0x49
    v0 = 0x00490110;  // v0 + 0x110                             // 0x005b9208: addiu $v0, $v0, 0x110
    v0 = v0 + a0;                                               // 0x005b920c: addu $v0, $v0, $a0
    a1 = *(uint8_t*)(v0);                                       // 0x005b9210: lbu $a1, 0($v0)
    func_00610f90();  // 610f90                                 // 0x005b9214: jal 0x610f90
    a2 = *(uint8_t*)((s0) + 0xbcd);                             // 0x005b9218: lbu $a2, 0xbcd($s0)
    if (v0 == 0) goto label_0x5b92d4;                           // 0x005b921c: beqz $v0, 0x5b92d4
    /* nop */                                                   // 0x005b9220: nop 
    t1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005b9224: lbu $t1, 0xbb0($s0)
    a3 = 0x76 << 16;                                            // 0x005b9228: lui $a3, 0x76
    a2 = 0x76 << 16;                                            // 0x005b922c: lui $a2, 0x76
    a3 = 0x00760675;  // a3 + 0x675                             // 0x005b9230: addiu $a3, $a3, 0x675
    a2 = 0x00760673;  // a2 + 0x673                             // 0x005b9234: addiu $a2, $a2, 0x673
    v1 = 1;                                                     // 0x005b9238: addiu $v1, $zero, 1
    a0 = s0;                                                    // 0x005b923c: move $a0, $s0
    t0 = t1 << 1;                                               // 0x005b9240: sll $t0, $t1, 1
    t0 = t0 + t1;                                               // 0x005b9244: addu $t0, $t0, $t1
    t0 = t0 << 5;                                               // 0x005b9248: sll $t0, $t0, 5
    a3 = a3 + t0;                                               // 0x005b924c: addu $a3, $a3, $t0
    *(uint8_t*)(a3) = 0;                                        // 0x005b9250: sb $zero, 0($a3)
    t0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005b9254: lbu $t0, 0xbb0($s0)
    t1 = *(uint8_t*)((v0) + 1);                                 // 0x005b9258: lbu $t1, 1($v0)
    a3 = t0 << 1;                                               // 0x005b925c: sll $a3, $t0, 1
    a3 = a3 + t0;                                               // 0x005b9260: addu $a3, $a3, $t0
    a3 = a3 << 5;                                               // 0x005b9264: sll $a3, $a3, 5
    a2 = a2 + a3;                                               // 0x005b9268: addu $a2, $a2, $a3
    *(uint8_t*)(a2) = t1;                                       // 0x005b926c: sb $t1, 0($a2)
    FPU_F0 = *(float*)((v0) + 4);  // Load float                // 0x005b9270: lwc1 $f0, 4($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b9274: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x005b9278: swc1 $f0, 0x38($s0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x005b927c: lwc1 $f0, 8($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b9280: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005b9284: swc1 $f0, 0x3c($s0)
    FPU_F0 = *(float*)((v0) + 0xc);  // Load float              // 0x005b9288: lwc1 $f0, 0xc($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005b928c: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x005b9290: swc1 $f0, 0x40($s0)
    a2 = *(uint16_t*)((v0) + 2);                                // 0x005b9294: lhu $a2, 2($v0)
    *(uint16_t*)((s0) + 0x92) = a2;                             // 0x005b9298: sh $a2, 0x92($s0)
    a2 = *(int16_t*)((s0) + 0x542);                             // 0x005b929c: lh $a2, 0x542($s0)
    *(uint16_t*)((s0) + 0x540) = a2;                            // 0x005b92a0: sh $a2, 0x540($s0)
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x005b92a4: sb $v1, 0xbbd($s0)
    a2 = *(uint8_t*)(v0);                                       // 0x005b92a8: lbu $a2, 0($v0)
    func_005b9af0();  // 5b9af0                                 // 0x005b92ac: jal 0x5b9af0
    a1 = 0xa;                                                   // 0x005b92b0: addiu $a1, $zero, 0xa
    goto label_0x5b92d4;                                        // 0x005b92b4: b 0x5b92d4
    /* nop */                                                   // 0x005b92b8: nop 
label_0x5b92bc:
    a0 = *(uint16_t*)((s0) + 0x546);                            // 0x005b92bc: lhu $a0, 0x546($s0)
    v1 = 3;                                                     // 0x005b92c0: addiu $v1, $zero, 3
    a0 = a0 | 1;                                                // 0x005b92c4: ori $a0, $a0, 1
    *(uint16_t*)((s0) + 0x546) = a0;                            // 0x005b92c8: sh $a0, 0x546($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005b92cc: sb $zero, 1($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005b92d0: sb $v1, 0xa($s0)
label_0x5b92d4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b92d4: ld $ra, 0x10($sp)
label_0x5b92d8:
    s0 = *(vec128_t*)(sp);                                      // 0x005b92d8: lq $s0, 0($sp)
    return;                                                     // 0x005b92dc: jr $ra
    sp = sp + 0x20;                                             // 0x005b92e0: addiu $sp, $sp, 0x20
}