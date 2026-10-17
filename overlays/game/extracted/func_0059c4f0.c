void func_0059c4f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x0059c4f0: addiu $sp, $sp, -0xf0
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x0059c4f4: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0059c4f8: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0059c4fc: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0059c500: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059c504: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059c508: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059c50c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059c510: sq $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 0x50);                              // 0x0059c514: lw $v0, 0x50($a0)
    if (v0 == 0) goto label_0x59c528;                           // 0x0059c518: beqz $v0, 0x59c528
    s5 = a0;                                                    // 0x0059c51c: move $s5, $a0
    goto label_0x59c6b0;                                        // 0x0059c520: b 0x59c6b0
    v0 = 0;                                                     // 0x0059c524: move $v0, $zero
label_0x59c528:
    func_00597420();  // 597420                                 // 0x0059c528: jal 0x597420
    a0 = 0;                                                     // 0x0059c52c: move $a0, $zero
    s4 = v0;                                                    // 0x0059c530: move $s4, $v0
    if (s4 != 0) goto label_0x59c544;                           // 0x0059c534: bnez $s4, 0x59c544
    /* nop */                                                   // 0x0059c538: nop 
    goto label_0x59c6b4;                                        // 0x0059c53c: b 0x59c6b4
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0059c540: ld $ra, 0x70($sp)
label_0x59c544:
    v0 = 0x85;                                                  // 0x0059c544: addiu $v0, $zero, 0x85
    v1 = 1;                                                     // 0x0059c548: addiu $v1, $zero, 1
    *(uint8_t*)((s4) + 0x30) = v0;                              // 0x0059c54c: sb $v0, 0x30($s4)
    a0 = sp + 0xe0;                                             // 0x0059c550: addiu $a0, $sp, 0xe0
    *(uint8_t*)((s4) + 0x31) = v1;                              // 0x0059c554: sb $v1, 0x31($s4)
    v0 = 0x47 << 16;                                            // 0x0059c558: lui $v0, 0x47
    *(uint8_t*)((s4) + 0x3d) = 0;                               // 0x0059c55c: sb $zero, 0x3d($s4)
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0059c560: addiu $v0, $v0, 0x47e0
    v1 = *(uint8_t*)((s5) + 0x32);                              // 0x0059c564: lbu $v1, 0x32($s5)
    *(uint8_t*)((s4) + 0x32) = v1;                              // 0x0059c568: sb $v1, 0x32($s4)
    v1 = *(int32_t*)((s5) + 0x44);                              // 0x0059c56c: lw $v1, 0x44($s5)
    v1 = v1 << 6;                                               // 0x0059c570: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x0059c574: addu $v0, $v0, $v1
    func_0018fe90();  // 18fe90                                 // 0x0059c578: jal 0x18fe90
    a1 = v0 + 0xb20;                                            // 0x0059c57c: addiu $a1, $v0, 0xb20
    v1 = *(int32_t*)((s5) + 0x44);                              // 0x0059c580: lw $v1, 0x44($s5)
    v0 = 0x47 << 16;                                            // 0x0059c584: lui $v0, 0x47
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0059c588: addiu $v0, $v0, 0x47e0
    a0 = sp + 0x80;                                             // 0x0059c58c: addiu $a0, $sp, 0x80
    v1 = v1 << 6;                                               // 0x0059c590: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x0059c594: addu $v0, $v0, $v1
    func_001911e0();  // 1911e0                                 // 0x0059c598: jal 0x1911e0
    a1 = v0 + 0xb20;                                            // 0x0059c59c: addiu $a1, $v0, 0xb20
    s3 = 0;                                                     // 0x0059c5a0: move $s3, $zero
    s2 = sp + 0xd4;                                             // 0x0059c5a4: addiu $s2, $sp, 0xd4
    s6 = sp + 0xd8;                                             // 0x0059c5a8: addiu $s6, $sp, 0xd8
    s1 = sp + 0xc8;                                             // 0x0059c5ac: addiu $s1, $sp, 0xc8
label_0x59c5b0:
    s0 = s3 << 3;                                               // 0x0059c5b0: sll $s0, $s3, 3
    a0 = sp + 0xd0;                                             // 0x0059c5b4: addiu $a0, $sp, 0xd0
    v0 = s5 + s0;                                               // 0x0059c5b8: addu $v0, $s5, $s0
    a1 = a0;                                                    // 0x0059c5bc: move $a1, $a0
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0059c5c0: lwc1 $f0, 0($v0)
    a2 = sp + 0xe0;                                             // 0x0059c5c4: addiu $a2, $sp, 0xe0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0059c5c8: cvt.s.w $f0, $f0
    *(float*)((sp) + 0xd0) = FPU_F0;  // Store float            // 0x0059c5cc: swc1 $f0, 0xd0($sp)
    *(uint32_t*)(s2) = 0;                                       // 0x0059c5d0: sw $zero, 0($s2)
    FPU_F0 = *(float*)((v0) + 4);  // Load float                // 0x0059c5d4: lwc1 $f0, 4($v0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0059c5d8: cvt.s.w $f0, $f0
    func_00343560();  // 343560                                 // 0x0059c5dc: jal 0x343560
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x0059c5e0: swc1 $f0, 0($s6)
    a0 = sp + 0xc0;                                             // 0x0059c5e4: addiu $a0, $sp, 0xc0
    a1 = sp + 0xd0;                                             // 0x0059c5e8: addiu $a1, $sp, 0xd0
    func_00191780();  // 191780                                 // 0x0059c5ec: jal 0x191780
    a2 = sp + 0x80;                                             // 0x0059c5f0: addiu $a2, $sp, 0x80
    v0 = 1;                                                     // 0x0059c5f4: addiu $v0, $zero, 1
    if (s3 == v0) goto label_0x59c610;                          // 0x0059c5f8: beq $s3, $v0, 0x59c610
    v0 = 0x4270 << 16;                                          // 0x0059c5fc: lui $v0, 0x4270
    v0 = 2;                                                     // 0x0059c600: addiu $v0, $zero, 2
    if (s3 != v0) goto label_0x59c618;                          // 0x0059c604: bne $s3, $v0, 0x59c618
    v0 = 0xc270 << 16;                                          // 0x0059c608: lui $v0, 0xc270
    v0 = 0x4270 << 16;                                          // 0x0059c60c: lui $v0, 0x4270
label_0x59c610:
    goto label_0x59c61c;                                        // 0x0059c610: b 0x59c61c
    *(uint32_t*)(s1) = v0;                                      // 0x0059c614: sw $v0, 0($s1)
label_0x59c618:
    *(uint32_t*)(s1) = v0;                                      // 0x0059c618: sw $v0, 0($s1)
label_0x59c61c:
    v1 = *(int32_t*)((s5) + 0x44);                              // 0x0059c61c: lw $v1, 0x44($s5)
    v0 = 0x47 << 16;                                            // 0x0059c620: lui $v0, 0x47
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0059c624: addiu $v0, $v0, 0x47e0
    a0 = sp + 0xd0;                                             // 0x0059c628: addiu $a0, $sp, 0xd0
    a1 = sp + 0xc0;                                             // 0x0059c62c: addiu $a1, $sp, 0xc0
    v1 = v1 << 6;                                               // 0x0059c630: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x0059c634: addu $v0, $v0, $v1
    func_00191780();  // 191780                                 // 0x0059c638: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x0059c63c: addiu $a2, $v0, 0xb20
    a0 = sp + 0xc0;                                             // 0x0059c640: addiu $a0, $sp, 0xc0
    a1 = sp + 0xe0;                                             // 0x0059c644: addiu $a1, $sp, 0xe0
    func_003434f0();  // 3434f0                                 // 0x0059c648: jal 0x3434f0
    a2 = sp + 0xd0;                                             // 0x0059c64c: addiu $a2, $sp, 0xd0
    FPU_F0 = *(float*)((sp) + 0xc0);  // Load float             // 0x0059c650: lwc1 $f0, 0xc0($sp)
    s3 = s3 + 1;                                                // 0x0059c654: addiu $s3, $s3, 1
    a0 = s4 + s0;                                               // 0x0059c658: addu $a0, $s4, $s0
    v0 = ((unsigned)s3 < (unsigned)4) ? 1 : 0;                  // 0x0059c65c: sltiu $v0, $s3, 4
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0059c660: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0059c664: mfc1 $v1, $f0
    /* nop */                                                   // 0x0059c668: nop 
    *(uint32_t*)(a0) = v1;                                      // 0x0059c66c: sw $v1, 0($a0)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x0059c670: lwc1 $f0, 0($s1)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0059c674: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0059c678: mfc1 $v1, $f0
    if (v0 != 0) goto label_0x59c5b0;                           // 0x0059c67c: bnez $v0, 0x59c5b0
    *(uint32_t*)((a0) + 4) = v1;                                // 0x0059c680: sw $v1, 4($a0)
    v0 = *(int32_t*)((s5) + 0x20);                              // 0x0059c684: lw $v0, 0x20($s5)
    a0 = s4 + 0x40;                                             // 0x0059c688: addiu $a0, $s4, 0x40
    a1 = 0;                                                     // 0x0059c68c: move $a1, $zero
    a2 = 0x80;                                                  // 0x0059c690: addiu $a2, $zero, 0x80
    *(uint32_t*)((s4) + 0x20) = v0;                             // 0x0059c694: sw $v0, 0x20($s4)
    v0 = *(int32_t*)((s5) + 0x24);                              // 0x0059c698: lw $v0, 0x24($s5)
    func_00107c70();  // 107c70                                 // 0x0059c69c: jal 0x107c70
    *(uint32_t*)((s4) + 0x24) = v0;                             // 0x0059c6a0: sw $v0, 0x24($s4)
    *(uint32_t*)((s4) + 0x40) = s5;                             // 0x0059c6a4: sw $s5, 0x40($s4)
    v0 = s4;                                                    // 0x0059c6a8: move $v0, $s4
    *(uint8_t*)((s4) + 0x3c) = 0;                               // 0x0059c6ac: sb $zero, 0x3c($s4)
label_0x59c6b0:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0059c6b0: ld $ra, 0x70($sp)
label_0x59c6b4:
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0059c6b4: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0059c6b8: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0059c6bc: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059c6c0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059c6c4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059c6c8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059c6cc: lq $s0, 0($sp)
    return;                                                     // 0x0059c6d0: jr $ra
    sp = sp + 0xf0;                                             // 0x0059c6d4: addiu $sp, $sp, 0xf0
}