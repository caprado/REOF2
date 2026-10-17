void func_0059dbf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0059dbf0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0059dbf4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059dbf8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059dbfc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059dc00: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0059dc04: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0059dc08: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0059dc0c: move $s1, $a1
    func_0059de30();  // 59de30                                 // 0x0059dc10: jal 0x59de30
    s0 = a2;                                                    // 0x0059dc14: move $s0, $a2
    if (v0 == 0) goto label_0x59dc2c;                           // 0x0059dc18: beqz $v0, 0x59dc2c
    /* nop */                                                   // 0x0059dc1c: nop 
    *(uint16_t*)((s2) + 8) = 0;                                 // 0x0059dc20: sh $zero, 8($s2)
    goto label_0x59dcdc;                                        // 0x0059dc24: b 0x59dcdc
    v0 = 0;                                                     // 0x0059dc28: move $v0, $zero
label_0x59dc2c:
    v1 = *(uint8_t*)((s2) + 2);                                 // 0x0059dc2c: lbu $v1, 2($s2)
    v0 = 0xff;                                                  // 0x0059dc30: addiu $v0, $zero, 0xff
    if (v1 == v0) goto label_0x59dc4c;                          // 0x0059dc34: beq $v1, $v0, 0x59dc4c
    a0 = *(int16_t*)(s2);                                       // 0x0059dc38: lh $a0, 0($s2)
    a0 = s1 + a0;                                               // 0x0059dc3c: addu $a0, $s1, $a0
    v0 = (a0 < s0) ? 1 : 0;                                     // 0x0059dc40: slt $v0, $a0, $s0
    if (v0 != 0) goto label_0x59dc64;                           // 0x0059dc44: bnez $v0, 0x59dc64
    v1 = a0 << 3;                                               // 0x0059dc48: sll $v1, $a0, 3
label_0x59dc4c:
    a0 = s1;                                                    // 0x0059dc4c: move $a0, $s1
    a1 = s2;                                                    // 0x0059dc50: move $a1, $s2
    func_0059db60();  // 59db60                                 // 0x0059dc54: jal 0x59db60
    a2 = 0;                                                     // 0x0059dc58: move $a2, $zero
    goto label_0x59dcd4;                                        // 0x0059dc5c: b 0x59dcd4
    s3 = v0 & 0xffff;                                           // 0x0059dc60: andi $s3, $v0, 0xffff
label_0x59dc64:
    v0 = 0x68 << 16;                                            // 0x0059dc64: lui $v0, 0x68
    v1 = v1 - a0;                                               // 0x0059dc68: subu $v1, $v1, $a0
    v0 = 0x006827c8;  // v0 + 0x27c8                            // 0x0059dc6c: addiu $v0, $v0, 0x27c8
    v1 = v1 << 2;                                               // 0x0059dc70: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0059dc74: addu $v0, $v0, $v1
    s0 = *(int32_t*)(v0);                                       // 0x0059dc78: lw $s0, 0($v0)
    if (s0 != 0) goto label_0x59dc9c;                           // 0x0059dc7c: bnez $s0, 0x59dc9c
    s3 = 0;                                                     // 0x0059dc80: move $s3, $zero
    v0 = g_0024b418;  // Global at 0x0024b418 (gp-0x5cd8)       // 0x0059dc84: lw $v0, -0x5cd8($gp)
    v0 = (v0 < 3) ? 1 : 0;                                      // 0x0059dc88: slti $v0, $v0, 3
    if (v0 != 0) goto label_0x59dc9c;                           // 0x0059dc8c: bnez $v0, 0x59dc9c
    v0 = -1;                                                    // 0x0059dc90: addiu $v0, $zero, -1
    goto label_0x59dce0;                                        // 0x0059dc94: b 0x59dce0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0059dc98: ld $ra, 0x40($sp)
label_0x59dc9c:
    goto label_0x59dccc;                                        // 0x0059dc9c: b 0x59dccc
    /* nop */                                                   // 0x0059dca0: nop 
label_0x59dca4:
    a1 = s2;                                                    // 0x0059dca4: move $a1, $s2
    func_0059db60();  // 59db60                                 // 0x0059dca8: jal 0x59db60
    a2 = s0;                                                    // 0x0059dcac: move $a2, $s0
    v1 = v0 & 0xffff;                                           // 0x0059dcb0: andi $v1, $v0, 0xffff
    v0 = s3 & 0xffff;                                           // 0x0059dcb4: andi $v0, $s3, 0xffff
    at = (v0 < v1) ? 1 : 0;                                     // 0x0059dcb8: slt $at, $v0, $v1
    if (at == 0) goto label_0x59dcc8;                           // 0x0059dcbc: beqz $at, 0x59dcc8
    /* nop */                                                   // 0x0059dcc0: nop 
    s3 = v1;                                                    // 0x0059dcc4: move $s3, $v1
label_0x59dcc8:
    s0 = *(int32_t*)((s0) + 0xc);                               // 0x0059dcc8: lw $s0, 0xc($s0)
label_0x59dccc:
    if (s0 != 0) goto label_0x59dca4;                           // 0x0059dccc: bnez $s0, 0x59dca4
    a0 = s1;                                                    // 0x0059dcd0: move $a0, $s1
label_0x59dcd4:
    *(uint16_t*)((s2) + 8) = s3;                                // 0x0059dcd4: sh $s3, 8($s2)
    v0 = 0;                                                     // 0x0059dcd8: move $v0, $zero
label_0x59dcdc:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0059dcdc: ld $ra, 0x40($sp)
label_0x59dce0:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059dce0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059dce4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059dce8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059dcec: lq $s0, 0($sp)
    return;                                                     // 0x0059dcf0: jr $ra
    sp = sp + 0x50;                                             // 0x0059dcf4: addiu $sp, $sp, 0x50
}