void func_00555480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00555480: lw $a2, -0x5ddc($gp)
    v1 = 4;                                                     // 0x00555484: addiu $v1, $zero, 4
    a0 = *(uint8_t*)((a2) + 0x23);                              // 0x00555488: lbu $a0, 0x23($a2)
    if (a0 == v1) goto label_0x5554a4;                          // 0x0055548c: beq $a0, $v1, 0x5554a4
    v1 = a0 & 0xff;                                             // 0x00555490: andi $v1, $a0, 0xff
    v1 = 5;                                                     // 0x00555494: addiu $v1, $zero, 5
    if (a0 != v1) goto label_0x5554dc;                          // 0x00555498: bne $a0, $v1, 0x5554dc
    /* nop */                                                   // 0x0055549c: nop 
    v1 = a0 & 0xff;                                             // 0x005554a0: andi $v1, $a0, 0xff
label_0x5554a4:
    a0 = 0x5e << 16;                                            // 0x005554a4: lui $a0, 0x5e
    a1 = v1 << 1;                                               // 0x005554a8: sll $a1, $v1, 1
    a0 = 0x005dffc0;  // a0 + -0x40                             // 0x005554ac: addiu $a0, $a0, -0x40
    v1 = 0x5e << 16;                                            // 0x005554b0: lui $v1, 0x5e
    a0 = a0 + a1;                                               // 0x005554b4: addu $a0, $a0, $a1
    v1 = 0x005dffc1;  // v1 + -0x3f                             // 0x005554b8: addiu $v1, $v1, -0x3f
    a0 = *(uint8_t*)(a0);                                       // 0x005554bc: lbu $a0, 0($a0)
    *(uint8_t*)((a2) + 0x28) = a0;                              // 0x005554c0: sb $a0, 0x28($a2)
    a1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005554c4: lw $a1, -0x5ddc($gp)
    a0 = *(uint8_t*)((a1) + 0x23);                              // 0x005554c8: lbu $a0, 0x23($a1)
    a0 = a0 << 1;                                               // 0x005554cc: sll $a0, $a0, 1
    v1 = v1 + a0;                                               // 0x005554d0: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005554d4: lbu $v1, 0($v1)
    *(uint8_t*)((a1) + 0x29) = v1;                              // 0x005554d8: sb $v1, 0x29($a1)
label_0x5554dc:
    return;                                                     // 0x005554dc: jr $ra
}