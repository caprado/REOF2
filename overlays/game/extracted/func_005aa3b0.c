void func_005aa3b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005aa3b0: addiu $sp, $sp, -0x40
    v1 = 0x72 << 16;                                            // 0x005aa3b4: lui $v1, 0x72
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005aa3b8: sd $ra, 0x20($sp)
    v1 = 0x00719910;  // v1 + -0x66f0                           // 0x005aa3bc: addiu $v1, $v1, -0x66f0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005aa3c0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005aa3c4: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005aa3c8: move $s1, $a0
    s0 = *(int32_t*)((a0) + 0x28);                              // 0x005aa3cc: lw $s0, 0x28($a0)
    v1 = *(vec128_t*)(v1);                                      // 0x005aa3d0: lq $v1, 0($v1)
    a0 = sp + 0x30;                                             // 0x005aa3d4: addiu $a0, $sp, 0x30
    *(vec128_t*)(a0) = v1;                                      // 0x005aa3d8: sq $v1, 0($a0)
    a0 = *(uint16_t*)((s0) + 0x52);                             // 0x005aa3dc: lhu $a0, 0x52($s0)
    v1 = a0 & 0x8000;                                           // 0x005aa3e0: andi $v1, $a0, 0x8000
    if (v1 == 0) goto label_0x5aa404;                           // 0x005aa3e4: beqz $v1, 0x5aa404
    v1 = a0 & 0x4000;                                           // 0x005aa3e8: andi $v1, $a0, 0x4000
    func_00543a40();  // 543a40                                 // 0x005aa3ec: jal 0x543a40
    a0 = a0 & 0x1fff;                                           // 0x005aa3f0: andi $a0, $a0, 0x1fff
    if (v0 == 0) goto label_0x5aa46c;                           // 0x005aa3f4: beqz $v0, 0x5aa46c
    v1 = 3;                                                     // 0x005aa3f8: addiu $v1, $zero, 3
    goto label_0x5aa46c;                                        // 0x005aa3fc: b 0x5aa46c
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x005aa400: sb $v1, 8($s1)
label_0x5aa404:
    if (v1 == 0) goto label_0x5aa458;                           // 0x005aa404: beqz $v1, 0x5aa458
    a2 = 0x49 << 16;                                            // 0x005aa408: lui $a2, 0x49
    a3 = 0;                                                     // 0x005aa40c: move $a3, $zero
    a0 = 3;                                                     // 0x005aa410: addiu $a0, $zero, 3
    goto label_0x5aa43c;                                        // 0x005aa414: b 0x5aa43c
    a2 = 0x0048fe70;  // a2 + -0x190                            // 0x005aa418: addiu $a2, $a2, -0x190
label_0x5aa41c:
    v1 = *(uint16_t*)((s0) + 0x52);                             // 0x005aa41c: lhu $v1, 0x52($s0)
    a1 = a2 + a1;                                               // 0x005aa420: addu $a1, $a2, $a1
    a1 = *(uint16_t*)((a1) + 0x12f6);                           // 0x005aa424: lhu $a1, 0x12f6($a1)
    v1 = v1 & 0x1fff;                                           // 0x005aa428: andi $v1, $v1, 0x1fff
    if (a1 != v1) goto label_0x5aa438;                          // 0x005aa42c: bne $a1, $v1, 0x5aa438
    /* nop */                                                   // 0x005aa430: nop 
    *(uint8_t*)((s1) + 8) = a0;                                 // 0x005aa434: sb $a0, 8($s1)
label_0x5aa438:
    a3 = a3 + 1;                                                // 0x005aa438: addiu $a3, $a3, 1
label_0x5aa43c:
    at = 0x49 << 16;                                            // 0x005aa43c: lui $at, 0x49
    v1 = g_00490109;  // Global at 0x00490109                   // 0x005aa440: lbu $v1, 0x109($at)
    v1 = (a3 < v1) ? 1 : 0;                                     // 0x005aa444: slt $v1, $a3, $v1
    if (v1 != 0) goto label_0x5aa41c;                           // 0x005aa448: bnez $v1, 0x5aa41c
    a1 = a3 << 1;                                               // 0x005aa44c: sll $a1, $a3, 1
    goto label_0x5aa470;                                        // 0x005aa450: b 0x5aa470
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x005aa454: lbu $a0, 8($s1)
label_0x5aa458:
    func_005439e0();  // 5439e0                                 // 0x005aa458: jal 0x5439e0
    /* nop */                                                   // 0x005aa45c: nop 
    if (v0 == 0) goto label_0x5aa46c;                           // 0x005aa460: beqz $v0, 0x5aa46c
    v1 = 3;                                                     // 0x005aa464: addiu $v1, $zero, 3
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x005aa468: sb $v1, 8($s1)
label_0x5aa46c:
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x005aa46c: lbu $a0, 8($s1)
label_0x5aa470:
    v1 = 2;                                                     // 0x005aa470: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5aa500;                          // 0x005aa474: beq $a0, $v1, 0x5aa500
    v1 = 1;                                                     // 0x005aa478: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5aa4a0;                          // 0x005aa47c: beq $a0, $v1, 0x5aa4a0
    /* nop */                                                   // 0x005aa480: nop 
    if (a0 == 0) goto label_0x5aa494;                           // 0x005aa484: beqz $a0, 0x5aa494
    v1 = a0 + 1;                                                // 0x005aa488: addiu $v1, $a0, 1
    goto label_0x5aa534;                                        // 0x005aa48c: b 0x5aa534
    a0 = s1;                                                    // 0x005aa490: move $a0, $s1
label_0x5aa494:
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x005aa494: sb $v1, 8($s1)
    *(uint16_t*)((s1) + 0xc) = 0;                               // 0x005aa498: sh $zero, 0xc($s1)
    *(uint16_t*)((s1) + 0xe) = 0;                               // 0x005aa49c: sh $zero, 0xe($s1)
label_0x5aa4a0:
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x005aa4a0: lh $v1, 0xc($s1)
    v1 = v1 + -1;                                               // 0x005aa4a4: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x005aa4a8: sh $v1, 0xc($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005aa4ac: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005aa4b0: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5aa53c;                           // 0x005aa4b4: bgez $v1, 0x5aa53c
    /* nop */                                                   // 0x005aa4b8: nop 
    v0 = *(uint16_t*)((s0) + 0x52);                             // 0x005aa4bc: lhu $v0, 0x52($s0)
    v0 = v0 & 0x4000;                                           // 0x005aa4c0: andi $v0, $v0, 0x4000
    if (v0 == 0) goto label_0x5aa4e4;                           // 0x005aa4c4: beqz $v0, 0x5aa4e4
    a0 = s1 + 0x70;                                             // 0x005aa4c8: addiu $a0, $s1, 0x70
    a0 = s1 + 0x70;                                             // 0x005aa4cc: addiu $a0, $s1, 0x70
    a1 = s1 + 0xe;                                              // 0x005aa4d0: addiu $a1, $s1, 0xe
    func_005afe00();  // 5afe00                                 // 0x005aa4d4: jal 0x5afe00
    a2 = sp + 0x30;                                             // 0x005aa4d8: addiu $a2, $sp, 0x30
    goto label_0x5aa4f0;                                        // 0x005aa4dc: b 0x5aa4f0
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x005aa4e0: lbu $v1, 8($s1)
label_0x5aa4e4:
    func_005afca0();  // 5afca0                                 // 0x005aa4e4: jal 0x5afca0
    a1 = s1 + 0xe;                                              // 0x005aa4e8: addiu $a1, $s1, 0xe
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x005aa4ec: lbu $v1, 8($s1)
label_0x5aa4f0:
    v1 = v1 + 1;                                                // 0x005aa4f0: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x005aa4f4: sb $v1, 8($s1)
    goto label_0x5aa53c;                                        // 0x005aa4f8: b 0x5aa53c
    *(uint16_t*)((s1) + 0xc) = 0;                               // 0x005aa4fc: sh $zero, 0xc($s1)
label_0x5aa500:
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x005aa500: lh $v1, 0xc($s1)
    v1 = v1 + 1;                                                // 0x005aa504: addiu $v1, $v1, 1
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x005aa508: sh $v1, 0xc($s1)
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x005aa50c: lh $v1, 0xc($s1)
    v1 = (v1 < 4) ? 1 : 0;                                      // 0x005aa510: slti $v1, $v1, 4
    if (v1 != 0) goto label_0x5aa53c;                           // 0x005aa514: bnez $v1, 0x5aa53c
    /* nop */                                                   // 0x005aa518: nop 
    a0 = *(int16_t*)((s1) + 0xe);                               // 0x005aa51c: lh $a0, 0xe($s1)
    v1 = 1;                                                     // 0x005aa520: addiu $v1, $zero, 1
    a0 = a0 & 0xfff;                                            // 0x005aa524: andi $a0, $a0, 0xfff
    *(uint16_t*)((s1) + 0xc) = a0;                              // 0x005aa528: sh $a0, 0xc($s1)
    goto label_0x5aa53c;                                        // 0x005aa52c: b 0x5aa53c
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x005aa530: sb $v1, 8($s1)
label_0x5aa534:
    func_00545800();  // 545800                                 // 0x005aa534: jal 0x545800
    /* nop */                                                   // 0x005aa538: nop 
label_0x5aa53c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005aa53c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005aa540: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005aa544: lq $s0, 0($sp)
    return;                                                     // 0x005aa548: jr $ra
    sp = sp + 0x40;                                             // 0x005aa54c: addiu $sp, $sp, 0x40
}