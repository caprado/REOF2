void func_006b6268() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b6268: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b626c: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x006b6270: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b6274: sd $s2, 0x20($sp)
    s2 = a2 + 2;                                                // 0x006b6278: addiu $s2, $a2, 2
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006b627c: sd $s3, 0x28($sp)
    s3 = a0;                                                    // 0x006b6280: move $s3, $a0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b6284: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b6288: sd $ra, 0x30($sp)
    v1 = 0x6b << 16;                                            // 0x006b628c: lui $v1, 0x6b
    v1 = 0x006b62d8;  // v1 + 0x62d8                            // 0x006b6290: addiu $v1, $v1, 0x62d8
    v0 = g_006b62d8;  // Global at 0x006b62d8                   // 0x006b6294: lw $v0, 0($v1)
    if (v0 != 0) goto label_0x6b62b8;                           // 0x006b6298: bnez $v0, 0x6b62b8
    /* nop */                                                   // 0x006b629c: nop 
    a0 = 0x6b << 16;                                            // 0x006b62a0: lui $a0, 0x6b
    a0 = 0x006b62ec;  // a0 + 0x62ec                            // 0x006b62a4: addiu $a0, $a0, 0x62ec
    a3 = g_006b62e0;  // Global at 0x006b62e0                   // 0x006b62a8: lw $a3, 8($v1)
    a1 = g_006b62e4;  // Global at 0x006b62e4                   // 0x006b62ac: lw $a1, 0xc($v1)
    func_006db1a0();  // 6db1a0                                 // 0x006b62b0: jal 0x6db1a0
    a2 = g_006b62dc;  // Global at 0x006b62dc                   // 0x006b62b4: lw $a2, 4($v1)
label_0x6b62b8:
    goto label_0x6b62ec;                                        // 0x006b62b8: b 0x6b62ec
    /* nop */                                                   // 0x006b62bc: nop 
    t4 = k0 + 0x25c8;                                           // 0x006b62c0: addiu $t4, $k0, 0x25c8
    a0 = t6 + t8;                                               // 0x006b62c4: add $a0, $t6, $t8
    s1 = 0x002502e8;  // gp-0xe08                               // 0x006b62c8: addiu $s1, $gp, -0xe08
    func_0001b2d4();  // 1b2d4                                  // 0x006b62cc: jal 0x1b2d4
    func_0319f2b4();  // 319f2b4                                // 0x006b62d0: jal 0x319f2b4
    t8 = a0 + t5;                                               // 0x006b62d4: add $t8, $a0, $t5
    /* nop */                                                   // 0x006b62d8: nop 
    /* .word 0xd3b40e3e (not an instruction) */                 // 0x006b62dc: .word 0xd3b40e3e
    s0 = *(int16_t*)0xffffc088;                                 // 0x006b62e0: lh $s0, -0x3f78($zero)
    /* .word 0xd3b40e56 (not an instruction) */                 // 0x006b62e4: .word 0xd3b40e56
    /* nop */                                                   // 0x006b62e8: nop 
label_0x6b62ec:
    /* .word 0xee09d594 (not an instruction) */                 // 0x006b62ec: .word 0xee09d594
    /* ldr $t3, -0x7fe($s2) */                                  // 0x006b62f0: ldr $t3, -0x7fe($s2)
    t2 = *(uint8_t*)((t0) + 0x6b0);                             // 0x006b62f4: lbu $t2, 0x6b0($t0)
    /* ldl $t5, -0x750($s0) */                                  // 0x006b62f8: ldl $t5, -0x750($s0)
    t3 = t2 + -0x75c;                                           // 0x006b62fc: daddi $t3, $t2, -0x75c
    /* ldr $t5, -0x137c($s2) */                                 // 0x006b6300: ldr $t5, -0x137c($s2)
    /* .word 0x762adc96 (not an instruction) */                 // 0x006b6304: .word 0x762adc96
    /* ldr $t1, -0x1580($s3) */                                 // 0x006b6308: ldr $t1, -0x1580($s3)
    t9 = *(uint8_t*)((t0) + 0x7b0);                             // 0x006b630c: lbu $t9, 0x7b0($t0)
    /* ldr $t1, -0x7c9($s5) */                                  // 0x006b6310: ldr $t1, -0x7c9($s5)
    /* ldr $t6, -0x85a($s3) */                                  // 0x006b6314: ldr $t6, -0x85a($s3)
    /* ldr $t1, -0x6c9($s5) */                                  // 0x006b6318: ldr $t1, -0x6c9($s5)
    if (0 != t6) { /* ldr $t2, -0x65a($s1) */ goto label_0x6b4570; }  // 0x006b631c: bnel $zero, $t6, 0x6b4570
    /* (delay slot executed only when the branch above is taken) */  // 0x006b6320: ldr $t2, -0x65a($s1)
    /* .word 0x4e49d596 (not an instruction) */                 // 0x006b6324: .word 0x4e49d596
    /* ldr $t3, -0x7fd($s5) */                                  // 0x006b6328: ldr $t3, -0x7fd($s5)
    /* .word 0x770a3894 (not an instruction) */                 // 0x006b632c: .word 0x770a3894
    /* .word 0x46a9d597 (not an instruction) */                 // 0x006b6330: .word 0x46a9d597
    /* ldr $t7, -0x550($s0) */                                  // 0x006b6334: ldr $t7, -0x550($s0)
    t3 = *(uint32_t*)((s2) + -0x785c);                          // 0x006b6338: lwu $t3, -0x785c($s2)
    *(vec128_t*)((s2) + -0x226c) = t6;                          // 0x006b633c: sq $t6, -0x226c($s2)
    *(vec128_t*)((s2) + -0x226c) = t2;                          // 0x006b6340: sq $t2, -0x226c($s2)
    func_006b56c8();  // 6b56c8                                 // 0x006b6344: jal 0x6b56c8
    /* ldr $t3, -0x7cd($s5) */                                  // 0x006b6348: ldr $t3, -0x7cd($s5)
    /* ldr $t2, -0x650($s0) */                                  // 0x006b634c: ldr $t2, -0x650($s0)
    /* .word 0xee6bf294 (not an instruction) */                 // 0x006b6350: .word 0xee6bf294
    goto label_0x6b6384;                                        // 0x006b6354: b 0x6b6384
    /* nop */                                                   // 0x006b6358: nop 
    t0 = *(int64_t*)((s1) + -0x4921);                           // 0x006b635c: ld $t0, -0x4921($s1)
    t0 = t6 + -0x3080;                                          // 0x006b6360: addiu $t0, $t6, -0x3080
    s0 = s4 + s6;                                               // 0x006b6364: add $s0, $s4, $s6
    func_03d186c4();  // 3d186c4                                // 0x006b6368: jal 0x3d186c4
    t9 = ra + s2;                                               // 0x006b636c: add $t9, $ra, $s2
    s3 = s2 + -0xd00;                                           // 0x006b6370: addiu $s3, $s2, -0xd00
    /* .word 0xd3be3e04 (not an instruction) */                 // 0x006b6374: .word 0xd3be3e04
    s0 = *(int16_t*)0xffffc089;                                 // 0x006b6378: lh $s0, -0x3f77($zero)
    /* .word 0xd3be3e6c (not an instruction) */                 // 0x006b637c: .word 0xd3be3e6c
    /* nop */                                                   // 0x006b6380: nop 
label_0x6b6384:
    v0 = 0x6b << 16;                                            // 0x006b6384: lui $v0, 0x6b
    v0 = 0x006b6374;  // v0 + 0x6374                            // 0x006b6388: addiu $v0, $v0, 0x6374
    a0 = 0x6b << 16;                                            // 0x006b638c: lui $a0, 0x6b
    a0 = 0x006b6354;  // a0 + 0x6354                            // 0x006b6390: addiu $a0, $a0, 0x6354
    a3 = g_006b6378;  // Global at 0x006b6378                   // 0x006b6394: lw $a3, 4($v0)
    a1 = g_006b637c;  // Global at 0x006b637c                   // 0x006b6398: lw $a1, 8($v0)
    func_006db1a0();  // 6db1a0                                 // 0x006b639c: jal 0x6db1a0
    a2 = g_006b6374;  // Global at 0x006b6374                   // 0x006b63a0: lw $a2, 0($v0)
    v0 = s0;                                                    // 0x006b63a4: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b63a8: ld $s1, 0x18($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b63ac: ld $s0, 0x10($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b63b0: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006b63b4: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b63b8: ld $ra, 0x30($sp)
    return;                                                     // 0x006b63bc: jr $ra
    sp = sp + 0x40;                                             // 0x006b63c0: addiu $sp, $sp, 0x40
}