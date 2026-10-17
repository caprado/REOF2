void func_0058c3c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0058c3c0: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x0058c3c4: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058c3c8: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x0058c3cc: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0058c3d0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0058c3d4: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xc9e) = a1;                             // 0x0058c3d8: sb $a1, 0xc9e($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x0058c3dc: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x58c4bc;                          // 0x0058c3e0: beq $v1, $a1, 0x58c4bc
    s0 = a0;                                                    // 0x0058c3e4: move $s0, $a0
    if (v1 == 0) goto label_0x58c3f8;                           // 0x0058c3e8: beqz $v1, 0x58c3f8
    /* nop */                                                   // 0x0058c3ec: nop 
    goto label_0x58c55c;                                        // 0x0058c3f0: b 0x58c55c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058c3f4: ld $ra, 0x10($sp)
label_0x58c3f8:
    v1 = v1 + 1;                                                // 0x0058c3f8: addiu $v1, $v1, 1
    v0 = 0x14;                                                  // 0x0058c3fc: addiu $v0, $zero, 0x14
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0058c400: sb $v1, 0xa($s0)
    *(uint16_t*)((s0) + 0xcd4) = v0;                            // 0x0058c404: sh $v0, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x0058c408: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcc8);  // Load float            // 0x0058c40c: lwc1 $f0, 0xcc8($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0058c410: mtc1 $v0, $f1
    /* nop */                                                   // 0x0058c414: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0058c418: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0058c41c: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcc8) = FPU_F0;  // Store float           // 0x0058c420: swc1 $f0, 0xcc8($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x0058c424: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xccc);  // Load float            // 0x0058c428: lwc1 $f0, 0xccc($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0058c42c: mtc1 $v0, $f1
    /* nop */                                                   // 0x0058c430: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0058c434: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0058c438: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xccc) = FPU_F0;  // Store float           // 0x0058c43c: swc1 $f0, 0xccc($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x0058c440: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcd0);  // Load float            // 0x0058c444: lwc1 $f0, 0xcd0($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0058c448: mtc1 $v0, $f1
    /* nop */                                                   // 0x0058c44c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0058c450: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0058c454: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcd0) = FPU_F0;  // Store float           // 0x0058c458: swc1 $f0, 0xcd0($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x0058c45c: lh $v1, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd8);                             // 0x0058c460: lh $v0, 0xcd8($s0)
    lo = v0 / v1; hi = v0 % v1;                                 // 0x0058c464: div $zero, $v0, $v1
    /* nop */                                                   // 0x0058c468: nop 
    /* nop */                                                   // 0x0058c46c: nop 
    v0 = lo;                                                    // 0x0058c470: mflo $v0
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x0058c474: sh $v0, 0xcd8($s0)
    v0 = *(uint8_t*)((s0) + 0xce2);                             // 0x0058c478: lbu $v0, 0xce2($s0)
    if (v0 == 0) goto label_0x58c4a0;                           // 0x0058c47c: beqz $v0, 0x58c4a0
    /* nop */                                                   // 0x0058c480: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058c484: mtc1 $zero, $f12
    func_0058d9d0();  // 58d9d0                                 // 0x0058c488: jal 0x58d9d0
    a1 = 2;                                                     // 0x0058c48c: addiu $a1, $zero, 2
    func_0055efb0();  // 55efb0                                 // 0x0058c490: jal 0x55efb0
    a0 = s0;                                                    // 0x0058c494: move $a0, $s0
    goto label_0x58c558;                                        // 0x0058c498: b 0x58c558
    /* nop */                                                   // 0x0058c49c: nop 
label_0x58c4a0:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058c4a0: mtc1 $zero, $f12
    func_0058d9d0();  // 58d9d0                                 // 0x0058c4a4: jal 0x58d9d0
    /* nop */                                                   // 0x0058c4a8: nop 
    func_0055efb0();  // 55efb0                                 // 0x0058c4ac: jal 0x55efb0
    a0 = s0;                                                    // 0x0058c4b0: move $a0, $s0
    goto label_0x58c558;                                        // 0x0058c4b4: b 0x58c558
    /* nop */                                                   // 0x0058c4b8: nop 
label_0x58c4bc:
    v0 = 0x3f80 << 16;                                          // 0x0058c4bc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0058c4c0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0058c4c4: jal 0x55eb00
    /* nop */                                                   // 0x0058c4c8: nop 
    a0 = s0 + 0x38;                                             // 0x0058c4cc: addiu $a0, $s0, 0x38
    a1 = s0 + 0xcc8;                                            // 0x0058c4d0: addiu $a1, $s0, 0xcc8
    func_003434f0();  // 3434f0                                 // 0x0058c4d4: jal 0x3434f0
    a2 = a0;                                                    // 0x0058c4d8: move $a2, $a0
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x0058c4dc: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd8);                             // 0x0058c4e0: lh $v1, 0xcd8($s0)
    v1 = a0 + v1;                                               // 0x0058c4e4: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0058c4e8: sh $v1, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x0058c4ec: lh $v1, 0xcd4($s0)
    v1 = v1 + -1;                                               // 0x0058c4f0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xcd4) = v1;                            // 0x0058c4f4: sh $v1, 0xcd4($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0058c4f8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058c4fc: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x58c558;                            // 0x0058c500: bgtz $v1, 0x58c558
    /* nop */                                                   // 0x0058c504: nop 
    FPU_F2 = *(float*)((s0) + 0xcbc);  // Load float            // 0x0058c508: lwc1 $f2, 0xcbc($s0)
    FPU_F1 = *(float*)((s0) + 0xcc0);  // Load float            // 0x0058c50c: lwc1 $f1, 0xcc0($s0)
    FPU_F0 = *(float*)((s0) + 0xcc4);  // Load float            // 0x0058c510: lwc1 $f0, 0xcc4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x0058c514: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0058c518: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0058c51c: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x0058c520: lh $v1, 0xcd6($s0)
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0058c524: sh $v1, 0x92($s0)
    v1 = *(uint8_t*)((s0) + 0xcda);                             // 0x0058c528: lbu $v1, 0xcda($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0058c52c: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x0058c530: lbu $v1, 0xcdb($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0058c534: sb $v1, 9($s0)
    v1 = *(uint8_t*)((s0) + 0xcdc);                             // 0x0058c538: lbu $v1, 0xcdc($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0058c53c: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xcdd);                             // 0x0058c540: lbu $v1, 0xcdd($s0)
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x0058c544: sb $v1, 0xb($s0)
    v1 = *(int16_t*)((s0) + 0xcde);                             // 0x0058c548: lh $v1, 0xcde($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0058c54c: sh $v1, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0xce0);                             // 0x0058c550: lh $v1, 0xce0($s0)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0058c554: sh $v1, 0xe($s0)
label_0x58c558:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058c558: ld $ra, 0x10($sp)
label_0x58c55c:
    s0 = *(vec128_t*)(sp);                                      // 0x0058c55c: lq $s0, 0($sp)
    return;                                                     // 0x0058c560: jr $ra
    sp = sp + 0x20;                                             // 0x0058c564: addiu $sp, $sp, 0x20
}