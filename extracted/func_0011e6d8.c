void func_0011e6d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x1f << 16;                                            // 0x0011e6d8: lui $v0, 0x1f
    v1 = 0x001f19e8;  // v0 + 0x19e8                            // 0x0011e6dc: addiu $v1, $v0, 0x19e8
    v0 = g_001f19f0;  // Global at 0x001f19f0                   // 0x0011e6e0: lw $v0, 8($v1)
    if (v0 >= 0) goto label_0x11e6f8;                           // 0x0011e6e4: bgez $v0, 0x11e6f8
    /* nop */                                                   // 0x0011e6e8: nop 
    v0 = 0x8000 << 16;                                          // 0x0011e6ec: lui $v0, 0x8000
    return;                                                     // 0x0011e6f0: jr $ra
    v0 = 0x80008001;  // v0 | 0x8001                            // 0x0011e6f4: ori $v0, $v0, 0x8001
label_0x11e6f8:
    if (a0 == 0) goto label_0x11e708;                           // 0x0011e6f8: beqz $a0, 0x11e708
    /* nop */                                                   // 0x0011e6fc: nop 
    v0 = g_001f19f8;  // Global at 0x001f19f8                   // 0x0011e700: lw $v0, 0x10($v1)
    *(uint32_t*)(a0) = v0;                                      // 0x0011e704: sw $v0, 0($a0)
label_0x11e708:
    if (a1 == 0) goto label_0x11e720;                           // 0x0011e708: beqz $a1, 0x11e720
    /* nop */                                                   // 0x0011e70c: nop 
    v1 = *(int32_t*)((v1) + 0x10);                              // 0x0011e710: lw $v1, 0x10($v1)
    v0 = 0x80;                                                  // 0x0011e714: addiu $v0, $zero, 0x80
    v0 = v0 - v1;                                               // 0x0011e718: subu $v0, $v0, $v1
    *(uint32_t*)(a1) = v0;                                      // 0x0011e71c: sw $v0, 0($a1)
label_0x11e720:
    return;                                                     // 0x0011e720: jr $ra
    v0 = 0;                                                     // 0x0011e724: move $v0, $zero
}