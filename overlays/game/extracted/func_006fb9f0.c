void func_006fb9f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006fb9f0: addiu $sp, $sp, -0x40
    v1 = 0x75 << 16;                                            // 0x006fb9f4: lui $v1, 0x75
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fb9f8: sd $ra, 0x10($sp)
    v0 = 0x48 << 16;                                            // 0x006fb9fc: lui $v0, 0x48
    *(vec128_t*)(sp) = s0;                                      // 0x006fba00: sq $s0, 0($sp)
    v1 = 0x0074ef10;  // v1 + -0x10f0                           // 0x006fba04: addiu $v1, $v1, -0x10f0
    a1 = g_0074ef10;  // Global at 0x0074ef10                   // 0x006fba08: lq $a1, 0($v1)
    a2 = sp + 0x20;                                             // 0x006fba0c: addiu $a2, $sp, 0x20
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006fba10: addiu $v0, $v0, -0x42d0
    v1 = *(vec128_t*)((v1) + 0x10);                             // 0x006fba14: lq $v1, 0x10($v1)
    *(vec128_t*)(a2) = a1;                                      // 0x006fba18: sq $a1, 0($a2)
    *(vec128_t*)((a2) + 0x10) = v1;                             // 0x006fba1c: sq $v1, 0x10($a2)
    a1 = *(uint8_t*)((a0) + 0x100);                             // 0x006fba20: lbu $a1, 0x100($a0)
    v1 = a1 << 4;                                               // 0x006fba24: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x006fba28: addu $v1, $v1, $a1
    v1 = v1 << 8;                                               // 0x006fba2c: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x006fba30: addu $v0, $v0, $v1
    v0 = *(uint8_t*)((v0) + 0xbb4);                             // 0x006fba34: lbu $v0, 0xbb4($v0)
    if (v0 == 0) goto label_0x6fba50;                           // 0x006fba38: beqz $v0, 0x6fba50
    s0 = a0;                                                    // 0x006fba3c: move $s0, $a0
    func_0058e1a0();  // 58e1a0                                 // 0x006fba40: jal 0x58e1a0
    /* nop */                                                   // 0x006fba44: nop 
    goto label_0x6fbad0;                                        // 0x006fba48: b 0x6fbad0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fba4c: ld $ra, 0x10($sp)
label_0x6fba50:
    func_001afb10();  // 1afb10                                 // 0x006fba50: jal 0x1afb10
    /* nop */                                                   // 0x006fba54: nop 
    v1 = 1;                                                     // 0x006fba58: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6fba98;                          // 0x006fba5c: bne $v0, $v1, 0x6fba98
    at = 0x49 << 16;                                            // 0x006fba60: lui $at, 0x49
    at = 0x49 << 16;                                            // 0x006fba64: lui $at, 0x49
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x006fba68: lbu $v1, 0x135a($at)
    if (v1 >= 0) goto label_0x6fba80;                           // 0x006fba6c: bgez $v1, 0x6fba80
    v0 = v1 & 3;                                                // 0x006fba70: andi $v0, $v1, 3
    if (v0 == 0) goto label_0x6fba80;                           // 0x006fba74: beqz $v0, 0x6fba80
    /* nop */                                                   // 0x006fba78: nop 
    v0 = v0 + -4;                                               // 0x006fba7c: addiu $v0, $v0, -4
label_0x6fba80:
    v0 = v0 << 2;                                               // 0x006fba80: sll $v0, $v0, 2
    at = 0x49 << 16;                                            // 0x006fba84: lui $at, 0x49
    v0 = v0 + sp;                                               // 0x006fba88: addu $v0, $v0, $sp
    v0 = *(int32_t*)((v0) + 0x20);                              // 0x006fba8c: lw $v0, 0x20($v0)
    goto label_0x6fbac4;                                        // 0x006fba90: b 0x6fbac4
    g_00491270 = v0;  // Global at 0x00491270                   // 0x006fba94: sw $v0, 0x1270($at)
label_0x6fba98:
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x006fba98: lbu $v1, 0x135a($at)
    if (v1 >= 0) goto label_0x6fbab0;                           // 0x006fba9c: bgez $v1, 0x6fbab0
    v0 = v1 & 3;                                                // 0x006fbaa0: andi $v0, $v1, 3
    if (v0 == 0) goto label_0x6fbab0;                           // 0x006fbaa4: beqz $v0, 0x6fbab0
    /* nop */                                                   // 0x006fbaa8: nop 
    v0 = v0 + -4;                                               // 0x006fbaac: addiu $v0, $v0, -4
label_0x6fbab0:
    v0 = v0 << 2;                                               // 0x006fbab0: sll $v0, $v0, 2
    at = 0x49 << 16;                                            // 0x006fbab4: lui $at, 0x49
    v0 = v0 + sp;                                               // 0x006fbab8: addu $v0, $v0, $sp
    v0 = *(int32_t*)((v0) + 0x30);                              // 0x006fbabc: lw $v0, 0x30($v0)
    g_00491270 = v0;  // Global at 0x00491270                   // 0x006fbac0: sw $v0, 0x1270($at)
label_0x6fbac4:
    func_0058e1a0();  // 58e1a0                                 // 0x006fbac4: jal 0x58e1a0
    a0 = s0;                                                    // 0x006fbac8: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fbacc: ld $ra, 0x10($sp)
label_0x6fbad0:
    s0 = *(vec128_t*)(sp);                                      // 0x006fbad0: lq $s0, 0($sp)
    return;                                                     // 0x006fbad4: jr $ra
    sp = sp + 0x40;                                             // 0x006fbad8: addiu $sp, $sp, 0x40
}