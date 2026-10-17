void func_005ca4d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005ca4d0: addiu $sp, $sp, -0x50
    v1 = 1;                                                     // 0x005ca4d4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005ca4d8: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005ca4dc: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005ca4e0: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005ca4e4: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005ca4e8: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x005ca4ec: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x005ca4f0: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x005ca4f4: move $s1, $a2
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x005ca4f8: lbu $v0, 2($a0)
    if (v0 == v1) goto label_0x5ca558;                          // 0x005ca4fc: beq $v0, $v1, 0x5ca558
    s0 = 0;                                                     // 0x005ca500: move $s0, $zero
    v0 = s2 & 0xff;                                             // 0x005ca504: andi $v0, $s2, 0xff
    if (v0 == v1) goto label_0x5ca53c;                          // 0x005ca508: beq $v0, $v1, 0x5ca53c
    /* nop */                                                   // 0x005ca50c: nop 
    if (v0 == 0) goto label_0x5ca520;                           // 0x005ca510: beqz $v0, 0x5ca520
    /* nop */                                                   // 0x005ca514: nop 
    goto label_0x5ca55c;                                        // 0x005ca518: b 0x5ca55c
    a0 = s3;                                                    // 0x005ca51c: move $a0, $s3
label_0x5ca520:
    at = 0x49 << 16;                                            // 0x005ca520: lui $at, 0x49
    v1 = *(uint8_t*)((s3) + 3);                                 // 0x005ca524: lbu $v1, 3($s3)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x005ca528: lbu $v0, 0x12bd($at)
    if (v1 == v0) goto label_0x5ca558;                          // 0x005ca52c: beq $v1, $v0, 0x5ca558
    /* nop */                                                   // 0x005ca530: nop 
    goto label_0x5ca5e8;                                        // 0x005ca534: b 0x5ca5e8
    v0 = -1;                                                    // 0x005ca538: addiu $v0, $zero, -1
label_0x5ca53c:
    at = 0x49 << 16;                                            // 0x005ca53c: lui $at, 0x49
    v1 = *(uint8_t*)((s3) + 3);                                 // 0x005ca540: lbu $v1, 3($s3)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x005ca544: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x5ca558;                          // 0x005ca548: bne $v1, $v0, 0x5ca558
    /* nop */                                                   // 0x005ca54c: nop 
    goto label_0x5ca5e8;                                        // 0x005ca550: b 0x5ca5e8
    v0 = -1;                                                    // 0x005ca554: addiu $v0, $zero, -1
label_0x5ca558:
    a0 = s3;                                                    // 0x005ca558: move $a0, $s3
label_0x5ca55c:
    func_005c5e00();  // 5c5e00                                 // 0x005ca55c: jal 0x5c5e00
    a1 = 0x1a3;                                                 // 0x005ca560: addiu $a1, $zero, 0x1a3
    v0 = v0 & 0xff;                                             // 0x005ca564: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x5ca584;                           // 0x005ca568: bnez $v0, 0x5ca584
    v1 = (int64_t)s0 << 0x38;                                   // 0x005ca56c: dsll32 $v1, $s0, 0x18
    func_005885c0();  // 5885c0                                 // 0x005ca570: jal 0x5885c0
    a0 = s1;                                                    // 0x005ca574: move $a0, $s1
    s0 = (int64_t)v0 << 0x38;                                   // 0x005ca578: dsll32 $s0, $v0, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005ca57c: dsra32 $s0, $s0, 0x18
    v1 = (int64_t)s0 << 0x38;                                   // 0x005ca580: dsll32 $v1, $s0, 0x18
label_0x5ca584:
    v0 = 1;                                                     // 0x005ca584: addiu $v0, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005ca588: dsra32 $v1, $v1, 0x18
    if (v1 == v0) goto label_0x5ca59c;                          // 0x005ca58c: beq $v1, $v0, 0x5ca59c
    /* nop */                                                   // 0x005ca590: nop 
    goto label_0x5ca5e8;                                        // 0x005ca594: b 0x5ca5e8
    v0 = 0;                                                     // 0x005ca598: move $v0, $zero
label_0x5ca59c:
    a0 = *(uint8_t*)((s3) + 0xc8c);                             // 0x005ca59c: lbu $a0, 0xc8c($s3)
    v0 = s1 & 0xff;                                             // 0x005ca5a0: andi $v0, $s1, 0xff
    if (a0 != v0) goto label_0x5ca5c0;                          // 0x005ca5a4: bne $a0, $v0, 0x5ca5c0
    v1 = s2 & 0xff;                                             // 0x005ca5a8: andi $v1, $s2, 0xff
    func_00586060();  // 586060                                 // 0x005ca5ac: jal 0x586060
    /* nop */                                                   // 0x005ca5b0: nop 
    *(uint8_t*)((s3) + 0xc8c) = 0;                              // 0x005ca5b4: sb $zero, 0xc8c($s3)
    *(uint16_t*)((s3) + 0xcb8) = 0;                             // 0x005ca5b8: sh $zero, 0xcb8($s3)
    v1 = s2 & 0xff;                                             // 0x005ca5bc: andi $v1, $s2, 0xff
label_0x5ca5c0:
    v0 = 1;                                                     // 0x005ca5c0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5ca5d4;                          // 0x005ca5c4: bne $v1, $v0, 0x5ca5d4
    /* nop */                                                   // 0x005ca5c8: nop 
    goto label_0x5ca5e8;                                        // 0x005ca5cc: b 0x5ca5e8
    v0 = s0;                                                    // 0x005ca5d0: move $v0, $s0
label_0x5ca5d4:
    v1 = *(uint16_t*)((s3) + 0xd96);                            // 0x005ca5d4: lhu $v1, 0xd96($s3)
    v0 = s0;                                                    // 0x005ca5d8: move $v0, $s0
    v1 = v1 | 0x8000;                                           // 0x005ca5dc: ori $v1, $v1, 0x8000
    *(uint16_t*)((s3) + 0xd96) = v1;                            // 0x005ca5e0: sh $v1, 0xd96($s3)
    *(uint8_t*)((s3) + 0xda6) = s1;                             // 0x005ca5e4: sb $s1, 0xda6($s3)
label_0x5ca5e8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005ca5e8: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005ca5ec: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005ca5f0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005ca5f4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ca5f8: lq $s0, 0($sp)
    return;                                                     // 0x005ca5fc: jr $ra
    sp = sp + 0x50;                                             // 0x005ca600: addiu $sp, $sp, 0x50
}