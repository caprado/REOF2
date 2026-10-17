void func_0057e6d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x31 << 16;                                            // 0x0057e6d0: lui $at, 0x31
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x0057e6d4: lhu $v1, 0x37ba($at)
    v0 = (v1 < 0x15) ? 1 : 0;                                   // 0x0057e6d8: slti $v0, $v1, 0x15
    if (v0 != 0) goto label_0x57e71c;                           // 0x0057e6dc: bnez $v0, 0x57e71c
    v0 = a0 >> 5;                                               // 0x0057e6e0: sra $v0, $a0, 5
    at = (v1 < 0x18) ? 1 : 0;                                   // 0x0057e6e4: slti $at, $v1, 0x18
    if (at == 0) goto label_0x57e720;                           // 0x0057e6e8: beqz $at, 0x57e720
    a1 = a0 & 0x1f;                                             // 0x0057e6ec: andi $a1, $a0, 0x1f
    v0 = 0x29;                                                  // 0x0057e6f0: addiu $v0, $zero, 0x29
    if (a0 == v0) goto label_0x57e70c;                          // 0x0057e6f4: beq $a0, $v0, 0x57e70c
    v0 = 1;                                                     // 0x0057e6f8: addiu $v0, $zero, 1
    v0 = 0x2b;                                                  // 0x0057e6fc: addiu $v0, $zero, 0x2b
    if (a0 != v0) goto label_0x57e714;                          // 0x0057e700: bne $a0, $v0, 0x57e714
    v0 = 0;                                                     // 0x0057e704: move $v0, $zero
    v0 = 1;                                                     // 0x0057e708: addiu $v0, $zero, 1
label_0x57e70c:
    goto label_0x57e744;                                        // 0x0057e70c: b 0x57e744
    /* nop */                                                   // 0x0057e710: nop 
label_0x57e714:
    goto label_0x57e744;                                        // 0x0057e714: b 0x57e744
    /* nop */                                                   // 0x0057e718: nop 
label_0x57e71c:
    a1 = a0 & 0x1f;                                             // 0x0057e71c: andi $a1, $a0, 0x1f
label_0x57e720:
    v1 = v0 << 2;                                               // 0x0057e720: sll $v1, $v0, 2
    v0 = 1;                                                     // 0x0057e724: addiu $v0, $zero, 1
    a0 = v0 << a1;                                              // 0x0057e728: sllv $a0, $v0, $a1
    v0 = 0x72 << 16;                                            // 0x0057e72c: lui $v0, 0x72
    v0 = 0x00718200;  // v0 + -0x7e00                           // 0x0057e730: addiu $v0, $v0, -0x7e00
    v0 = v0 + v1;                                               // 0x0057e734: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0057e738: lw $v0, 0($v0)
    v0 = a0 & v0;                                               // 0x0057e73c: and $v0, $a0, $v0
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x0057e740: sltu $v0, $zero, $v0
label_0x57e744:
    return;                                                     // 0x0057e744: jr $ra
}