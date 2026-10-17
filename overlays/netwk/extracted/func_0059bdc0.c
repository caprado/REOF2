void func_0059bdc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0059bdc0: addiu $sp, $sp, -0x50
    v0 = 1;                                                     // 0x0059bdc4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0059bdc8: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059bdcc: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059bdd0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059bdd4: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0059bdd8: move $s2, $a0
    s1 = a1;                                                    // 0x0059bddc: move $s1, $a1
    if (s1 != v0) goto label_0x59bdf0;                          // 0x0059bde0: bne $s1, $v0, 0x59bdf0
    *(vec128_t*)(sp) = s0;                                      // 0x0059bde4: sq $s0, 0($sp)
    func_0059bee0();  // 59bee0                                 // 0x0059bde8: jal 0x59bee0
    /* nop */                                                   // 0x0059bdec: nop 
label_0x59bdf0:
    a1 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059bdf0: lw $a1, -0x5d14($gp)
    v1 = 0x68 << 16;                                            // 0x0059bdf4: lui $v1, 0x68
    v1 = 0x006827cc;  // v1 + 0x27cc                            // 0x0059bdf8: addiu $v1, $v1, 0x27cc
    v0 = g_0024b468;  // Global at 0x0024b468 (gp-0x5c88)       // 0x0059bdfc: lw $v0, -0x5c88($gp)
    a0 = a1 << 3;                                               // 0x0059be00: sll $a0, $a1, 3
    a0 = a0 - a1;                                               // 0x0059be04: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x0059be08: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0059be0c: addu $v1, $v1, $a0
    if (v0 <= 0) goto label_0x59be24;                           // 0x0059be10: blez $v0, 0x59be24
    s0 = *(int32_t*)(v1);                                       // 0x0059be14: lw $s0, 0($v1)
    v0 = 0x50;                                                  // 0x0059be18: addiu $v0, $zero, 0x50
    goto label_0x59be30;                                        // 0x0059be1c: b 0x59be30
    g_0024b434 = v0;  // Global at 0x0024b434 (gp-0x5cbc)       // 0x0059be20: sw $v0, -0x5cbc($gp)
label_0x59be24:
    func_00594e90();  // 594e90                                 // 0x0059be24: jal 0x594e90
    /* nop */                                                   // 0x0059be28: nop 
    g_0024b434 = v0;  // Global at 0x0024b434 (gp-0x5cbc)       // 0x0059be2c: sw $v0, -0x5cbc($gp)
label_0x59be30:
    func_0059cdb0();  // 59cdb0                                 // 0x0059be30: jal 0x59cdb0
    a0 = s0;                                                    // 0x0059be34: move $a0, $s0
    goto label_0x59be88;                                        // 0x0059be38: b 0x59be88
    s3 = v0;                                                    // 0x0059be3c: move $s3, $v0
label_0x59be40:
    goto label_0x59be54;                                        // 0x0059be40: b 0x59be54
    s2 = s2 - s3;                                               // 0x0059be44: subu $s2, $s2, $s3
label_0x59be48:
    func_0059c8c0();  // 59c8c0                                 // 0x0059be48: jal 0x59c8c0
    a0 = s0;                                                    // 0x0059be4c: move $a0, $s0
    s0 = v0;                                                    // 0x0059be50: move $s0, $v0
label_0x59be54:
    v0 = s3;                                                    // 0x0059be54: move $v0, $s3
    s3 = s3 + -1;                                               // 0x0059be58: addiu $s3, $s3, -1
    if (v0 != 0) goto label_0x59be48;                           // 0x0059be5c: bnez $v0, 0x59be48
    /* nop */                                                   // 0x0059be60: nop 
    func_0059cdb0();  // 59cdb0                                 // 0x0059be64: jal 0x59cdb0
    a0 = s0;                                                    // 0x0059be68: move $a0, $s0
    if (v0 != 0) goto label_0x59be88;                           // 0x0059be6c: bnez $v0, 0x59be88
    s3 = v0;                                                    // 0x0059be70: move $s3, $v0
    a0 = 0;                                                     // 0x0059be74: move $a0, $zero
    func_0059bdc0();  // 59bdc0                                 // 0x0059be78: jal 0x59bdc0
    a1 = 0;                                                     // 0x0059be7c: move $a1, $zero
    goto label_0x59bea4;                                        // 0x0059be80: b 0x59bea4
    v1 = 1;                                                     // 0x0059be84: addiu $v1, $zero, 1
label_0x59be88:
    at = (s2 < s3) ? 1 : 0;                                     // 0x0059be88: slt $at, $s2, $s3
    if (at == 0) goto label_0x59be40;                           // 0x0059be8c: beqz $at, 0x59be40
    /* nop */                                                   // 0x0059be90: nop 
    g_0024b430 = s0;  // Global at 0x0024b430 (gp-0x5cc0)       // 0x0059be94: sw $s0, -0x5cc0($gp)
    g_0024b428 = s2;  // Global at 0x0024b428 (gp-0x5cc8)       // 0x0059be98: sw $s2, -0x5cc8($gp)
    g_0024b42c = s3;  // Global at 0x0024b42c (gp-0x5cc4)       // 0x0059be9c: sw $s3, -0x5cc4($gp)
    v1 = 1;                                                     // 0x0059bea0: addiu $v1, $zero, 1
label_0x59bea4:
    if (s1 != v1) goto label_0x59bec0;                          // 0x0059bea4: bne $s1, $v1, 0x59bec0
    /* nop */                                                   // 0x0059bea8: nop 
    v1 = g_0024b468;  // Global at 0x0024b468 (gp-0x5c88)       // 0x0059beac: lw $v1, -0x5c88($gp)
    if (v1 != 0) goto label_0x59bec0;                           // 0x0059beb0: bnez $v1, 0x59bec0
    /* nop */                                                   // 0x0059beb4: nop 
    func_0059ca50();  // 59ca50                                 // 0x0059beb8: jal 0x59ca50
    /* nop */                                                   // 0x0059bebc: nop 
label_0x59bec0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0059bec0: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059bec4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059bec8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059becc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059bed0: lq $s0, 0($sp)
    return;                                                     // 0x0059bed4: jr $ra
    sp = sp + 0x50;                                             // 0x0059bed8: addiu $sp, $sp, 0x50
}