void func_0019d450() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x0019d450: addiu $sp, $sp, -0xb0
    v0 = 0;                                                     // 0x0019d454: move $v0, $zero
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x0019d458: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x0019d45c: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0019d460: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0019d464: sq $s6, 0x60($sp)
    s7 = a1;                                                    // 0x0019d468: move $s7, $a1
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0019d46c: sq $s5, 0x50($sp)
    s6 = a0;                                                    // 0x0019d470: move $s6, $a0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0019d474: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0019d478: sq $s3, 0x30($sp)
    s4 = 0;                                                     // 0x0019d47c: move $s4, $zero
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0019d480: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0019d484: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x0019d488: move $s2, $zero
    goto label_0x19d5a8;                                        // 0x0019d48c: b 0x19d5a8
    *(vec128_t*)(sp) = s0;                                      // 0x0019d490: sq $s0, 0($sp)
label_0x19d494:
    a2 = 0x29 << 16;                                            // 0x0019d494: lui $a2, 0x29
    v1 = s7 + v1;                                               // 0x0019d498: addu $v1, $s7, $v1
    a0 = 0xffff << 16;                                          // 0x0019d49c: lui $a0, 0xffff
    a1 = *(int32_t*)(v1);                                       // 0x0019d4a0: lw $a1, 0($v1)
    a2 = 0x00288c80;  // a2 + -0x7380                           // 0x0019d4a4: addiu $a2, $a2, -0x7380
    s3 = 0;                                                     // 0x0019d4a8: move $s3, $zero
    a0 = a1 & a0;                                               // 0x0019d4ac: and $a0, $a1, $a0
    s1 = a1 & 0xffff;                                           // 0x0019d4b0: andi $s1, $a1, 0xffff
    s0 = (unsigned)a0 >> 0x10;                                  // 0x0019d4b4: srl $s0, $a0, 0x10
    a3 = s1 + -1;                                               // 0x0019d4b8: addiu $a3, $s1, -1
    a0 = a3 << 3;                                               // 0x0019d4bc: sll $a0, $a3, 3
    v1 = 0x28 << 16;                                            // 0x0019d4c0: lui $v1, 0x28
    a1 = s0 + -1;                                               // 0x0019d4c4: addiu $a1, $s0, -1
    a3 = a0 - a3;                                               // 0x0019d4c8: subu $a3, $a0, $a3
    a0 = a1 << 3;                                               // 0x0019d4cc: sll $a0, $a1, 3
    v1 = 0x00285480;  // v1 + 0x5480                            // 0x0019d4d0: addiu $v1, $v1, 0x5480
    a0 = a0 - a1;                                               // 0x0019d4d4: subu $a0, $a0, $a1
    a0 = a0 << 3;                                               // 0x0019d4d8: sll $a0, $a0, 3
    a1 = a3 << 3;                                               // 0x0019d4dc: sll $a1, $a3, 3
    v1 = v1 + a0;                                               // 0x0019d4e0: addu $v1, $v1, $a0
    fp = a2 + a1;                                               // 0x0019d4e4: addu $fp, $a2, $a1
    *(uint32_t*)((sp) + 0xa0) = v1;                             // 0x0019d4e8: sw $v1, 0xa0($sp)
label_0x19d4ec:
    if (s3 != 0) goto label_0x19d50c;                           // 0x0019d4ec: bnez $s3, 0x19d50c
    /* nop */                                                   // 0x0019d4f0: nop 
    if (s1 == 0) goto label_0x19d594;                           // 0x0019d4f4: beqz $s1, 0x19d594
    at = ((unsigned)s1 < (unsigned)0x100) ? 1 : 0;              // 0x0019d4f8: sltiu $at, $s1, 0x100
    if (at == 0) goto label_0x19d594;                           // 0x0019d4fc: beqz $at, 0x19d594
    s5 = fp;                                                    // 0x0019d500: move $s5, $fp
    goto label_0x19d524;                                        // 0x0019d504: b 0x19d524
    v1 = *(int8_t*)((s5) + 0x35);                               // 0x0019d508: lb $v1, 0x35($s5)
label_0x19d50c:
    if (s0 == 0) goto label_0x19d594;                           // 0x0019d50c: beqz $s0, 0x19d594
    at = ((unsigned)s0 < (unsigned)0x100) ? 1 : 0;              // 0x0019d510: sltiu $at, $s0, 0x100
    if (at == 0) goto label_0x19d594;                           // 0x0019d514: beqz $at, 0x19d594
    /* nop */                                                   // 0x0019d518: nop 
    s5 = *(int32_t*)((sp) + 0xa0);                              // 0x0019d51c: lw $s5, 0xa0($sp)
    v1 = *(int8_t*)((s5) + 0x35);                               // 0x0019d520: lb $v1, 0x35($s5)
label_0x19d524:
    if (v1 != 0) goto label_0x19d594;                           // 0x0019d524: bnez $v1, 0x19d594
    /* nop */                                                   // 0x0019d528: nop 
    a1 = *(int16_t*)((s5) + 0x12);                              // 0x0019d52c: lh $a1, 0x12($s5)
    func_0019ed40();  // 19ed40                                 // 0x0019d530: jal 0x19ed40
    a0 = *(int16_t*)((s5) + 0x10);                              // 0x0019d534: lh $a0, 0x10($s5)
    v1 = -1;                                                    // 0x0019d538: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x19d55c;                          // 0x0019d53c: beq $v0, $v1, 0x19d55c
    a0 = s5;                                                    // 0x0019d540: move $a0, $s5
    a0 = v0;                                                    // 0x0019d544: move $a0, $v0
    func_0019e990();  // 19e990                                 // 0x0019d548: jal 0x19e990
    a1 = s5;                                                    // 0x0019d54c: move $a1, $s5
    goto label_0x19d584;                                        // 0x0019d550: b 0x19d584
    a0 = s5;                                                    // 0x0019d554: move $a0, $s5
label_0x19d558:
    a0 = s5;                                                    // 0x0019d558: move $a0, $s5
label_0x19d55c:
    a1 = s7;                                                    // 0x0019d55c: move $a1, $s7
    func_0019ee10();  // 19ee10                                 // 0x0019d560: jal 0x19ee10
    a2 = s6;                                                    // 0x0019d564: move $a2, $s6
    v1 = -1;                                                    // 0x0019d568: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x19d558;                          // 0x0019d56c: beq $v0, $v1, 0x19d558
    /* nop */                                                   // 0x0019d570: nop 
    a0 = v0;                                                    // 0x0019d574: move $a0, $v0
    func_0019ea90();  // 19ea90                                 // 0x0019d578: jal 0x19ea90
    a1 = s5;                                                    // 0x0019d57c: move $a1, $s5
    a0 = s5;                                                    // 0x0019d580: move $a0, $s5
label_0x19d584:
    func_0019cb80();  // 19cb80                                 // 0x0019d584: jal 0x19cb80
    /* nop */                                                   // 0x0019d588: nop 
    v0 = s5;                                                    // 0x0019d58c: move $v0, $s5
    s2 = s2 + 1;                                                // 0x0019d590: addiu $s2, $s2, 1
label_0x19d594:
    s3 = s3 + 1;                                                // 0x0019d594: addiu $s3, $s3, 1
    v1 = (s3 < 2) ? 1 : 0;                                      // 0x0019d598: slti $v1, $s3, 2
    if (v1 != 0) goto label_0x19d4ec;                           // 0x0019d59c: bnez $v1, 0x19d4ec
    /* nop */                                                   // 0x0019d5a0: nop 
    s4 = s4 + 1;                                                // 0x0019d5a4: addiu $s4, $s4, 1
label_0x19d5a8:
    v1 = (s4 < s6) ? 1 : 0;                                     // 0x0019d5a8: slt $v1, $s4, $s6
    if (v1 != 0) goto label_0x19d494;                           // 0x0019d5ac: bnez $v1, 0x19d494
    v1 = s4 << 2;                                               // 0x0019d5b0: sll $v1, $s4, 2
    if (v0 == 0) goto label_0x19d5fc;                           // 0x0019d5b4: beqz $v0, 0x19d5fc
    a0 = 0;                                                     // 0x0019d5b8: move $a0, $zero
    func_0018c750();  // 18c750                                 // 0x0019d5bc: jal 0x18c750
    /* nop */                                                   // 0x0019d5c0: nop 
    a0 = v0;                                                    // 0x0019d5c4: move $a0, $v0
    func_0018dc30();  // 18dc30                                 // 0x0019d5c8: jal 0x18dc30
    a1 = 0x10;                                                  // 0x0019d5cc: addiu $a1, $zero, 0x10
    s0 = v0;                                                    // 0x0019d5d0: move $s0, $v0
    a1 = 1;                                                     // 0x0019d5d4: addiu $a1, $zero, 1
    func_0018cba0();  // 18cba0                                 // 0x0019d5d8: jal 0x18cba0
    a0 = s0;                                                    // 0x0019d5dc: move $a0, $s0
    a1 = (int64_t)s0 << 0x24;                                   // 0x0019d5e0: dsll32 $a1, $s0, 4
    a3 = 0x29 << 16;                                            // 0x0019d5e4: lui $a3, 0x29
    a1 = (uint64_t)a1 >> 0x24;                                  // 0x0019d5e8: dsrl32 $a1, $a1, 4
    a2 = s0;                                                    // 0x0019d5ec: move $a2, $s0
    a0 = 0;                                                     // 0x0019d5f0: move $a0, $zero
    func_0018ce40();  // 18ce40                                 // 0x0019d5f4: jal 0x18ce40
    a3 = 0x0028fcb0;  // a3 + -0x350                            // 0x0019d5f8: addiu $a3, $a3, -0x350
label_0x19d5fc:
    v0 = s2;                                                    // 0x0019d5fc: move $v0, $s2
    ra = *(int64_t*)((sp) + 0x90);                              // 0x0019d600: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x0019d604: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x0019d608: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0019d60c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0019d610: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0019d614: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0019d618: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0019d61c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0019d620: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0019d624: lq $s0, 0($sp)
    return;                                                     // 0x0019d628: jr $ra
    sp = sp + 0xb0;                                             // 0x0019d62c: addiu $sp, $sp, 0xb0
}