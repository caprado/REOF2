void func_007db6c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007db6c0: addiu $sp, $sp, -0x30
    v1 = 0x48 << 16;                                            // 0x007db6c4: lui $v1, 0x48
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007db6c8: sd $ra, 0x20($sp)
    v0 = 2;                                                     // 0x007db6cc: addiu $v0, $zero, 2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007db6d0: sq $s1, 0x10($sp)
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x007db6d4: addiu $v1, $v1, -0x42d0
    *(vec128_t*)(sp) = s0;                                      // 0x007db6d8: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x007db6dc: move $s1, $a0
    a3 = *(uint8_t*)((a0) + 0x1024);                            // 0x007db6e0: lbu $a3, 0x1024($a0)
    if (a3 == v0) goto label_0x7db7c8;                          // 0x007db6e4: beq $a3, $v0, 0x7db7c8
    s0 = -1;                                                    // 0x007db6e8: addiu $s0, $zero, -1
    v0 = 1;                                                     // 0x007db6ec: addiu $v0, $zero, 1
    if (a3 == v0) goto label_0x7db774;                          // 0x007db6f0: beq $a3, $v0, 0x7db774
    /* nop */                                                   // 0x007db6f4: nop 
    if (a3 == 0) goto label_0x7db708;                           // 0x007db6f8: beqz $a3, 0x7db708
    a1 = 0x0047bd68;  // v1 + 0x38                              // 0x007db6fc: addiu $a1, $v1, 0x38
    goto label_0x7db7e4;                                        // 0x007db700: b 0x7db7e4
    a1 = s0;                                                    // 0x007db704: move $a1, $s0
label_0x7db708:
    func_00343140();  // 343140                                 // 0x007db708: jal 0x343140
    a0 = s1 + 0x38;                                             // 0x007db70c: addiu $a0, $s1, 0x38
    *(uint16_t*)((s1) + 0x1054) = v0;                           // 0x007db710: sh $v0, 0x1054($s1)
    a0 = s1;                                                    // 0x007db714: move $a0, $s1
    func_007dba10();  // 7dba10                                 // 0x007db718: jal 0x7dba10
    a1 = -2;                                                    // 0x007db71c: addiu $a1, $zero, -2
    s0 = v0;                                                    // 0x007db720: move $s0, $v0
    v1 = *(uint16_t*)((s1) + 0x92);                             // 0x007db724: lhu $v1, 0x92($s1)
    v0 = *(uint16_t*)((s1) + 0x1054);                           // 0x007db728: lhu $v0, 0x1054($s1)
    at = 0 | 0x8000;                                            // 0x007db72c: ori $at, $zero, 0x8000
    v0 = v1 - v0;                                               // 0x007db730: subu $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x007db734: andi $v0, $v0, 0xffff
    v0 = v0 + 0x4000;                                           // 0x007db738: addiu $v0, $v0, 0x4000
    v0 = v0 & 0xffff;                                           // 0x007db73c: andi $v0, $v0, 0xffff
    at = (v0 < at) ? 1 : 0;                                     // 0x007db740: slt $at, $v0, $at
    if (at == 0) goto label_0x7db7e0;                           // 0x007db744: beqz $at, 0x7db7e0
    /* nop */                                                   // 0x007db748: nop 
    a1 = *(uint8_t*)((s1) + 0x10ad);                            // 0x007db74c: lbu $a1, 0x10ad($s1)
    a0 = s1;                                                    // 0x007db750: move $a0, $s1
    func_0063d2f0();  // 63d2f0                                 // 0x007db754: jal 0x63d2f0
    s0 = -1;                                                    // 0x007db758: addiu $s0, $zero, -1
    if (v0 != 0) goto label_0x7db7e0;                           // 0x007db75c: bnez $v0, 0x7db7e0
    /* nop */                                                   // 0x007db760: nop 
    v0 = *(uint8_t*)((s1) + 0x1024);                            // 0x007db764: lbu $v0, 0x1024($s1)
    v0 = v0 + 1;                                                // 0x007db768: addiu $v0, $v0, 1
    goto label_0x7db7e0;                                        // 0x007db76c: b 0x7db7e0
    *(uint8_t*)((s1) + 0x1024) = v0;                            // 0x007db770: sb $v0, 0x1024($s1)
label_0x7db774:
    a2 = *(uint8_t*)((s1) + 0x10ad);                            // 0x007db774: lbu $a2, 0x10ad($s1)
    v0 = g_0047bd33;  // Global at 0x0047bd33                   // 0x007db778: lbu $v0, 3($v1)
    a1 = a2 << 4;                                               // 0x007db77c: sll $a1, $a2, 4
    v1 = 0x39 << 16;                                            // 0x007db780: lui $v1, 0x39
    a1 = a1 - a2;                                               // 0x007db784: subu $a1, $a1, $a2
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x007db788: addiu $v1, $v1, 0x7b40
    a1 = a1 << 2;                                               // 0x007db78c: sll $a1, $a1, 2
    a1 = v1 + a1;                                               // 0x007db790: addu $a1, $v1, $a1
    v0 = v0 + 1;                                                // 0x007db794: addiu $v0, $v0, 1
    v1 = *(uint16_t*)((a1) + 0x28);                             // 0x007db798: lhu $v1, 0x28($a1)
    if (v1 == v0) goto label_0x7db7e0;                          // 0x007db79c: beq $v1, $v0, 0x7db7e0
    v0 = a3 + 1;                                                // 0x007db7a0: addiu $v0, $a3, 1
    *(uint8_t*)((s1) + 0x1024) = v0;                            // 0x007db7a4: sb $v0, 0x1024($s1)
    v0 = *(uint16_t*)((a1) + 6);                                // 0x007db7a8: lhu $v0, 6($a1)
    at = (v0 < 0x2710) ? 1 : 0;                                 // 0x007db7ac: slti $at, $v0, 0x2710
    if (at == 0) goto label_0x7db7e0;                           // 0x007db7b0: beqz $at, 0x7db7e0
    /* nop */                                                   // 0x007db7b4: nop 
    func_007ea6f0();  // 7ea6f0                                 // 0x007db7b8: jal 0x7ea6f0
    a1 = 0xb;                                                   // 0x007db7bc: addiu $a1, $zero, 0xb
    goto label_0x7db7e0;                                        // 0x007db7c0: b 0x7db7e0
    /* nop */                                                   // 0x007db7c4: nop 
label_0x7db7c8:
    v1 = *(uint8_t*)((s1) + 0x54b);                             // 0x007db7c8: lbu $v1, 0x54b($s1)
    v0 = 9;                                                     // 0x007db7cc: addiu $v0, $zero, 9
    if (v1 == v0) goto label_0x7db7e0;                          // 0x007db7d0: beq $v1, $v0, 0x7db7e0
    a1 = 0;                                                     // 0x007db7d4: move $a1, $zero
    func_007da650();  // 7da650                                 // 0x007db7d8: jal 0x7da650
    /* nop */                                                   // 0x007db7dc: nop 
label_0x7db7e0:
    a1 = s0;                                                    // 0x007db7e0: move $a1, $s0
label_0x7db7e4:
    a0 = s1;                                                    // 0x007db7e4: move $a0, $s1
    func_007dbc90();  // 7dbc90                                 // 0x007db7e8: jal 0x7dbc90
    *(uint8_t*)((s1) + 0x100e) = 0;                             // 0x007db7ec: sb $zero, 0x100e($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007db7f0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007db7f4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007db7f8: lq $s0, 0($sp)
    return;                                                     // 0x007db7fc: jr $ra
    sp = sp + 0x30;                                             // 0x007db800: addiu $sp, $sp, 0x30
}