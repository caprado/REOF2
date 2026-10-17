void func_005e6050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e6050: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x005e6054: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e6058: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e605c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e6060: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5e612c;                          // 0x005e6064: beq $a1, $v1, 0x5e612c
    s0 = a0;                                                    // 0x005e6068: move $s0, $a0
    v1 = 1;                                                     // 0x005e606c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5e60c0;                          // 0x005e6070: beq $a1, $v1, 0x5e60c0
    /* nop */                                                   // 0x005e6074: nop 
    if (a1 == 0) goto label_0x5e6088;                           // 0x005e6078: beqz $a1, 0x5e6088
    /* nop */                                                   // 0x005e607c: nop 
    goto label_0x5e616c;                                        // 0x005e6080: b 0x5e616c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e6084: ld $ra, 0x10($sp)
label_0x5e6088:
    v0 = a1 + 1;                                                // 0x005e6088: addiu $v0, $a1, 1
    a2 = 0;                                                     // 0x005e608c: move $a2, $zero
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e6090: sb $v0, 0xa($s0)
    a1 = 5;                                                     // 0x005e6094: addiu $a1, $zero, 5
    v1 = *(int16_t*)((s0) + 0xbf4);                             // 0x005e6098: lh $v1, 0xbf4($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005e609c: lh $v0, 0x92($s0)
    v0 = v1 + v0;                                               // 0x005e60a0: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x005e60a4: sh $v0, 0x10($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005e60a8: lbu $v0, 0x115($s0)
    v0 = v0 & 0xfe;                                             // 0x005e60ac: andi $v0, $v0, 0xfe
    func_005e94f0();  // 5e94f0                                 // 0x005e60b0: jal 0x5e94f0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005e60b4: sb $v0, 0x115($s0)
    goto label_0x5e6168;                                        // 0x005e60b8: b 0x5e6168
    /* nop */                                                   // 0x005e60bc: nop 
label_0x5e60c0:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005e60c0: lwc1 $f1, 0x1e4($s0)
    v0 = 0x40c0 << 16;                                          // 0x005e60c4: lui $v0, 0x40c0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e60c8: mtc1 $v0, $f0
    /* nop */                                                   // 0x005e60cc: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005e60d0: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5e6130;                          // 0x005e60d4: bc1t 0x5e6130
    v0 = 0x3f80 << 16;                                          // 0x005e60d8: lui $v0, 0x3f80
    v0 = 0x4180 << 16;                                          // 0x005e60dc: lui $v0, 0x4180
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e60e0: mtc1 $v0, $f0
    /* nop */                                                   // 0x005e60e4: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005e60e8: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5e6128;                         // 0x005e60ec: bc1f 0x5e6128
    v0 = a1 + 1;                                                // 0x005e60f0: addiu $v0, $a1, 1
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x005e60f4: lh $v1, 0x10($s0)
    a2 = 0xa00;                                                 // 0x005e60f8: addiu $a2, $zero, 0xa00
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005e60fc: lh $v0, 0x92($s0)
    v0 = v1 - v0;                                               // 0x005e6100: subu $v0, $v1, $v0
    a1 = (int64_t)v0 << 0x30;                                   // 0x005e6104: dsll32 $a1, $v0, 0x10
    func_00614d00();  // 614d00                                 // 0x005e6108: jal 0x614d00
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005e610c: dsra32 $a1, $a1, 0x10
    if (v0 == 0) goto label_0x5e612c;                           // 0x005e6110: beqz $v0, 0x5e612c
    /* nop */                                                   // 0x005e6114: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005e6118: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005e611c: addiu $v0, $v0, 1
    goto label_0x5e612c;                                        // 0x005e6120: b 0x5e612c
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e6124: sb $v0, 0xa($s0)
label_0x5e6128:
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e6128: sb $v0, 0xa($s0)
label_0x5e612c:
    v0 = 0x3f80 << 16;                                          // 0x005e612c: lui $v0, 0x3f80
label_0x5e6130:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e6130: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e6134: jal 0x55eb00
    a0 = s0;                                                    // 0x005e6138: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x005e613c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e6140: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5e6168;                           // 0x005e6144: blez $v1, 0x5e6168
    /* nop */                                                   // 0x005e6148: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005e614c: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005e6150: move $a0, $s0
    a1 = 1;                                                     // 0x005e6154: addiu $a1, $zero, 1
    a2 = 7;                                                     // 0x005e6158: addiu $a2, $zero, 7
    v0 = v0 | 1;                                                // 0x005e615c: ori $v0, $v0, 1
    func_005e90d0();  // 5e90d0                                 // 0x005e6160: jal 0x5e90d0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005e6164: sb $v0, 0x115($s0)
label_0x5e6168:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e6168: ld $ra, 0x10($sp)
label_0x5e616c:
    s0 = *(vec128_t*)(sp);                                      // 0x005e616c: lq $s0, 0($sp)
    return;                                                     // 0x005e6170: jr $ra
    sp = sp + 0x20;                                             // 0x005e6174: addiu $sp, $sp, 0x20
}