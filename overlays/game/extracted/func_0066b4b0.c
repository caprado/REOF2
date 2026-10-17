void func_0066b4b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0066b4b0: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x0066b4b4: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0066b4b8: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x0066b4bc: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0066b4c0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0066b4c4: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xc9e) = a1;                             // 0x0066b4c8: sb $a1, 0xc9e($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x0066b4cc: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x66b5c0;                          // 0x0066b4d0: beq $v1, $a1, 0x66b5c0
    s0 = a0;                                                    // 0x0066b4d4: move $s0, $a0
    if (v1 == 0) goto label_0x66b4e8;                           // 0x0066b4d8: beqz $v1, 0x66b4e8
    /* nop */                                                   // 0x0066b4dc: nop 
    goto label_0x66b660;                                        // 0x0066b4e0: b 0x66b660
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0066b4e4: ld $ra, 0x10($sp)
label_0x66b4e8:
    v1 = v1 + 1;                                                // 0x0066b4e8: addiu $v1, $v1, 1
    v0 = 0x14;                                                  // 0x0066b4ec: addiu $v0, $zero, 0x14
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0066b4f0: sb $v1, 0xa($s0)
    *(uint16_t*)((s0) + 0xcd4) = v0;                            // 0x0066b4f4: sh $v0, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x0066b4f8: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcc8);  // Load float            // 0x0066b4fc: lwc1 $f0, 0xcc8($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0066b500: mtc1 $v0, $f1
    /* nop */                                                   // 0x0066b504: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0066b508: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0066b50c: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcc8) = FPU_F0;  // Store float           // 0x0066b510: swc1 $f0, 0xcc8($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x0066b514: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xccc);  // Load float            // 0x0066b518: lwc1 $f0, 0xccc($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0066b51c: mtc1 $v0, $f1
    /* nop */                                                   // 0x0066b520: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0066b524: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0066b528: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xccc) = FPU_F0;  // Store float           // 0x0066b52c: swc1 $f0, 0xccc($s0)
    v0 = *(int16_t*)((s0) + 0xcd4);                             // 0x0066b530: lh $v0, 0xcd4($s0)
    FPU_F0 = *(float*)((s0) + 0xcd0);  // Load float            // 0x0066b534: lwc1 $f0, 0xcd0($s0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0066b538: mtc1 $v0, $f1
    /* nop */                                                   // 0x0066b53c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0066b540: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0066b544: div.s $f0, $f0, $f1
    *(float*)((s0) + 0xcd0) = FPU_F0;  // Store float           // 0x0066b548: swc1 $f0, 0xcd0($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x0066b54c: lh $v1, 0xcd4($s0)
    v0 = *(int16_t*)((s0) + 0xcd8);                             // 0x0066b550: lh $v0, 0xcd8($s0)
    lo = v0 / v1; hi = v0 % v1;                                 // 0x0066b554: div $zero, $v0, $v1
    /* nop */                                                   // 0x0066b558: nop 
    /* nop */                                                   // 0x0066b55c: nop 
    v0 = lo;                                                    // 0x0066b560: mflo $v0
    *(uint16_t*)((s0) + 0xcd8) = v0;                            // 0x0066b564: sh $v0, 0xcd8($s0)
    v0 = *(uint8_t*)((s0) + 0xce2);                             // 0x0066b568: lbu $v0, 0xce2($s0)
    if (v0 == 0) goto label_0x66b59c;                           // 0x0066b56c: beqz $v0, 0x66b59c
    v0 = 0x4120 << 16;                                          // 0x0066b570: lui $v0, 0x4120
    v0 = 0x4120 << 16;                                          // 0x0066b574: lui $v0, 0x4120
    a1 = 3;                                                     // 0x0066b578: addiu $a1, $zero, 3
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0066b57c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0066b580: mtc1 $v0, $f13
    func_00669b60();  // 669b60                                 // 0x0066b584: jal 0x669b60
    a2 = 0;                                                     // 0x0066b588: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x0066b58c: jal 0x55efb0
    a0 = s0;                                                    // 0x0066b590: move $a0, $s0
    goto label_0x66b65c;                                        // 0x0066b594: b 0x66b65c
    /* nop */                                                   // 0x0066b598: nop 
label_0x66b59c:
    a1 = 2;                                                     // 0x0066b59c: addiu $a1, $zero, 2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0066b5a0: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0066b5a4: mtc1 $v0, $f13
    func_00669b60();  // 669b60                                 // 0x0066b5a8: jal 0x669b60
    a2 = 0;                                                     // 0x0066b5ac: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x0066b5b0: jal 0x55efb0
    a0 = s0;                                                    // 0x0066b5b4: move $a0, $s0
    goto label_0x66b65c;                                        // 0x0066b5b8: b 0x66b65c
    /* nop */                                                   // 0x0066b5bc: nop 
label_0x66b5c0:
    v0 = 0x3f80 << 16;                                          // 0x0066b5c0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0066b5c4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0066b5c8: jal 0x55eb00
    /* nop */                                                   // 0x0066b5cc: nop 
    a0 = s0 + 0x38;                                             // 0x0066b5d0: addiu $a0, $s0, 0x38
    a1 = s0 + 0xcc8;                                            // 0x0066b5d4: addiu $a1, $s0, 0xcc8
    func_003434f0();  // 3434f0                                 // 0x0066b5d8: jal 0x3434f0
    a2 = a0;                                                    // 0x0066b5dc: move $a2, $a0
    a0 = *(int16_t*)((s0) + 0x92);                              // 0x0066b5e0: lh $a0, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd8);                             // 0x0066b5e4: lh $v1, 0xcd8($s0)
    v1 = a0 + v1;                                               // 0x0066b5e8: addu $v1, $a0, $v1
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0066b5ec: sh $v1, 0x92($s0)
    v1 = *(int16_t*)((s0) + 0xcd4);                             // 0x0066b5f0: lh $v1, 0xcd4($s0)
    v1 = v1 + -1;                                               // 0x0066b5f4: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xcd4) = v1;                            // 0x0066b5f8: sh $v1, 0xcd4($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0066b5fc: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0066b600: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x66b65c;                            // 0x0066b604: bgtz $v1, 0x66b65c
    /* nop */                                                   // 0x0066b608: nop 
    FPU_F2 = *(float*)((s0) + 0xcbc);  // Load float            // 0x0066b60c: lwc1 $f2, 0xcbc($s0)
    FPU_F1 = *(float*)((s0) + 0xcc0);  // Load float            // 0x0066b610: lwc1 $f1, 0xcc0($s0)
    FPU_F0 = *(float*)((s0) + 0xcc4);  // Load float            // 0x0066b614: lwc1 $f0, 0xcc4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x0066b618: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0066b61c: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0066b620: swc1 $f0, 0x40($s0)
    v1 = *(int16_t*)((s0) + 0xcd6);                             // 0x0066b624: lh $v1, 0xcd6($s0)
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x0066b628: sh $v1, 0x92($s0)
    v1 = *(uint8_t*)((s0) + 0xcda);                             // 0x0066b62c: lbu $v1, 0xcda($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0066b630: sb $v1, 8($s0)
    v1 = *(uint8_t*)((s0) + 0xcdb);                             // 0x0066b634: lbu $v1, 0xcdb($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x0066b638: sb $v1, 9($s0)
    v1 = *(uint8_t*)((s0) + 0xcdc);                             // 0x0066b63c: lbu $v1, 0xcdc($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0066b640: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 0xcdd);                             // 0x0066b644: lbu $v1, 0xcdd($s0)
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x0066b648: sb $v1, 0xb($s0)
    v1 = *(int16_t*)((s0) + 0xcde);                             // 0x0066b64c: lh $v1, 0xcde($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x0066b650: sh $v1, 0xc($s0)
    v1 = *(int16_t*)((s0) + 0xce0);                             // 0x0066b654: lh $v1, 0xce0($s0)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0066b658: sh $v1, 0xe($s0)
label_0x66b65c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0066b65c: ld $ra, 0x10($sp)
label_0x66b660:
    s0 = *(vec128_t*)(sp);                                      // 0x0066b660: lq $s0, 0($sp)
    return;                                                     // 0x0066b664: jr $ra
    sp = sp + 0x20;                                             // 0x0066b668: addiu $sp, $sp, 0x20
}