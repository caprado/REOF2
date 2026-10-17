void func_00676360() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00676360: addiu $sp, $sp, -0x20
    v0 = 0x4316 << 16;                                          // 0x00676364: lui $v0, 0x4316
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00676368: sd $ra, 0x10($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0067636c: mtc1 $v0, $f0
    *(vec128_t*)(sp) = s0;                                      // 0x00676370: sq $s0, 0($sp)
    FPU_F1 = *(float*)((a0) + 0xbec);  // Load float            // 0x00676374: lwc1 $f1, 0xbec($a0)
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x00676378: lw $v1, 0x24($a0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0067637c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6763c0;                         // 0x00676380: bc1f 0x6763c0
    s0 = a0;                                                    // 0x00676384: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x00676388: lw $v0, 0xcb0($s0)
    v0 = v0 & 0x800;                                            // 0x0067638c: andi $v0, $v0, 0x800
    if (v0 == 0) goto label_0x6763c0;                           // 0x00676390: beqz $v0, 0x6763c0
    /* nop */                                                   // 0x00676394: nop 
    if (v1 == 0) goto label_0x6763c0;                           // 0x00676398: beqz $v1, 0x6763c0
    /* nop */                                                   // 0x0067639c: nop 
    v1 = *(uint8_t*)((v1) + 0x54b);                             // 0x006763a0: lbu $v1, 0x54b($v1)
    v0 = 0x90;                                                  // 0x006763a4: addiu $v0, $zero, 0x90
    if (v1 == v0) goto label_0x6763c0;                          // 0x006763a8: beq $v1, $v0, 0x6763c0
    a1 = 2;                                                     // 0x006763ac: addiu $a1, $zero, 2
    func_00685980();  // 685980                                 // 0x006763b0: jal 0x685980
    a2 = 5;                                                     // 0x006763b4: addiu $a2, $zero, 5
    goto label_0x6763dc;                                        // 0x006763b8: b 0x6763dc
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006763bc: lbu $a1, 0xbb9($s0)
label_0x6763c0:
    a1 = *(int16_t*)((s0) + 0xbf6);                             // 0x006763c0: lh $a1, 0xbf6($s0)
    func_006115b0();  // 6115b0                                 // 0x006763c4: jal 0x6115b0
    a0 = *(int16_t*)((s0) + 0xbf4);                             // 0x006763c8: lh $a0, 0xbf4($s0)
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006763cc: lh $v1, 0x92($s0)
    v0 = v1 + v0;                                               // 0x006763d0: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006763d4: sh $v0, 0x92($s0)
    a1 = *(uint8_t*)((s0) + 0xbb9);                             // 0x006763d8: lbu $a1, 0xbb9($s0)
label_0x6763dc:
    v0 = 0x73 << 16;                                            // 0x006763dc: lui $v0, 0x73
    v0 = 0x00735190;  // v0 + 0x5190                            // 0x006763e0: addiu $v0, $v0, 0x5190
    v1 = a1 << 1;                                               // 0x006763e4: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006763e8: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x006763ec: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006763f0: addu $v0, $v0, $v1
    FPU_F12 = *(float*)(v0);  // Load float                     // 0x006763f4: lwc1 $f12, 0($v0)
    func_0055eb00();  // 55eb00                                 // 0x006763f8: jal 0x55eb00
    a0 = s0;                                                    // 0x006763fc: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00676400: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00676404: lq $s0, 0($sp)
    return;                                                     // 0x00676408: jr $ra
    sp = sp + 0x20;                                             // 0x0067640c: addiu $sp, $sp, 0x20
}