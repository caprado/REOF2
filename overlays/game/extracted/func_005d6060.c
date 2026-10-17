void func_005d6060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x20;                                            // 0x005d6060: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005d6064: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d6068: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d606c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005d6070: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5d6124;                          // 0x005d6074: beq $a1, $v1, 0x5d6124
    s0 = a0;                                                    // 0x005d6078: move $s0, $a0
    if (a1 == 0) goto label_0x5d608c;                           // 0x005d607c: beqz $a1, 0x5d608c
    /* nop */                                                   // 0x005d6080: nop 
    goto label_0x5d6230;                                        // 0x005d6084: b 0x5d6230
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d6088: ld $ra, 0x10($sp)
label_0x5d608c:
    v0 = a1 + 1;                                                // 0x005d608c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005d6090: mtc1 $zero, $f12
    a1 = 3;                                                     // 0x005d6094: addiu $a1, $zero, 3
    func_005d9db0();  // 5d9db0                                 // 0x005d6098: jal 0x5d9db0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005d609c: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x005d60a0: jal 0x55efb0
    a0 = s0;                                                    // 0x005d60a4: move $a0, $s0
    a1 = 0x72 << 16;                                            // 0x005d60a8: lui $a1, 0x72
    a0 = s0;                                                    // 0x005d60ac: move $a0, $s0
    a1 = 0x0071c490;  // a1 + -0x3b70                           // 0x005d60b0: addiu $a1, $a1, -0x3b70
    func_005da470();  // 5da470                                 // 0x005d60b4: jal 0x5da470
    a2 = 0;                                                     // 0x005d60b8: move $a2, $zero
    t0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005d60bc: lbu $t0, -0x5f20($gp)
    a2 = 0x258;                                                 // 0x005d60c0: addiu $a2, $zero, 0x258
    v0 = 0x76 << 16;                                            // 0x005d60c4: lui $v0, 0x76
    v1 = 0x3c;                                                  // 0x005d60c8: addiu $v1, $zero, 0x3c
    v0 = 0x00760669;  // v0 + 0x669                             // 0x005d60cc: addiu $v0, $v0, 0x669
    a3 = 1;                                                     // 0x005d60d0: addiu $a3, $zero, 1
    a0 = s0;                                                    // 0x005d60d4: move $a0, $s0
    a1 = 0x34;                                                  // 0x005d60d8: addiu $a1, $zero, 0x34
    lo = a2 / t0; hi = a2 % t0;                                 // 0x005d60dc: div $zero, $a2, $t0
    /* nop */                                                   // 0x005d60e0: nop 
    /* nop */                                                   // 0x005d60e4: nop 
    a2 = lo;                                                    // 0x005d60e8: mflo $a2
    lo1 = v1 / t0; hi1 = v1 % t0;                               // 0x005d60ec: div1 $zero, $v1, $t0
    *(uint16_t*)((s0) + 0xe) = a2;                              // 0x005d60f0: sh $a2, 0xe($s0)
    /* nop */                                                   // 0x005d60f4: nop 
    v1 = lo1;                                                   // 0x005d60f8: mflo1 $v1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005d60fc: sh $v1, 0xc($s0)
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005d6100: lbu $a2, 0xbb0($s0)
    v1 = a2 << 1;                                               // 0x005d6104: sll $v1, $a2, 1
    v1 = v1 + a2;                                               // 0x005d6108: addu $v1, $v1, $a2
    v1 = v1 << 5;                                               // 0x005d610c: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x005d6110: addu $v0, $v0, $v1
    func_0057b350();  // 57b350                                 // 0x005d6114: jal 0x57b350
    *(uint8_t*)(v0) = a3;                                       // 0x005d6118: sb $a3, 0($v0)
    goto label_0x5d622c;                                        // 0x005d611c: b 0x5d622c
    /* nop */                                                   // 0x005d6120: nop 
label_0x5d6124:
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x005d6124: lbu $a1, 0xbb9($s0)
    v0 = 0x73 << 16;                                            // 0x005d6128: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x005d612c: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x005d6130: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x005d6134: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005d6138: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005d613c: addu $v0, $v0, $v1
    func_0055eb00();  // 55eb00                                 // 0x005d6140: jal 0x55eb00
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x005d6144: lwc1 $f12, 0($v0)
    a1 = 0x72 << 16;                                            // 0x005d6148: lui $a1, 0x72
    a0 = s0;                                                    // 0x005d614c: move $a0, $s0
    a1 = 0x0071c490;  // a1 + -0x3b70                           // 0x005d6150: addiu $a1, $a1, -0x3b70
    func_005da470();  // 5da470                                 // 0x005d6154: jal 0x5da470
    a2 = 1;                                                     // 0x005d6158: addiu $a2, $zero, 1
    v1 = 0x4348 << 16;                                          // 0x005d615c: lui $v1, 0x4348
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005d6160: mtc1 $v1, $f1
    /* nop */                                                   // 0x005d6164: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005d6168: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5d61b8;                         // 0x005d616c: bc1f 0x5d61b8
    v1 = 0x43fa << 16;                                          // 0x005d6170: lui $v1, 0x43fa
    at = 0x49 << 16;                                            // 0x005d6174: lui $at, 0x49
    v0 = 0x4000 << 16;                                          // 0x005d6178: lui $v0, 0x4000
    v1 = g_0048fff8;  // Global at 0x0048fff8                   // 0x005d617c: lw $v1, -8($at)
    v0 = v1 & v0;                                               // 0x005d6180: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x5d61a4;                           // 0x005d6184: beqz $v0, 0x5d61a4
    a0 = s0;                                                    // 0x005d6188: move $a0, $s0
    a0 = s0;                                                    // 0x005d618c: move $a0, $s0
    a1 = 1;                                                     // 0x005d6190: addiu $a1, $zero, 1
    func_005d9860();  // 5d9860                                 // 0x005d6194: jal 0x5d9860
    a2 = 0xc;                                                   // 0x005d6198: addiu $a2, $zero, 0xc
    goto label_0x5d622c;                                        // 0x005d619c: b 0x5d622c
    /* nop */                                                   // 0x005d61a0: nop 
label_0x5d61a4:
    a1 = 1;                                                     // 0x005d61a4: addiu $a1, $zero, 1
    func_005d9860();  // 5d9860                                 // 0x005d61a8: jal 0x5d9860
    a2 = 9;                                                     // 0x005d61ac: addiu $a2, $zero, 9
    goto label_0x5d622c;                                        // 0x005d61b0: b 0x5d622c
    /* nop */                                                   // 0x005d61b4: nop 
label_0x5d61b8:
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005d61b8: mtc1 $v1, $f1
    /* nop */                                                   // 0x005d61bc: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005d61c0: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5d6208;                          // 0x005d61c4: bc1t 0x5d6208
    /* nop */                                                   // 0x005d61c8: nop 
    v1 = *(int16_t*)((s0) + 0xc);                               // 0x005d61cc: lh $v1, 0xc($s0)
    v1 = v1 + -1;                                               // 0x005d61d0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x005d61d4: sh $v1, 0xc($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005d61d8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d61dc: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5d6208;                           // 0x005d61e0: bgez $v1, 0x5d6208
    a0 = s0;                                                    // 0x005d61e4: move $a0, $s0
    func_00612150();  // 612150                                 // 0x005d61e8: jal 0x612150
    a1 = 0xfa;                                                  // 0x005d61ec: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x5d6208;                           // 0x005d61f0: beqz $v0, 0x5d6208
    a0 = s0;                                                    // 0x005d61f4: move $a0, $s0
    func_005d8fc0();  // 5d8fc0                                 // 0x005d61f8: jal 0x5d8fc0
    /* nop */                                                   // 0x005d61fc: nop 
    goto label_0x5d622c;                                        // 0x005d6200: b 0x5d622c
    /* nop */                                                   // 0x005d6204: nop 
label_0x5d6208:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005d6208: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x005d620c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005d6210: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005d6214: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005d6218: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5d622c;                           // 0x005d621c: bgez $v1, 0x5d622c
    a0 = s0;                                                    // 0x005d6220: move $a0, $s0
    func_005d8c20();  // 5d8c20                                 // 0x005d6224: jal 0x5d8c20
    /* nop */                                                   // 0x005d6228: nop 
label_0x5d622c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d622c: ld $ra, 0x10($sp)
label_0x5d6230:
    s0 = *(vec128_t*)(sp);                                      // 0x005d6230: lq $s0, 0($sp)
    return;                                                     // 0x005d6234: jr $ra
    sp = sp + 0x20;                                             // 0x005d6238: addiu $sp, $sp, 0x20
}