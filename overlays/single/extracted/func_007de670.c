void func_007de670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007de670: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x007de674: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007de678: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007de67c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x101a);                            // 0x007de680: lbu $v1, 0x101a($a0)
    if (v1 == v0) goto label_0x7de700;                          // 0x007de684: beq $v1, $v0, 0x7de700
    s0 = a0;                                                    // 0x007de688: move $s0, $a0
    if (v1 == 0) goto label_0x7de69c;                           // 0x007de68c: beqz $v1, 0x7de69c
    /* nop */                                                   // 0x007de690: nop 
    goto label_0x7de75c;                                        // 0x007de694: b 0x7de75c
    /* nop */                                                   // 0x007de698: nop 
label_0x7de69c:
    func_007e2800();  // 7e2800                                 // 0x007de69c: jal 0x7e2800
    /* nop */                                                   // 0x007de6a0: nop 
    if (v0 != 0) goto label_0x7de6bc;                           // 0x007de6a4: bnez $v0, 0x7de6bc
    v1 = 2;                                                     // 0x007de6a8: addiu $v1, $zero, 2
    v0 = 0xc8;                                                  // 0x007de6ac: addiu $v0, $zero, 0xc8
    *(uint8_t*)((s0) + 0x1057) = v1;                            // 0x007de6b0: sb $v1, 0x1057($s0)
    goto label_0x7de764;                                        // 0x007de6b4: b 0x7de764
    *(uint8_t*)((s0) + 0x1019) = v0;                            // 0x007de6b8: sb $v0, 0x1019($s0)
label_0x7de6bc:
    a2 = *(uint8_t*)((s0) + 0x101a);                            // 0x007de6bc: lbu $a2, 0x101a($s0)
    at = 0x31 << 16;                                            // 0x007de6c0: lui $at, 0x31
    a1 = 0x3c;                                                  // 0x007de6c4: addiu $a1, $zero, 0x3c
    a0 = 0x78;                                                  // 0x007de6c8: addiu $a0, $zero, 0x78
    v1 = 0x12c;                                                 // 0x007de6cc: addiu $v1, $zero, 0x12c
    v0 = 0x258;                                                 // 0x007de6d0: addiu $v0, $zero, 0x258
    a2 = a2 + 1;                                                // 0x007de6d4: addiu $a2, $a2, 1
    *(uint8_t*)((s0) + 0x101a) = a2;                            // 0x007de6d8: sb $a2, 0x101a($s0)
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007de6dc: sb $zero, 0x101b($s0)
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x007de6e0: lbu $a2, 0x37ac($at)
    if (a2 == 0) a1 = a0;                                       // 0x007de6e4: movz $a1, $a0, $a2
    at = 0x31 << 16;                                            // 0x007de6e8: lui $at, 0x31
    *(uint16_t*)((s0) + 0x108c) = a1;                           // 0x007de6ec: sh $a1, 0x108c($s0)
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x007de6f0: lbu $a0, 0x37ac($at)
    if (a0 == 0) v1 = v0;                                       // 0x007de6f4: movz $v1, $v0, $a0
    *(uint16_t*)((s0) + 0x105c) = v1;                           // 0x007de6f8: sh $v1, 0x105c($s0)
    *(uint16_t*)((s0) + 0x1060) = 0;                            // 0x007de6fc: sh $zero, 0x1060($s0)
label_0x7de700:
    a0 = s0;                                                    // 0x007de700: move $a0, $s0
    func_007e2120();  // 7e2120                                 // 0x007de704: jal 0x7e2120
    a1 = 1;                                                     // 0x007de708: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x7de71c;                           // 0x007de70c: beqz $v0, 0x7de71c
    a0 = s0;                                                    // 0x007de710: move $a0, $s0
    goto label_0x7de768;                                        // 0x007de714: b 0x7de768
    v0 = 1;                                                     // 0x007de718: addiu $v0, $zero, 1
label_0x7de71c:
    func_007e3080();  // 7e3080                                 // 0x007de71c: jal 0x7e3080
    a1 = 0;                                                     // 0x007de720: move $a1, $zero
    if (v0 == 0) goto label_0x7de764;                           // 0x007de724: beqz $v0, 0x7de764
    a0 = s0;                                                    // 0x007de728: move $a0, $s0
    func_007e2110();  // 7e2110                                 // 0x007de72c: jal 0x7e2110
    a1 = 2;                                                     // 0x007de730: addiu $a1, $zero, 2
    if (v0 != 0) goto label_0x7de764;                           // 0x007de734: bnez $v0, 0x7de764
    /* nop */                                                   // 0x007de738: nop 
    v0 = 0xef0 << 16;                                           // 0x007de73c: lui $v0, 0xef0
    a0 = s0;                                                    // 0x007de740: move $a0, $s0
    func_007e1bf0();  // 7e1bf0                                 // 0x007de744: jal 0x7e1bf0
    a1 = 0x0ef01004;  // v0 | 0x1004                            // 0x007de748: ori $a1, $v0, 0x1004
    if (v0 == 0) goto label_0x7de764;                           // 0x007de74c: beqz $v0, 0x7de764
    /* nop */                                                   // 0x007de750: nop 
    goto label_0x7de768;                                        // 0x007de754: b 0x7de768
    v0 = 1;                                                     // 0x007de758: addiu $v0, $zero, 1
label_0x7de75c:
    goto label_0x7de76c;                                        // 0x007de75c: b 0x7de76c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007de760: ld $ra, 0x10($sp)
label_0x7de764:
    v0 = 0;                                                     // 0x007de764: move $v0, $zero
label_0x7de768:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007de768: ld $ra, 0x10($sp)
label_0x7de76c:
    s0 = *(vec128_t*)(sp);                                      // 0x007de76c: lq $s0, 0($sp)
    return;                                                     // 0x007de770: jr $ra
    sp = sp + 0x20;                                             // 0x007de774: addiu $sp, $sp, 0x20
}