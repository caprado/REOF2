void func_00544850() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00544850: addiu $sp, $sp, -0x40
    at = 0x63 << 16;                                            // 0x00544854: lui $at, 0x63
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00544858: sd $ra, 0x20($sp)
    v1 = 6;                                                     // 0x0054485c: addiu $v1, $zero, 6
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00544860: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00544864: sq $s0, 0($sp)
    *(uint64_t*)((sp) + 0x38) = a0;                             // 0x00544868: sd $a0, 0x38($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x0054486c: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x544978;                          // 0x00544870: beq $a0, $v1, 0x544978
    at = 0x63 << 16;                                            // 0x00544874: lui $at, 0x63
    v1 = 3;                                                     // 0x00544878: addiu $v1, $zero, 3
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x0054487c: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x544978;                          // 0x00544880: bne $a0, $v1, 0x544978
    /* nop */                                                   // 0x00544884: nop 
    a0 = *(int8_t*)((sp) + 0x38);                               // 0x00544888: lb $a0, 0x38($sp)
    v1 = 2;                                                     // 0x0054488c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x544978;                          // 0x00544890: beq $a0, $v1, 0x544978
    /* nop */                                                   // 0x00544894: nop 
    if (a0 != 0) goto label_0x544948;                           // 0x00544898: bnez $a0, 0x544948
    at = 0x63 << 16;                                            // 0x0054489c: lui $at, 0x63
    a0 = 0x63 << 16;                                            // 0x005448a0: lui $a0, 0x63
    func_005592e0();  // 5592e0                                 // 0x005448a4: jal 0x5592e0
    a0 = 0x0062d87a;  // a0 + -0x2786                           // 0x005448a8: addiu $a0, $a0, -0x2786
    goto label_0x544910;                                        // 0x005448ac: b 0x544910
    s0 = 0;                                                     // 0x005448b0: move $s0, $zero
label_0x5448b4:
    v0 = 0x15c;                                                 // 0x005448b4: addiu $v0, $zero, 0x15c
    v1 = 0x63 << 16;                                            // 0x005448b8: lui $v1, 0x63
    a1 = lo = (uint64_t)s0 * v0; hi = high32;                   // 0x005448bc: mult $a1, $s0, $v0
    v1 = 0x0062cae0;  // v1 + -0x3520                           // 0x005448c0: addiu $v1, $v1, -0x3520
    v0 = s0 + 1;                                                // 0x005448c4: addiu $v0, $s0, 1
    s1 = v1 + a1;                                               // 0x005448c8: addu $s1, $v1, $a1
    a0 = v0 & 0xffff;                                           // 0x005448cc: andi $a0, $v0, 0xffff
    *(uint16_t*)(s1) = v0;                                      // 0x005448d0: sh $v0, 0($s1)
    func_005596d0();  // 5596d0                                 // 0x005448d4: jal 0x5596d0
    a1 = s1 + 0xe;                                              // 0x005448d8: addiu $a1, $s1, 0xe
    v0 = s0 + 1;                                                // 0x005448dc: addiu $v0, $s0, 1
    a1 = s1 + 2;                                                // 0x005448e0: addiu $a1, $s1, 2
    func_00559520();  // 559520                                 // 0x005448e4: jal 0x559520
    a0 = v0 & 0xffff;                                           // 0x005448e8: andi $a0, $v0, 0xffff
    v0 = s0 + 1;                                                // 0x005448ec: addiu $v0, $s0, 1
    a1 = s1 + 0x18;                                             // 0x005448f0: addiu $a1, $s1, 0x18
    func_005593b0();  // 5593b0                                 // 0x005448f4: jal 0x5593b0
    a0 = v0 & 0xffff;                                           // 0x005448f8: andi $a0, $v0, 0xffff
    v0 = s0 + 1;                                                // 0x005448fc: addiu $v0, $s0, 1
    a1 = s1 + 0x59;                                             // 0x00544900: addiu $a1, $s1, 0x59
    func_00559810();  // 559810                                 // 0x00544904: jal 0x559810
    a0 = v0 & 0xffff;                                           // 0x00544908: andi $a0, $v0, 0xffff
    s0 = s0 + 1;                                                // 0x0054490c: addiu $s0, $s0, 1
label_0x544910:
    at = 0x63 << 16;                                            // 0x00544910: lui $at, 0x63
    v1 = g_0062d87a;  // Global at 0x0062d87a                   // 0x00544914: lhu $v1, -0x2786($at)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x00544918: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x5448b4;                           // 0x0054491c: bnez $v1, 0x5448b4
    at = 0x63 << 16;                                            // 0x00544920: lui $at, 0x63
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x00544924: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x00544928: lui $at, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x0054492c: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x00544930: lui $at, 0x63
    v1 = g_0062ddff;  // Global at 0x0062ddff                   // 0x00544934: lb $v1, -0x2201($at)
    v1 = v1 + 1;                                                // 0x00544938: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x0054493c: lui $at, 0x63
    goto label_0x544978;                                        // 0x00544940: b 0x544978
    g_0062ddff = v1;  // Global at 0x0062ddff                   // 0x00544944: sb $v1, -0x2201($at)
label_0x544948:
    a0 = 0x63 << 16;                                            // 0x00544948: lui $a0, 0x63
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x0054494c: sb $zero, -0x1de5($at)
    v0 = 1;                                                     // 0x00544950: addiu $v0, $zero, 1
    at = 0x63 << 16;                                            // 0x00544954: lui $at, 0x63
    a0 = 0x0062e3d4;  // a0 + -0x1c2c                           // 0x00544958: addiu $a0, $a0, -0x1c2c
    g_0062de00 = v0;  // Global at 0x0062de00                   // 0x0054495c: sb $v0, -0x2200($at)
    at = 0x63 << 16;                                            // 0x00544960: lui $at, 0x63
    v0 = g_0062ddff;  // Global at 0x0062ddff                   // 0x00544964: lb $v0, -0x2201($at)
    v0 = v0 + 1;                                                // 0x00544968: addiu $v0, $v0, 1
    at = 0x63 << 16;                                            // 0x0054496c: lui $at, 0x63
    func_005581a0();  // 5581a0                                 // 0x00544970: jal 0x5581a0
    g_0062ddff = v0;  // Global at 0x0062ddff                   // 0x00544974: sb $v0, -0x2201($at)
label_0x544978:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00544978: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054497c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00544980: lq $s0, 0($sp)
    return;                                                     // 0x00544984: jr $ra
    sp = sp + 0x40;                                             // 0x00544988: addiu $sp, $sp, 0x40
}