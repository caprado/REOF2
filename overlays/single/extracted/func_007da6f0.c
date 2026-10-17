void func_007da6f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007da6f0: addiu $sp, $sp, -0x20
    a2 = 0x48 << 16;                                            // 0x007da6f4: lui $a2, 0x48
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007da6f8: sd $ra, 0x10($sp)
    at = 0x48 << 16;                                            // 0x007da6fc: lui $at, 0x48
    *(vec128_t*)(sp) = s0;                                      // 0x007da700: sq $s0, 0($sp)
    a2 = 0x0047bd30;  // a2 + -0x42d0                           // 0x007da704: addiu $a2, $a2, -0x42d0
    a1 = *(uint16_t*)((a0) + 0x1e2);                            // 0x007da708: lhu $a1, 0x1e2($a0)
    v1 = g_0047bf12;  // Global at 0x0047bf12                   // 0x007da70c: lhu $v1, -0x40ee($at)
    if (a1 != v1) goto label_0x7da7e0;                          // 0x007da710: bne $a1, $v1, 0x7da7e0
    s0 = a0;                                                    // 0x007da714: move $s0, $a0
    a1 = *(uint8_t*)((s0) + 0x54b);                             // 0x007da718: lbu $a1, 0x54b($s0)
    v1 = 0x3b;                                                  // 0x007da71c: addiu $v1, $zero, 0x3b
    if (a1 == v1) goto label_0x7da7e0;                          // 0x007da720: beq $a1, $v1, 0x7da7e0
    /* nop */                                                   // 0x007da724: nop 
    a1 = *(uint8_t*)((s0) + 0x1024);                            // 0x007da728: lbu $a1, 0x1024($s0)
    v1 = 1;                                                     // 0x007da72c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x7da7a4;                          // 0x007da730: beq $a1, $v1, 0x7da7a4
    /* nop */                                                   // 0x007da734: nop 
    if (a1 == 0) goto label_0x7da748;                           // 0x007da738: beqz $a1, 0x7da748
    /* nop */                                                   // 0x007da73c: nop 
    goto label_0x7da7e4;                                        // 0x007da740: b 0x7da7e4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007da744: ld $ra, 0x10($sp)
label_0x7da748:
    a1 = 0x0047bd68;  // a2 + 0x38                              // 0x007da748: addiu $a1, $a2, 0x38
    func_00343140();  // 343140                                 // 0x007da74c: jal 0x343140
    a0 = s0 + 0x38;                                             // 0x007da750: addiu $a0, $s0, 0x38
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x007da754: lhu $v1, 0x92($s0)
    a0 = v0 & 0xffff;                                           // 0x007da758: andi $a0, $v0, 0xffff
    at = 0 | 0x8001;                                            // 0x007da75c: ori $at, $zero, 0x8001
    v1 = v1 - a0;                                               // 0x007da760: subu $v1, $v1, $a0
    v1 = v1 & 0xffff;                                           // 0x007da764: andi $v1, $v1, 0xffff
    v1 = v1 + 0x4000;                                           // 0x007da768: addiu $v1, $v1, 0x4000
    v1 = v1 & 0xffff;                                           // 0x007da76c: andi $v1, $v1, 0xffff
    at = (v1 < at) ? 1 : 0;                                     // 0x007da770: slt $at, $v1, $at
    if (at != 0) goto label_0x7da790;                           // 0x007da774: bnez $at, 0x7da790
    /* nop */                                                   // 0x007da778: nop 
    v1 = *(uint8_t*)((s0) + 0x1024);                            // 0x007da77c: lbu $v1, 0x1024($s0)
    v1 = v1 + 1;                                                // 0x007da780: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0x1024) = v1;                            // 0x007da784: sb $v1, 0x1024($s0)
    goto label_0x7da7e0;                                        // 0x007da788: b 0x7da7e0
    *(uint16_t*)((s0) + 0x1054) = a0;                           // 0x007da78c: sh $a0, 0x1054($s0)
label_0x7da790:
    a0 = s0;                                                    // 0x007da790: move $a0, $s0
    func_007da650();  // 7da650                                 // 0x007da794: jal 0x7da650
    a1 = 0;                                                     // 0x007da798: move $a1, $zero
    goto label_0x7da7e0;                                        // 0x007da79c: b 0x7da7e0
    /* nop */                                                   // 0x007da7a0: nop 
label_0x7da7a4:
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x007da7a4: lhu $v1, 0x92($s0)
    v0 = *(uint16_t*)((s0) + 0x1054);                           // 0x007da7a8: lhu $v0, 0x1054($s0)
    v0 = v1 - v0;                                               // 0x007da7ac: subu $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x007da7b0: andi $v0, $v0, 0xffff
    v0 = v0 + 0x300;                                            // 0x007da7b4: addiu $v0, $v0, 0x300
    v0 = v0 & 0xffff;                                           // 0x007da7b8: andi $v0, $v0, 0xffff
    at = (v0 < 0x600) ? 1 : 0;                                  // 0x007da7bc: slti $at, $v0, 0x600
    if (at == 0) goto label_0x7da7d8;                           // 0x007da7c0: beqz $at, 0x7da7d8
    a1 = 2;                                                     // 0x007da7c4: addiu $a1, $zero, 2
    func_007da650();  // 7da650                                 // 0x007da7c8: jal 0x7da650
    a1 = 0;                                                     // 0x007da7cc: move $a1, $zero
    goto label_0x7da7e0;                                        // 0x007da7d0: b 0x7da7e0
    /* nop */                                                   // 0x007da7d4: nop 
label_0x7da7d8:
    func_007dbc90();  // 7dbc90                                 // 0x007da7d8: jal 0x7dbc90
    /* nop */                                                   // 0x007da7dc: nop 
label_0x7da7e0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007da7e0: ld $ra, 0x10($sp)
label_0x7da7e4:
    s0 = *(vec128_t*)(sp);                                      // 0x007da7e4: lq $s0, 0($sp)
    return;                                                     // 0x007da7e8: jr $ra
    sp = sp + 0x20;                                             // 0x007da7ec: addiu $sp, $sp, 0x20
}