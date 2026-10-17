void func_0066e6d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint8_t*)(a0);                                       // 0x0066e6d0: lbu $a1, 0($a0)
    v1 = 0x48 << 16;                                            // 0x0066e6d4: lui $v1, 0x48
    a2 = 0;                                                     // 0x0066e6d8: move $a2, $zero
    a0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0066e6dc: lw $a0, -0x6124($gp)
    goto label_0x66e6fc;                                        // 0x0066e6e0: b 0x66e6fc
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x0066e6e4: addiu $v1, $v1, -0x42d0
label_0x66e6e8:
    v0 = v0 + a2;                                               // 0x0066e6e8: addu $v0, $v0, $a2
    v0 = v0 << 8;                                               // 0x0066e6ec: sll $v0, $v0, 8
    a2 = a2 + 1;                                                // 0x0066e6f0: addiu $a2, $a2, 1
    v0 = v1 + v0;                                               // 0x0066e6f4: addu $v0, $v1, $v0
    *(uint8_t*)((v0) + 0x549) = a1;                             // 0x0066e6f8: sb $a1, 0x549($v0)
label_0x66e6fc:
    v0 = (a2 < a0) ? 1 : 0;                                     // 0x0066e6fc: slt $v0, $a2, $a0
    if (v0 != 0) goto label_0x66e6e8;                           // 0x0066e700: bnez $v0, 0x66e6e8
    v0 = a2 << 4;                                               // 0x0066e704: sll $v0, $a2, 4
    return;                                                     // 0x0066e708: jr $ra
    v0 = 0;                                                     // 0x0066e70c: move $v0, $zero
}