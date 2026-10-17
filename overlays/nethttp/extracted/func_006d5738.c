void func_006d5738() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006d5738: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006d573c: sd $s4, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006d5740: sd $s3, 0x70($sp)
    s4 = 0;                                                     // 0x006d5744: move $s4, $zero
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006d5748: sd $s2, 0x60($sp)
    s3 = a1;                                                    // 0x006d574c: move $s3, $a1
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006d5750: sd $s1, 0x50($sp)
    s2 = a3;                                                    // 0x006d5754: move $s2, $a3
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006d5758: sd $s0, 0x40($sp)
    s1 = a2;                                                    // 0x006d575c: move $s1, $a2
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006d5760: sd $ra, 0x90($sp)
    if (s2 == 0) goto label_0x6d5778;                           // 0x006d5764: beqz $s2, 0x6d5778
    s0 = a0;                                                    // 0x006d5768: move $s0, $a0
    s4 = 1;                                                     // 0x006d576c: addiu $s4, $zero, 1
    goto label_0x6d577c;                                        // 0x006d5770: b 0x6d577c
    *(uint32_t*)(s0) = s2;                                      // 0x006d5774: sw $s2, 0($s0)
label_0x6d5778:
    s2 = *(int32_t*)(s0);                                       // 0x006d5778: lw $s2, 0($s0)
label_0x6d577c:
    if (s3 == 0) goto label_0x6d57f8;                           // 0x006d577c: beqz $s3, 0x6d57f8
    a0 = s2;                                                    // 0x006d5780: move $a0, $s2
    func_006d44f0();  // 6d44f0                                 // 0x006d5784: jal 0x6d44f0
    s4 = 1;                                                     // 0x006d5788: addiu $s4, $zero, 1
    v0 = (v0 < s1) ? 1 : 0;                                     // 0x006d578c: slt $v0, $v0, $s1
    if (v0 == 0) goto label_0x6d57d0;                           // 0x006d5790: beqz $v0, 0x6d57d0
    a1 = s3;                                                    // 0x006d5794: move $a1, $s3
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d5798: lw $a0, 4($s0)
    func_006d1d18();  // 6d1d18                                 // 0x006d579c: jal 0x6d1d18
    a1 = s2;                                                    // 0x006d57a0: move $a1, $s2
    if (v0 == 0) goto label_0x6d583c;                           // 0x006d57a4: beqz $v0, 0x6d583c
    a1 = s3;                                                    // 0x006d57a8: move $a1, $s3
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d57ac: lw $a0, 4($s0)
    func_006d1e00();  // 6d1e00                                 // 0x006d57b0: jal 0x6d1e00
    a2 = s1;                                                    // 0x006d57b4: move $a2, $s1
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d57b8: lw $a0, 4($s0)
    a1 = s0 + 0x18;                                             // 0x006d57bc: addiu $a1, $s0, 0x18
    func_006d1e30();  // 6d1e30                                 // 0x006d57c0: jal 0x6d1e30
    a2 = s0 + 0x14;                                             // 0x006d57c4: addiu $a2, $s0, 0x14
    goto label_0x6d57f8;                                        // 0x006d57c8: b 0x6d57f8
    /* nop */                                                   // 0x006d57cc: nop 
label_0x6d57d0:
    a0 = s0 + 0x18;                                             // 0x006d57d0: addiu $a0, $s0, 0x18
    func_00107ab8();  // 107ab8                                 // 0x006d57d4: jal 0x107ab8
    a2 = s1;                                                    // 0x006d57d8: move $a2, $s1
    a2 = 0x40;                                                  // 0x006d57dc: addiu $a2, $zero, 0x40
    a0 = s1 + 0x18;                                             // 0x006d57e0: addiu $a0, $s1, 0x18
    a0 = s0 + a0;                                               // 0x006d57e4: addu $a0, $s0, $a0
    a2 = a2 - s1;                                               // 0x006d57e8: subu $a2, $a2, $s1
    func_00107c70();  // 107c70                                 // 0x006d57ec: jal 0x107c70
    a1 = 0;                                                     // 0x006d57f0: move $a1, $zero
    *(uint32_t*)((s0) + 0x14) = s1;                             // 0x006d57f4: sw $s1, 0x14($s0)
label_0x6d57f8:
    if (s4 == 0) goto label_0x6d58ac;                           // 0x006d57f8: beqz $s4, 0x6d58ac
    s1 = s0 + 0x18;                                             // 0x006d57fc: addiu $s1, $s0, 0x18
    a1 = 0;                                                     // 0x006d5800: move $a1, $zero
    a2 = s1;                                                    // 0x006d5804: move $a2, $s1
label_0x6d5808:
    v1 = a2 + a1;                                               // 0x006d5808: addu $v1, $a2, $a1
    a0 = sp + a1;                                               // 0x006d580c: addu $a0, $sp, $a1
    v0 = *(uint8_t*)(v1);                                       // 0x006d5810: lbu $v0, 0($v1)
    a1 = a1 + 1;                                                // 0x006d5814: addiu $a1, $a1, 1
    v1 = (a1 < 0x40) ? 1 : 0;                                   // 0x006d5818: slti $v1, $a1, 0x40
    v0 = v0 ^ 0x36;                                             // 0x006d581c: xori $v0, $v0, 0x36
    if (v1 != 0) goto label_0x6d5808;                           // 0x006d5820: bnez $v1, 0x6d5808
    *(uint8_t*)(a0) = v0;                                       // 0x006d5824: sb $v0, 0($a0)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006d5828: lw $a0, 8($s0)
    func_006d1d18();  // 6d1d18                                 // 0x006d582c: jal 0x6d1d18
    a1 = s2;                                                    // 0x006d5830: move $a1, $s2
    if (v0 != 0) goto label_0x6d5844;                           // 0x006d5834: bnez $v0, 0x6d5844
    /* nop */                                                   // 0x006d5838: nop 
label_0x6d583c:
    goto label_0x6d58bc;                                        // 0x006d583c: b 0x6d58bc
    v0 = 0;                                                     // 0x006d5840: move $v0, $zero
label_0x6d5844:
    func_006d44f0();  // 6d44f0                                 // 0x006d5844: jal 0x6d44f0
    a0 = s2;                                                    // 0x006d5848: move $a0, $s2
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006d584c: lw $a0, 8($s0)
    a2 = v0;                                                    // 0x006d5850: move $a2, $v0
    func_006d1e00();  // 6d1e00                                 // 0x006d5854: jal 0x6d1e00
    a1 = sp;                                                    // 0x006d5858: move $a1, $sp
    a2 = s1;                                                    // 0x006d585c: move $a2, $s1
    a1 = 0;                                                     // 0x006d5860: move $a1, $zero
    /* nop */                                                   // 0x006d5864: nop 
label_0x6d5868:
    v1 = a2 + a1;                                               // 0x006d5868: addu $v1, $a2, $a1
    a0 = sp + a1;                                               // 0x006d586c: addu $a0, $sp, $a1
    v0 = *(uint8_t*)(v1);                                       // 0x006d5870: lbu $v0, 0($v1)
    a1 = a1 + 1;                                                // 0x006d5874: addiu $a1, $a1, 1
    v1 = (a1 < 0x40) ? 1 : 0;                                   // 0x006d5878: slti $v1, $a1, 0x40
    v0 = v0 ^ 0x5c;                                             // 0x006d587c: xori $v0, $v0, 0x5c
    if (v1 != 0) goto label_0x6d5868;                           // 0x006d5880: bnez $v1, 0x6d5868
    *(uint8_t*)(a0) = v0;                                       // 0x006d5884: sb $v0, 0($a0)
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d5888: lw $a0, 0xc($s0)
    func_006d1d18();  // 6d1d18                                 // 0x006d588c: jal 0x6d1d18
    a1 = s2;                                                    // 0x006d5890: move $a1, $s2
    func_006d44f0();  // 6d44f0                                 // 0x006d5894: jal 0x6d44f0
    a0 = s2;                                                    // 0x006d5898: move $a0, $s2
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d589c: lw $a0, 0xc($s0)
    a2 = v0;                                                    // 0x006d58a0: move $a2, $v0
    func_006d1e00();  // 6d1e00                                 // 0x006d58a4: jal 0x6d1e00
    a1 = sp;                                                    // 0x006d58a8: move $a1, $sp
label_0x6d58ac:
    a1 = *(int32_t*)((s0) + 8);                                 // 0x006d58ac: lw $a1, 8($s0)
    func_006d47c8();  // 6d47c8                                 // 0x006d58b0: jal 0x6d47c8
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d58b4: lw $a0, 4($s0)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006d58b8: sltu $v0, $zero, $v0
label_0x6d58bc:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006d58bc: ld $ra, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006d58c0: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006d58c4: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006d58c8: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006d58cc: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006d58d0: ld $s0, 0x40($sp)
    return;                                                     // 0x006d58d4: jr $ra
    sp = sp + 0xa0;                                             // 0x006d58d8: addiu $sp, $sp, 0xa0
}