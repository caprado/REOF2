/** @category game/entity @status complete @author caprado */
void func_005af510() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x005af510: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005af514: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005af518: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005af51c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005af520: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005af524: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x005af528: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x005af52c: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x2c);                              // 0x005af530: lw $v1, 0x2c($a0)
    if (v1 == 0) goto label_0x5af65c;                           // 0x005af534: beqz $v1, 0x5af65c
    s1 = t0;                                                    // 0x005af538: move $s1, $t0
    v1 = *(uint8_t*)((v1) + 2);                                 // 0x005af53c: lbu $v1, 2($v1)
    if (v1 != 0) goto label_0x5af65c;                           // 0x005af540: bnez $v1, 0x5af65c
    /* nop */                                                   // 0x005af544: nop 
    a0 = *(uint8_t*)((s3) + 0x1b);                              // 0x005af548: lbu $a0, 0x1b($s3)
    v1 = 2;                                                     // 0x005af54c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5af5b0;                          // 0x005af550: beq $a0, $v1, 0x5af5b0
    v1 = 1;                                                     // 0x005af554: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5af568;                          // 0x005af558: beq $a0, $v1, 0x5af568
    /* nop */                                                   // 0x005af55c: nop 
    goto label_0x5af660;                                        // 0x005af560: b 0x5af660
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005af564: ld $ra, 0x40($sp)
label_0x5af568:
    v0 = 0x3f80 << 16;                                          // 0x005af568: lui $v0, 0x3f80
    a1 = a2;                                                    // 0x005af56c: move $a1, $a2
    *(uint32_t*)((sp) + 0xa4) = v0;                             // 0x005af570: sw $v0, 0xa4($sp)
    a0 = sp + 0x50;                                             // 0x005af574: addiu $a0, $sp, 0x50
    a2 = sp + 0xa0;                                             // 0x005af578: addiu $a2, $sp, 0xa0
    *(uint32_t*)((sp) + 0xa0) = 0;                              // 0x005af57c: sw $zero, 0xa0($sp)
    func_001915d0();  // 1915d0                                 // 0x005af580: jal 0x1915d0
    *(uint32_t*)((sp) + 0xa8) = 0;                              // 0x005af584: sw $zero, 0xa8($sp)
    *(uint32_t*)((sp) + 0x88) = 0;                              // 0x005af588: sw $zero, 0x88($sp)
    a1 = sp + 0x50;                                             // 0x005af58c: addiu $a1, $sp, 0x50
    *(uint32_t*)((sp) + 0x84) = 0;                              // 0x005af590: sw $zero, 0x84($sp)
    *(uint32_t*)((sp) + 0x80) = 0;                              // 0x005af594: sw $zero, 0x80($sp)
    a3 = *(uint8_t*)((s3) + 0xd);                               // 0x005af598: lbu $a3, 0xd($s3)
    a0 = *(int32_t*)((s3) + 0x2c);                              // 0x005af59c: lw $a0, 0x2c($s3)
    func_005af680();  // 5af680                                 // 0x005af5a0: jal 0x5af680
    a2 = s3 + 0x1c;                                             // 0x005af5a4: addiu $a2, $s3, 0x1c
    goto label_0x5af65c;                                        // 0x005af5a8: b 0x5af65c
    /* nop */                                                   // 0x005af5ac: nop 
label_0x5af5b0:
    a2 = a3;                                                    // 0x005af5b0: move $a2, $a3
    func_003434f0();  // 3434f0                                 // 0x005af5b4: jal 0x3434f0
    a0 = sp + 0x90;                                             // 0x005af5b8: addiu $a0, $sp, 0x90
    *(uint32_t*)((sp) + 0xa0) = 0;                              // 0x005af5bc: sw $zero, 0xa0($sp)
    s0 = sp + 0xa4;                                             // 0x005af5c0: addiu $s0, $sp, 0xa4
    *(uint32_t*)(s0) = 0;                                       // 0x005af5c4: sw $zero, 0($s0)
    v0 = 0x3f80 << 16;                                          // 0x005af5c8: lui $v0, 0x3f80
    *(uint32_t*)((sp) + 0xa8) = v0;                             // 0x005af5cc: sw $v0, 0xa8($sp)
    a0 = sp + 0x50;                                             // 0x005af5d0: addiu $a0, $sp, 0x50
    a1 = sp + 0x90;                                             // 0x005af5d4: addiu $a1, $sp, 0x90
    a2 = s2;                                                    // 0x005af5d8: move $a2, $s2
    func_00190e20();  // 190e20                                 // 0x005af5dc: jal 0x190e20
    a3 = sp + 0xa0;                                             // 0x005af5e0: addiu $a3, $sp, 0xa0
    v0 = s1 & 0xff;                                             // 0x005af5e4: andi $v0, $s1, 0xff
    *(uint32_t*)((sp) + 0x88) = 0;                              // 0x005af5e8: sw $zero, 0x88($sp)
    v1 = v0 & 0x81;                                             // 0x005af5ec: andi $v1, $v0, 0x81
    *(uint32_t*)((sp) + 0x84) = 0;                              // 0x005af5f0: sw $zero, 0x84($sp)
    v0 = 0x81;                                                  // 0x005af5f4: addiu $v0, $zero, 0x81
    if (v1 != v0) goto label_0x5af648;                          // 0x005af5f8: bne $v1, $v0, 0x5af648
    *(uint32_t*)((sp) + 0x80) = 0;                              // 0x005af5fc: sw $zero, 0x80($sp)
    FPU_F3 = *(float*)(s2);  // Load float                      // 0x005af600: lwc1 $f3, 0($s2)
    v0 = 0x3f80 << 16;                                          // 0x005af604: lui $v0, 0x3f80
    FPU_F2 = *(float*)((s2) + 4);  // Load float                // 0x005af608: lwc1 $f2, 4($s2)
    a2 = sp + 0xa0;                                             // 0x005af60c: addiu $a2, $sp, 0xa0
    FPU_F1 = *(float*)((s2) + 8);  // Load float                // 0x005af610: lwc1 $f1, 8($s2)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005af614: mtc1 $v0, $f0
    *(float*)(a2) = FPU_F3;  // Store float                     // 0x005af618: swc1 $f3, 0($a2)
    *(float*)((a2) + 4) = FPU_F2;  // Store float               // 0x005af61c: swc1 $f2, 4($a2)
    *(float*)((a2) + 8) = FPU_F1;  // Store float               // 0x005af620: swc1 $f1, 8($a2)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x005af624: lwc1 $f1, 0($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005af628: add.s $f0, $f1, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005af62c: swc1 $f0, 0($s0)
    a3 = *(uint8_t*)((s3) + 0xd);                               // 0x005af630: lbu $a3, 0xd($s3)
    a0 = *(int32_t*)((s3) + 0x2c);                              // 0x005af634: lw $a0, 0x2c($s3)
    func_005afa00();  // 5afa00                                 // 0x005af638: jal 0x5afa00
    a1 = 0;                                                     // 0x005af63c: move $a1, $zero
    goto label_0x5af65c;                                        // 0x005af640: b 0x5af65c
    /* nop */                                                   // 0x005af644: nop 
label_0x5af648:
    a3 = *(uint8_t*)((s3) + 0xd);                               // 0x005af648: lbu $a3, 0xd($s3)
    a2 = s2;                                                    // 0x005af64c: move $a2, $s2
    a0 = *(int32_t*)((s3) + 0x2c);                              // 0x005af650: lw $a0, 0x2c($s3)
    func_005af680();  // 5af680                                 // 0x005af654: jal 0x5af680
    a1 = sp + 0x50;                                             // 0x005af658: addiu $a1, $sp, 0x50
label_0x5af65c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005af65c: ld $ra, 0x40($sp)
label_0x5af660:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005af660: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005af664: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005af668: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005af66c: lq $s0, 0($sp)
    return;                                                     // 0x005af670: jr $ra
    sp = sp + 0xb0;                                             // 0x005af674: addiu $sp, $sp, 0xb0
}