void func_006004a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006004a0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x006004a4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006004a8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006004ac: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 0x1158);                             // 0x006004b0: lb $a1, 0x1158($a0)
    if (a1 == v1) goto label_0x600508;                          // 0x006004b4: beq $a1, $v1, 0x600508
    s0 = a0;                                                    // 0x006004b8: move $s0, $a0
    if (a1 == 0) goto label_0x6004cc;                           // 0x006004bc: beqz $a1, 0x6004cc
    /* nop */                                                   // 0x006004c0: nop 
    goto label_0x6005c4;                                        // 0x006004c4: b 0x6005c4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006004c8: ld $ra, 0x10($sp)
label_0x6004cc:
    func_001afb50();  // 1afb50                                 // 0x006004cc: jal 0x1afb50
    /* nop */                                                   // 0x006004d0: nop 
    a0 = 1;                                                     // 0x006004d4: addiu $a0, $zero, 1
    if (v0 != a0) goto label_0x6004f8;                          // 0x006004d8: bne $v0, $a0, 0x6004f8
    /* nop */                                                   // 0x006004dc: nop 
    func_00660c70();  // 660c70                                 // 0x006004e0: jal 0x660c70
    a1 = *(uint8_t*)((s0) + 0xfd1);                             // 0x006004e4: lbu $a1, 0xfd1($s0)
    if (v0 == 0) goto label_0x6004f8;                           // 0x006004e8: beqz $v0, 0x6004f8
    a0 = s0;                                                    // 0x006004ec: move $a0, $s0
    func_00663d10();  // 663d10                                 // 0x006004f0: jal 0x663d10
    a1 = 1;                                                     // 0x006004f4: addiu $a1, $zero, 1
label_0x6004f8:
    v1 = *(int8_t*)((s0) + 0x1158);                             // 0x006004f8: lb $v1, 0x1158($s0)
    v1 = v1 + 1;                                                // 0x006004fc: addiu $v1, $v1, 1
    goto label_0x6005c0;                                        // 0x00600500: b 0x6005c0
    *(uint8_t*)((s0) + 0x1158) = v1;                            // 0x00600504: sb $v1, 0x1158($s0)
label_0x600508:
    func_00600450();  // 600450                                 // 0x00600508: jal 0x600450
    /* nop */                                                   // 0x0060050c: nop 
    if (v0 != 0) goto label_0x600598;                           // 0x00600510: bnez $v0, 0x600598
    v1 = 2;                                                     // 0x00600514: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 0x1158) = 0;                             // 0x00600518: sb $zero, 0x1158($s0)
    v0 = 2;                                                     // 0x0060051c: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 0xfeb) = v0;                             // 0x00600520: sb $v0, 0xfeb($s0)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00600524: lw $v1, 0xbb8($s0)
    v0 = 0x800 << 16;                                           // 0x00600528: lui $v0, 0x800
    v0 = v1 & v0;                                               // 0x0060052c: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x600564;                           // 0x00600530: bnez $v0, 0x600564
    /* nop */                                                   // 0x00600534: nop 
    v0 = *(uint8_t*)((s0) + 0xfd3);                             // 0x00600538: lbu $v0, 0xfd3($s0)
    if (v0 == 0) goto label_0x600558;                           // 0x0060053c: beqz $v0, 0x600558
    /* nop */                                                   // 0x00600540: nop 
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x00600544: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00600548: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0060054c: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00600550: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x00600554: sb $zero, 0xfd4($s0)
label_0x600558:
    *(uint8_t*)((s0) + 0xfd3) = 0;                              // 0x00600558: sb $zero, 0xfd3($s0)
    v0 = 1;                                                     // 0x0060055c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x00600560: sb $v0, 1($s0)
label_0x600564:
    func_001afb50();  // 1afb50                                 // 0x00600564: jal 0x1afb50
    /* nop */                                                   // 0x00600568: nop 
    a0 = 1;                                                     // 0x0060056c: addiu $a0, $zero, 1
    if (v0 != a0) goto label_0x6005c0;                          // 0x00600570: bne $v0, $a0, 0x6005c0
    /* nop */                                                   // 0x00600574: nop 
    func_00660c70();  // 660c70                                 // 0x00600578: jal 0x660c70
    a1 = *(uint8_t*)((s0) + 0xfd1);                             // 0x0060057c: lbu $a1, 0xfd1($s0)
    if (v0 == 0) goto label_0x6005c0;                           // 0x00600580: beqz $v0, 0x6005c0
    a0 = s0;                                                    // 0x00600584: move $a0, $s0
    func_00663d10();  // 663d10                                 // 0x00600588: jal 0x663d10
    a1 = 1;                                                     // 0x0060058c: addiu $a1, $zero, 1
    goto label_0x6005c0;                                        // 0x00600590: b 0x6005c0
    /* nop */                                                   // 0x00600594: nop 
label_0x600598:
    if (v0 != v1) goto label_0x6005c0;                          // 0x00600598: bne $v0, $v1, 0x6005c0
    /* nop */                                                   // 0x0060059c: nop 
    *(uint8_t*)((s0) + 0x1158) = 0;                             // 0x006005a0: sb $zero, 0x1158($s0)
    v0 = 4;                                                     // 0x006005a4: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0xfeb) = v0;                             // 0x006005a8: sb $v0, 0xfeb($s0)
    func_00600f60();  // 600f60                                 // 0x006005ac: jal 0x600f60
    a0 = *(uint8_t*)((s0) + 0xfd1);                             // 0x006005b0: lbu $a0, 0xfd1($s0)
    a0 = s0;                                                    // 0x006005b4: move $a0, $s0
    func_00663d10();  // 663d10                                 // 0x006005b8: jal 0x663d10
    a1 = 6;                                                     // 0x006005bc: addiu $a1, $zero, 6
label_0x6005c0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006005c0: ld $ra, 0x10($sp)
label_0x6005c4:
    s0 = *(vec128_t*)(sp);                                      // 0x006005c4: lq $s0, 0($sp)
    return;                                                     // 0x006005c8: jr $ra
    sp = sp + 0x20;                                             // 0x006005cc: addiu $sp, $sp, 0x20
}