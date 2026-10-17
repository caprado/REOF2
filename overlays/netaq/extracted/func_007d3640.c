void func_007d3640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = (a0 < 4) ? 1 : 0;                                      // 0x007d3640: slti $at, $a0, 4
    if (at == 0) goto label_0x7d36d0;                           // 0x007d3644: beqz $at, 0x7d36d0
    a1 = a0 << 4;                                               // 0x007d3648: sll $a1, $a0, 4
    v1 = 0x48 << 16;                                            // 0x007d364c: lui $v1, 0x48
    a1 = a1 + a0;                                               // 0x007d3650: addu $a1, $a1, $a0
    v1 = 0x0047bf12;  // v1 + -0x40ee                           // 0x007d3654: addiu $v1, $v1, -0x40ee
    a1 = a1 << 8;                                               // 0x007d3658: sll $a1, $a1, 8
    v1 = v1 + a1;                                               // 0x007d365c: addu $v1, $v1, $a1
    v1 = *(uint16_t*)(v1);                                      // 0x007d3660: lhu $v1, 0($v1)
    at = (v1 < 0x80) ? 1 : 0;                                   // 0x007d3664: slti $at, $v1, 0x80
    if (at == 0) goto label_0x7d36d0;                           // 0x007d3668: beqz $at, 0x7d36d0
    /* nop */                                                   // 0x007d366c: nop 
    a1 = v1 << 2;                                               // 0x007d3670: sll $a1, $v1, 2
    a2 = a0 & 0xff;                                             // 0x007d3674: andi $a2, $a0, 0xff
    v1 = 0x7d << 16;                                            // 0x007d3678: lui $v1, 0x7d
    t1 = 0;                                                     // 0x007d367c: move $t1, $zero
    v1 = 0x007d7a90;  // v1 + 0x7a90                            // 0x007d3680: addiu $v1, $v1, 0x7a90
    a3 = v1 + a1;                                               // 0x007d3684: addu $a3, $v1, $a1
    a0 = 0xff;                                                  // 0x007d3688: addiu $a0, $zero, 0xff
label_0x7d368c:
    v1 = *(uint8_t*)(a3);                                       // 0x007d368c: lbu $v1, 0($a3)
    if (v1 != a2) goto label_0x7d36c0;                          // 0x007d3690: bne $v1, $a2, 0x7d36c0
    t0 = t1;                                                    // 0x007d3694: move $t0, $t1
    goto label_0x7d36b0;                                        // 0x007d3698: b 0x7d36b0
    a1 = a3;                                                    // 0x007d369c: move $a1, $a3
label_0x7d36a0:
    v1 = *(uint8_t*)((a1) + 1);                                 // 0x007d36a0: lbu $v1, 1($a1)
    t0 = t0 + 1;                                                // 0x007d36a4: addiu $t0, $t0, 1
    *(uint8_t*)(a1) = v1;                                       // 0x007d36a8: sb $v1, 0($a1)
    a1 = a1 + 1;                                                // 0x007d36ac: addiu $a1, $a1, 1
label_0x7d36b0:
    v1 = (t0 < 3) ? 1 : 0;                                      // 0x007d36b0: slti $v1, $t0, 3
    if (v1 != 0) goto label_0x7d36a0;                           // 0x007d36b4: bnez $v1, 0x7d36a0
    /* nop */                                                   // 0x007d36b8: nop 
    *(uint8_t*)(a1) = a0;                                       // 0x007d36bc: sb $a0, 0($a1)
label_0x7d36c0:
    t1 = t1 + 1;                                                // 0x007d36c0: addiu $t1, $t1, 1
    v1 = (t1 < 4) ? 1 : 0;                                      // 0x007d36c4: slti $v1, $t1, 4
    if (v1 != 0) goto label_0x7d368c;                           // 0x007d36c8: bnez $v1, 0x7d368c
    a3 = a3 + 1;                                                // 0x007d36cc: addiu $a3, $a3, 1
label_0x7d36d0:
    return;                                                     // 0x007d36d0: jr $ra
}