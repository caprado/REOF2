void func_00552a10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552a10: lw $a1, -0x5ddc($gp)
    v0 = *(int32_t*)(a1);                                       // 0x00552a14: lw $v0, 0($a1)
    a0 = *(uint8_t*)((a1) + 0x28);                              // 0x00552a18: lbu $a0, 0x28($a1)
    v1 = *(uint8_t*)((a1) + 0x29);                              // 0x00552a1c: lbu $v1, 0x29($a1)
    v0 = *(int32_t*)((v0) + 8);                                 // 0x00552a20: lw $v0, 8($v0)
    a0 = a0 << 2;                                               // 0x00552a24: sll $a0, $a0, 2
    v1 = a0 + v1;                                               // 0x00552a28: addu $v1, $a0, $v1
    v0 = v0 + v1;                                               // 0x00552a2c: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x00552a30: lb $v0, 0($v0)
    *(uint8_t*)((a1) + 0x32) = v0;                              // 0x00552a34: sb $v0, 0x32($a1)
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552a38: lw $a0, -0x5ddc($gp)
    v0 = *(int32_t*)(a0);                                       // 0x00552a3c: lw $v0, 0($a0)
    v1 = *(int8_t*)((a0) + 0x32);                               // 0x00552a40: lb $v1, 0x32($a0)
    v0 = *(int32_t*)((v0) + 4);                                 // 0x00552a44: lw $v0, 4($v0)
    v1 = v1 << 3;                                               // 0x00552a48: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x00552a4c: addu $v0, $v0, $v1
    *(uint32_t*)((a0) + 4) = v0;                                // 0x00552a50: sw $v0, 4($a0)
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552a54: lw $a0, -0x5ddc($gp)
    v0 = *(int32_t*)(a0);                                       // 0x00552a58: lw $v0, 0($a0)
    v1 = *(int8_t*)((a0) + 0x32);                               // 0x00552a5c: lb $v1, 0x32($a0)
    v0 = *(int32_t*)(v0);                                       // 0x00552a60: lw $v0, 0($v0)
    v1 = v1 << 2;                                               // 0x00552a64: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00552a68: addu $v0, $v0, $v1
    *(uint32_t*)((a0) + 8) = v0;                                // 0x00552a6c: sw $v0, 8($a0)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552a70: lw $v1, -0x5ddc($gp)
    v0 = *(int32_t*)(v1);                                       // 0x00552a74: lw $v0, 0($v1)
    a0 = *(int32_t*)((v0) + 0xc);                               // 0x00552a78: lw $a0, 0xc($v0)
    if (a0 == 0) goto label_0x552a9c;                           // 0x00552a7c: beqz $a0, 0x552a9c
    /* nop */                                                   // 0x00552a80: nop 
    v0 = *(int8_t*)((v1) + 0x32);                               // 0x00552a84: lb $v0, 0x32($v1)
    v0 = v0 + -0xc;                                             // 0x00552a88: addiu $v0, $v0, -0xc
    v0 = v0 << 4;                                               // 0x00552a8c: sll $v0, $v0, 4
    v0 = a0 + v0;                                               // 0x00552a90: addu $v0, $a0, $v0
    goto label_0x552aa0;                                        // 0x00552a94: b 0x552aa0
    *(uint32_t*)((v1) + 0xc) = v0;                              // 0x00552a98: sw $v0, 0xc($v1)
label_0x552a9c:
    *(uint32_t*)((v1) + 0xc) = 0;                               // 0x00552a9c: sw $zero, 0xc($v1)
label_0x552aa0:
    a0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552aa0: lw $a0, -0x5ddc($gp)
    v0 = *(int32_t*)(a0);                                       // 0x00552aa4: lw $v0, 0($a0)
    v1 = *(uint8_t*)((v0) + 0x10);                              // 0x00552aa8: lbu $v1, 0x10($v0)
    v0 = v1 & 0x80;                                             // 0x00552aac: andi $v0, $v1, 0x80
    if (v0 != 0) goto label_0x552abc;                           // 0x00552ab0: bnez $v0, 0x552abc
    v0 = v1 & 0x7f;                                             // 0x00552ab4: andi $v0, $v1, 0x7f
    *(uint8_t*)((a0) + 0x38) = v0;                              // 0x00552ab8: sb $v0, 0x38($a0)
label_0x552abc:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00552abc: lw $v0, -0x5ddc($gp)
    return;                                                     // 0x00552ac0: jr $ra
    v0 = *(int8_t*)((v0) + 0x32);                               // 0x00552ac4: lb $v0, 0x32($v0)
}