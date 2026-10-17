void func_006bbd10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bbd10: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006bbd14: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006bbd18: sq $s0, 0($sp)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bbd1c: lw $v0, -0x5ec4($gp)
    if (v0 == 0) goto label_0x6bbd80;                           // 0x006bbd20: beqz $v0, 0x6bbd80
    s0 = -1;                                                    // 0x006bbd24: addiu $s0, $zero, -1
    func_006bbc50();  // 6bbc50                                 // 0x006bbd28: jal 0x6bbc50
    /* nop */                                                   // 0x006bbd2c: nop 
    if (v0 == 0) goto label_0x6bbd80;                           // 0x006bbd30: beqz $v0, 0x6bbd80
    at = 0x76 << 16;                                            // 0x006bbd34: lui $at, 0x76
    v0 = 1;                                                     // 0x006bbd38: addiu $v0, $zero, 1
    v1 = g_00767254;  // Global at 0x00767254                   // 0x006bbd3c: lbu $v1, 0x7254($at)
    if (v1 != v0) goto label_0x6bbd84;                          // 0x006bbd40: bne $v1, $v0, 0x6bbd84
    v0 = s0;                                                    // 0x006bbd44: move $v0, $s0
    at = 0x77 << 16;                                            // 0x006bbd48: lui $at, 0x77
    v0 = 2;                                                     // 0x006bbd4c: addiu $v0, $zero, 2
    v1 = g_0076a60e;  // Global at 0x0076a60e                   // 0x006bbd50: lbu $v1, -0x59f2($at)
    if (v1 != v0) goto label_0x6bbd80;                          // 0x006bbd54: bne $v1, $v0, 0x6bbd80
    at = 0x76 << 16;                                            // 0x006bbd58: lui $at, 0x76
    v0 = 3;                                                     // 0x006bbd5c: addiu $v0, $zero, 3
    v1 = g_00767250;  // Global at 0x00767250                   // 0x006bbd60: lbu $v1, 0x7250($at)
    if (v1 != v0) goto label_0x6bbd80;                          // 0x006bbd64: bne $v1, $v0, 0x6bbd80
    /* nop */                                                   // 0x006bbd68: nop 
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bbd6c: lw $v0, -0x5ec4($gp)
    v1 = *(uint8_t*)((v0) + 0x3077);                            // 0x006bbd70: lbu $v1, 0x3077($v0)
    v0 = *(uint8_t*)((v0) + 0x307f);                            // 0x006bbd74: lbu $v0, 0x307f($v0)
    v1 = v1 << 0x10;                                            // 0x006bbd78: sll $v1, $v1, 0x10
    s0 = v1 | v0;                                               // 0x006bbd7c: or $s0, $v1, $v0
label_0x6bbd80:
    v0 = s0;                                                    // 0x006bbd80: move $v0, $s0
label_0x6bbd84:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bbd84: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006bbd88: lq $s0, 0($sp)
    return;                                                     // 0x006bbd8c: jr $ra
    sp = sp + 0x20;                                             // 0x006bbd90: addiu $sp, $sp, 0x20
}