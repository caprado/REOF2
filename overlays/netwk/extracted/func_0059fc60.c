void func_0059fc60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0059fc60: addiu $sp, $sp, -0x30
    a1 = 3;                                                     // 0x0059fc64: addiu $a1, $zero, 3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0059fc68: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059fc6c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059fc70: sq $s0, 0($sp)
    v0 = g_0024b468;  // Global at 0x0024b468 (gp-0x5c88)       // 0x0059fc74: lw $v0, -0x5c88($gp)
    if (v0 == a1) goto label_0x59fc88;                          // 0x0059fc78: beq $v0, $a1, 0x59fc88
    v0 = -1;                                                    // 0x0059fc7c: addiu $v0, $zero, -1
    goto label_0x59fd38;                                        // 0x0059fc80: b 0x59fd38
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059fc84: ld $ra, 0x20($sp)
label_0x59fc88:
    v1 = *(int32_t*)((a0) + -4);                                // 0x0059fc88: lw $v1, -4($a0)
    v0 = 0x28;                                                  // 0x0059fc8c: addiu $v0, $zero, 0x28
    s0 = *(int32_t*)((a0) + 4);                                 // 0x0059fc90: lw $s0, 4($a0)
    if (v1 == v0) goto label_0x59fce0;                          // 0x0059fc94: beq $v1, $v0, 0x59fce0
    s1 = *(int32_t*)(a0);                                       // 0x0059fc98: lw $s1, 0($a0)
    v0 = 0x27;                                                  // 0x0059fc9c: addiu $v0, $zero, 0x27
    if (v1 == v0) goto label_0x59fcd8;                          // 0x0059fca0: beq $v1, $v0, 0x59fcd8
    a0 = a1;                                                    // 0x0059fca4: move $a0, $a1
    v0 = 0x26;                                                  // 0x0059fca8: addiu $v0, $zero, 0x26
    if (v1 == v0) goto label_0x59fcd0;                          // 0x0059fcac: beq $v1, $v0, 0x59fcd0
    a0 = 1;                                                     // 0x0059fcb0: addiu $a0, $zero, 1
    v0 = 0x25;                                                  // 0x0059fcb4: addiu $v0, $zero, 0x25
    if (v1 == v0) goto label_0x59fcc8;                          // 0x0059fcb8: beq $v1, $v0, 0x59fcc8
    a0 = 2;                                                     // 0x0059fcbc: addiu $a0, $zero, 2
    goto label_0x59fce4;                                        // 0x0059fcc0: b 0x59fce4
    a0 = 4;                                                     // 0x0059fcc4: addiu $a0, $zero, 4
label_0x59fcc8:
    goto label_0x59fce4;                                        // 0x0059fcc8: b 0x59fce4
    /* nop */                                                   // 0x0059fccc: nop 
label_0x59fcd0:
    goto label_0x59fce4;                                        // 0x0059fcd0: b 0x59fce4
    /* nop */                                                   // 0x0059fcd4: nop 
label_0x59fcd8:
    goto label_0x59fce4;                                        // 0x0059fcd8: b 0x59fce4
    /* nop */                                                   // 0x0059fcdc: nop 
label_0x59fce0:
    a0 = 4;                                                     // 0x0059fce0: addiu $a0, $zero, 4
label_0x59fce4:
    func_0059c460();  // 59c460                                 // 0x0059fce4: jal 0x59c460
    /* nop */                                                   // 0x0059fce8: nop 
    a0 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059fcec: lw $a0, -0x5d14($gp)
    v0 = 0x68 << 16;                                            // 0x0059fcf0: lui $v0, 0x68
    v0 = 0x006827cc;  // v0 + 0x27cc                            // 0x0059fcf4: addiu $v0, $v0, 0x27cc
    v1 = a0 << 3;                                               // 0x0059fcf8: sll $v1, $a0, 3
    v1 = v1 - a0;                                               // 0x0059fcfc: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0059fd00: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0059fd04: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0059fd08: lw $v0, 0($v0)
    if (v0 != 0) goto label_0x59fd1c;                           // 0x0059fd0c: bnez $v0, 0x59fd1c
    a0 = 0;                                                     // 0x0059fd10: move $a0, $zero
    goto label_0x59fd34;                                        // 0x0059fd14: b 0x59fd34
    v0 = -1;                                                    // 0x0059fd18: addiu $v0, $zero, -1
label_0x59fd1c:
    func_0059bdc0();  // 59bdc0                                 // 0x0059fd1c: jal 0x59bdc0
    a1 = 1;                                                     // 0x0059fd20: addiu $a1, $zero, 1
    a0 = s1;                                                    // 0x0059fd24: move $a0, $s1
    func_0059f200();  // 59f200                                 // 0x0059fd28: jal 0x59f200
    a1 = s0;                                                    // 0x0059fd2c: move $a1, $s0
    v0 = 0;                                                     // 0x0059fd30: move $v0, $zero
label_0x59fd34:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059fd34: ld $ra, 0x20($sp)
label_0x59fd38:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059fd38: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059fd3c: lq $s0, 0($sp)
    return;                                                     // 0x0059fd40: jr $ra
    sp = sp + 0x30;                                             // 0x0059fd44: addiu $sp, $sp, 0x30
}