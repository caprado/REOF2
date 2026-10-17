void func_00673770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00673770: addiu $sp, $sp, -0x10
    v0 = 0x49 << 16;                                            // 0x00673774: lui $v0, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x00673778: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x0067377c: lui $at, 0x49
    v1 = g_00491291;  // Global at 0x00491291                   // 0x00673780: lbu $v1, 0x1291($at)
    a1 = 0x36 << 16;                                            // 0x00673784: lui $a1, 0x36
    t2 = *(int32_t*)(a0);                                       // 0x00673788: lw $t2, 0($a0)
    v0 = 0x00491218;  // v0 + 0x1218                            // 0x0067378c: addiu $v0, $v0, 0x1218
    t1 = *(int32_t*)((a0) + 4);                                 // 0x00673790: lw $t1, 4($a0)
    a1 = 0x00362c70;  // a1 + 0x2c70                            // 0x00673794: addiu $a1, $a1, 0x2c70
    t0 = *(int32_t*)((a0) + 8);                                 // 0x00673798: lw $t0, 8($a0)
    a2 = 0;                                                     // 0x0067379c: move $a2, $zero
    a3 = *(int32_t*)((a0) + 0xc);                               // 0x006737a0: lw $a3, 0xc($a0)
    v1 = v1 << 2;                                               // 0x006737a4: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x006737a8: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x006737ac: lw $v0, 0($v1)
    a0 = *(int32_t*)((a0) + 0x10);                              // 0x006737b0: lw $a0, 0x10($a0)
    v0 = v0 + 1;                                                // 0x006737b4: addiu $v0, $v0, 1
    goto label_0x6737e0;                                        // 0x006737b8: b 0x6737e0
    *(uint32_t*)(v1) = v0;                                      // 0x006737bc: sw $v0, 0($v1)
label_0x6737c0:
    v0 = *(uint16_t*)((a1) + 4);                                // 0x006737c0: lhu $v0, 4($a1)
    if (v0 != t2) goto label_0x6737d8;                          // 0x006737c4: bne $v0, $t2, 0x6737d8
    /* nop */                                                   // 0x006737c8: nop 
    v0 = *(uint8_t*)((a1) + 3);                                 // 0x006737cc: lbu $v0, 3($a1)
    if (v0 == t1) goto label_0x6737ec;                          // 0x006737d0: beq $v0, $t1, 0x6737ec
    /* nop */                                                   // 0x006737d4: nop 
label_0x6737d8:
    a1 = a1 + 0x78;                                             // 0x006737d8: addiu $a1, $a1, 0x78
    a2 = a2 + 1;                                                // 0x006737dc: addiu $a2, $a2, 1
label_0x6737e0:
    v0 = ((unsigned)a2 < (unsigned)0x40) ? 1 : 0;               // 0x006737e0: sltiu $v0, $a2, 0x40
    if (v0 != 0) goto label_0x6737c0;                           // 0x006737e4: bnez $v0, 0x6737c0
    /* nop */                                                   // 0x006737e8: nop 
label_0x6737ec:
    v0 = 0x36 << 16;                                            // 0x006737ec: lui $v0, 0x36
    v0 = 0x00364a70;  // v0 + 0x4a70                            // 0x006737f0: addiu $v0, $v0, 0x4a70
    at = ((unsigned)a1 < (unsigned)v0) ? 1 : 0;                 // 0x006737f4: sltu $at, $a1, $v0
    if (at == 0) goto label_0x673838;                           // 0x006737f8: beqz $at, 0x673838
    v1 = 0;                                                     // 0x006737fc: move $v1, $zero
    v0 = 4;                                                     // 0x00673800: addiu $v0, $zero, 4
    if (t0 == v0) goto label_0x673814;                          // 0x00673804: beq $t0, $v0, 0x673814
    /* nop */                                                   // 0x00673808: nop 
    goto label_0x67383c;                                        // 0x0067380c: b 0x67383c
    /* nop */                                                   // 0x00673810: nop 
label_0x673814:
    v0 = *(uint8_t*)((a1) + 7);                                 // 0x00673814: lbu $v0, 7($a1)
    v0 = v0 & 1;                                                // 0x00673818: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x67383c;                           // 0x0067381c: beqz $v0, 0x67383c
    /* nop */                                                   // 0x00673820: nop 
    v0 = *(uint8_t*)((a1) + 1);                                 // 0x00673824: lbu $v0, 1($a1)
    if (v0 != a3) goto label_0x67383c;                          // 0x00673828: bne $v0, $a3, 0x67383c
    /* nop */                                                   // 0x0067382c: nop 
    goto label_0x67383c;                                        // 0x00673830: b 0x67383c
    v1 = 1;                                                     // 0x00673834: addiu $v1, $zero, 1
label_0x673838:
    v1 = a0 ^ 1;                                                // 0x00673838: xori $v1, $a0, 1
label_0x67383c:
    if (v1 != a0) goto label_0x67384c;                          // 0x0067383c: bne $v1, $a0, 0x67384c
    v0 = 0;                                                     // 0x00673840: move $v0, $zero
    goto label_0x67385c;                                        // 0x00673844: b 0x67385c
    ra = *(int64_t*)(sp);                                       // 0x00673848: ld $ra, 0($sp)
label_0x67384c:
    func_0066be60();  // 66be60                                 // 0x0067384c: jal 0x66be60
    /* nop */                                                   // 0x00673850: nop 
    v0 = 2;                                                     // 0x00673854: addiu $v0, $zero, 2
    ra = *(int64_t*)(sp);                                       // 0x00673858: ld $ra, 0($sp)
label_0x67385c:
    return;                                                     // 0x0067385c: jr $ra
    sp = sp + 0x10;                                             // 0x00673860: addiu $sp, $sp, 0x10
}