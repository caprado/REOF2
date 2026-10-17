void func_0059bee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0059bee0: addiu $sp, $sp, -0x50
    a0 = 0x68 << 16;                                            // 0x0059bee4: lui $a0, 0x68
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0059bee8: sd $ra, 0x40($sp)
    a0 = 0x006827c0;  // a0 + 0x27c0                            // 0x0059beec: addiu $a0, $a0, 0x27c0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059bef0: sq $s3, 0x30($sp)
    v1 = -1;                                                    // 0x0059bef4: addiu $v1, $zero, -1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059bef8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059befc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059bf00: sq $s0, 0($sp)
    a2 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059bf04: lw $a2, -0x5d14($gp)
    a1 = a2 << 3;                                               // 0x0059bf08: sll $a1, $a2, 3
    a1 = a1 - a2;                                               // 0x0059bf0c: subu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x0059bf10: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x0059bf14: addu $a0, $a0, $a1
    s0 = *(int32_t*)((a0) + 8);                                 // 0x0059bf18: lw $s0, 8($a0)
    if (s0 == v1) goto label_0x59bfcc;                          // 0x0059bf1c: beq $s0, $v1, 0x59bfcc
    /* nop */                                                   // 0x0059bf20: nop 
    s2 = 0;                                                     // 0x0059bf24: move $s2, $zero
    goto label_0x59bfb0;                                        // 0x0059bf28: b 0x59bfb0
    s1 = 0;                                                     // 0x0059bf2c: move $s1, $zero
label_0x59bf30:
    v1 = *(int16_t*)(s0);                                       // 0x0059bf30: lh $v1, 0($s0)
    v0 = g_0024b3d8;  // Global at 0x0024b3d8 (gp-0x5d18)       // 0x0059bf34: lw $v0, -0x5d18($gp)
    if (v1 != v0) goto label_0x59bfac;                          // 0x0059bf38: bne $v1, $v0, 0x59bfac
    /* nop */                                                   // 0x0059bf3c: nop 
    func_0059d8a0();  // 59d8a0                                 // 0x0059bf40: jal 0x59d8a0
    /* nop */                                                   // 0x0059bf44: nop 
    if (v0 != 0) goto label_0x59bf60;                           // 0x0059bf48: bnez $v0, 0x59bf60
    s3 = v0;                                                    // 0x0059bf4c: move $s3, $v0
    func_0059c170();  // 59c170                                 // 0x0059bf50: jal 0x59c170
    a0 = s2;                                                    // 0x0059bf54: move $a0, $s2
    goto label_0x59bfb8;                                        // 0x0059bf58: b 0x59bfb8
    s2 = 0;                                                     // 0x0059bf5c: move $s2, $zero
label_0x59bf60:
    func_0059bff0();  // 59bff0                                 // 0x0059bf60: jal 0x59bff0
    a0 = s0;                                                    // 0x0059bf64: move $a0, $s0
    *(uint32_t*)((s3) + 8) = v0;                                // 0x0059bf68: sw $v0, 8($s3)
    if (v0 != 0) goto label_0x59bf7c;                           // 0x0059bf6c: bnez $v0, 0x59bf7c
    *(uint32_t*)(s3) = s0;                                      // 0x0059bf70: sw $s0, 0($s3)
    goto label_0x59bf8c;                                        // 0x0059bf74: b 0x59bf8c
    v0 = 0;                                                     // 0x0059bf78: move $v0, $zero
label_0x59bf7c:
    a1 = *(uint16_t*)((v0) + 0xe);                              // 0x0059bf7c: lhu $a1, 0xe($v0)
    func_0059e6c0();  // 59e6c0                                 // 0x0059bf80: jal 0x59e6c0
    a0 = s0;                                                    // 0x0059bf84: move $a0, $s0
    v0 = v0 & 0xffff;                                           // 0x0059bf88: andi $v0, $v0, 0xffff
label_0x59bf8c:
    *(uint16_t*)((s3) + 4) = v0;                                // 0x0059bf8c: sh $v0, 4($s3)
    if (s2 != 0) goto label_0x59bfa4;                           // 0x0059bf90: bnez $s2, 0x59bfa4
    *(uint32_t*)((s3) + 0xc) = 0;                               // 0x0059bf94: sw $zero, 0xc($s3)
    s1 = s3;                                                    // 0x0059bf98: move $s1, $s3
    goto label_0x59bfac;                                        // 0x0059bf9c: b 0x59bfac
    s2 = s3;                                                    // 0x0059bfa0: move $s2, $s3
label_0x59bfa4:
    *(uint32_t*)((s1) + 0xc) = s3;                              // 0x0059bfa4: sw $s3, 0xc($s1)
    s1 = s3;                                                    // 0x0059bfa8: move $s1, $s3
label_0x59bfac:
    s0 = *(int32_t*)((s0) + 0xc);                               // 0x0059bfac: lw $s0, 0xc($s0)
label_0x59bfb0:
    if (s0 != 0) goto label_0x59bf30;                           // 0x0059bfb0: bnez $s0, 0x59bf30
    /* nop */                                                   // 0x0059bfb4: nop 
label_0x59bfb8:
    a0 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059bfb8: lw $a0, -0x5d14($gp)
    func_0059c4c0();  // 59c4c0                                 // 0x0059bfbc: jal 0x59c4c0
    a1 = s2;                                                    // 0x0059bfc0: move $a1, $s2
    func_0059da20();  // 59da20                                 // 0x0059bfc4: jal 0x59da20
    a0 = s2;                                                    // 0x0059bfc8: move $a0, $s2
label_0x59bfcc:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0059bfcc: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059bfd0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059bfd4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059bfd8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059bfdc: lq $s0, 0($sp)
    return;                                                     // 0x0059bfe0: jr $ra
    sp = sp + 0x50;                                             // 0x0059bfe4: addiu $sp, $sp, 0x50
}