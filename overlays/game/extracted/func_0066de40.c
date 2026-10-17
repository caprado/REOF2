void func_0066de40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(int32_t*)(a0);                                       // 0x0066de40: lw $a2, 0($a0)
    v0 = 0x80;                                                  // 0x0066de44: addiu $v0, $zero, 0x80
    a1 = *(int32_t*)((a0) + 4);                                 // 0x0066de48: lw $a1, 4($a0)
    v1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x0066de4c: lh $v1, -0x61b0($gp)
    if (v1 != v0) goto label_0x66de60;                          // 0x0066de50: bne $v1, $v0, 0x66de60
    a0 = *(uint8_t*)((a0) + 8);                                 // 0x0066de54: lbu $a0, 8($a0)
    goto label_0x66de9c;                                        // 0x0066de58: b 0x66de9c
    v0 = 0;                                                     // 0x0066de5c: move $v0, $zero
label_0x66de60:
    goto label_0x66de94;                                        // 0x0066de60: b 0x66de94
    v1 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x0066de64: lw $v1, -0x61a8($gp)
label_0x66de68:
    v0 = *(uint8_t*)((v1) + 0x30);                              // 0x0066de68: lbu $v0, 0x30($v1)
    if (v0 != 0) goto label_0x66de90;                           // 0x0066de6c: bnez $v0, 0x66de90
    /* nop */                                                   // 0x0066de70: nop 
    v0 = *(int32_t*)((v1) + 0x40);                              // 0x0066de74: lw $v0, 0x40($v1)
    if (v0 != a2) goto label_0x66de88;                          // 0x0066de78: bne $v0, $a2, 0x66de88
    /* nop */                                                   // 0x0066de7c: nop 
    *(uint32_t*)((v1) + 0x6c) = a1;                             // 0x0066de80: sw $a1, 0x6c($v1)
    *(uint8_t*)((v1) + 0x72) = a0;                              // 0x0066de84: sb $a0, 0x72($v1)
label_0x66de88:
    goto label_0x66de94;                                        // 0x0066de88: b 0x66de94
    v1 = *(int32_t*)((v1) + 0x28);                              // 0x0066de8c: lw $v1, 0x28($v1)
label_0x66de90:
    v1 = *(int32_t*)((v1) + 0x28);                              // 0x0066de90: lw $v1, 0x28($v1)
label_0x66de94:
    if (v1 != 0) goto label_0x66de68;                           // 0x0066de94: bnez $v1, 0x66de68
    v0 = 0;                                                     // 0x0066de98: move $v0, $zero
label_0x66de9c:
    return;                                                     // 0x0066de9c: jr $ra
}