void func_006be9d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006be9d0: addiu $sp, $sp, -0x10
    at = 0x49 << 16;                                            // 0x006be9d4: lui $at, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x006be9d8: sd $ra, 0($sp)
    v0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006be9dc: lw $v0, -0x5ec4($gp)
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x006be9e0: lbu $a1, 0x12bd($at)
    a0 = *(uint8_t*)((v0) + 5);                                 // 0x006be9e4: lbu $a0, 5($v0)
    if (a0 == a1) goto label_0x6be9f8;                          // 0x006be9e8: beq $a0, $a1, 0x6be9f8
    v1 = a0 << 4;                                               // 0x006be9ec: sll $v1, $a0, 4
    goto label_0x6bea84;                                        // 0x006be9f0: b 0x6bea84
    v0 = 0;                                                     // 0x006be9f4: move $v0, $zero
label_0x6be9f8:
    v0 = 0x48 << 16;                                            // 0x006be9f8: lui $v0, 0x48
    v1 = v1 + a0;                                               // 0x006be9fc: addu $v1, $v1, $a0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006bea00: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x006bea04: sll $v1, $v1, 8
    v1 = v0 + v1;                                               // 0x006bea08: addu $v1, $v0, $v1
    v0 = *(int32_t*)((v1) + 0xbb8);                             // 0x006bea0c: lw $v0, 0xbb8($v1)
    v0 = v0 & 0x140;                                            // 0x006bea10: andi $v0, $v0, 0x140
    if (v0 == 0) goto label_0x6bea2c;                           // 0x006bea14: beqz $v0, 0x6bea2c
    /* nop */                                                   // 0x006bea18: nop 
    func_006be350();  // 6be350                                 // 0x006bea1c: jal 0x6be350
    /* nop */                                                   // 0x006bea20: nop 
    goto label_0x6bea84;                                        // 0x006bea24: b 0x6bea84
    v0 = 1;                                                     // 0x006bea28: addiu $v0, $zero, 1
label_0x6bea2c:
    v1 = *(uint8_t*)((v1) + 0x54b);                             // 0x006bea2c: lbu $v1, 0x54b($v1)
    v0 = 9;                                                     // 0x006bea30: addiu $v0, $zero, 9
    if (v1 == v0) goto label_0x6bea5c;                          // 0x006bea34: beq $v1, $v0, 0x6bea5c
    /* nop */                                                   // 0x006bea38: nop 
    at = 0x49 << 16;                                            // 0x006bea3c: lui $at, 0x49
    v0 = g_004912be;  // Global at 0x004912be                   // 0x006bea40: lbu $v0, 0x12be($at)
    if (v0 != 0) goto label_0x6bea5c;                           // 0x006bea44: bnez $v0, 0x6bea5c
    /* nop */                                                   // 0x006bea48: nop 
    func_006be350();  // 6be350                                 // 0x006bea4c: jal 0x6be350
    /* nop */                                                   // 0x006bea50: nop 
    goto label_0x6bea84;                                        // 0x006bea54: b 0x6bea84
    v0 = 1;                                                     // 0x006bea58: addiu $v0, $zero, 1
label_0x6bea5c:
    at = 0x49 << 16;                                            // 0x006bea5c: lui $at, 0x49
    v1 = 1;                                                     // 0x006bea60: addiu $v1, $zero, 1
    a0 = g_00491356;  // Global at 0x00491356                   // 0x006bea64: lbu $a0, 0x1356($at)
    v0 = v1 << a1;                                              // 0x006bea68: sllv $v0, $v1, $a1
    v0 = a0 & v0;                                               // 0x006bea6c: and $v0, $a0, $v0
    if (v0 != v1) goto label_0x6bea84;                          // 0x006bea70: bne $v0, $v1, 0x6bea84
    v0 = 0;                                                     // 0x006bea74: move $v0, $zero
    func_006be350();  // 6be350                                 // 0x006bea78: jal 0x6be350
    /* nop */                                                   // 0x006bea7c: nop 
    v0 = 1;                                                     // 0x006bea80: addiu $v0, $zero, 1
label_0x6bea84:
    ra = *(int64_t*)(sp);                                       // 0x006bea84: ld $ra, 0($sp)
    return;                                                     // 0x006bea88: jr $ra
    sp = sp + 0x10;                                             // 0x006bea8c: addiu $sp, $sp, 0x10
}