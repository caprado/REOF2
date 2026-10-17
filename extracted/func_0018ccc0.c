/** @category: graphics/dma @status: complete @author: caprado */
void func_0018ccc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0018ccc0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0018ccc4: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0018ccc8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0018cccc: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0018ccd0: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0018ccd4: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0018ccd8: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x0018ccdc: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x0018cce0: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x0018cce4: move $s1, $zero
    *(uint32_t*)((a0) + 4) = a1;                                // 0x0018cce8: sw $a1, 4($a0)
    s0 = a1 << 2;                                               // 0x0018ccec: sll $s0, $a1, 2
label_0x18ccf0:
    v0 = s1 << 2;                                               // 0x0018ccf0: sll $v0, $s1, 2
    a0 = s0;                                                    // 0x0018ccf4: move $a0, $s0
    s4 = s3 + v0;                                               // 0x0018ccf8: addu $s4, $s3, $v0
    func_0018dab0();  // 18dab0                                 // 0x0018ccfc: jal 0x18dab0
    a1 = 1;                                                     // 0x0018cd00: addiu $a1, $zero, 1
    *(uint32_t*)((s4) + 0xc) = v0;                              // 0x0018cd04: sw $v0, 0xc($s4)
    s1 = s1 + 1;                                                // 0x0018cd08: addiu $s1, $s1, 1
    *(uint32_t*)((s4) + 0x14) = 0;                              // 0x0018cd0c: sw $zero, 0x14($s4)
    v0 = (s1 < 2) ? 1 : 0;                                      // 0x0018cd10: slti $v0, $s1, 2
    *(uint32_t*)((s4) + 0x1c) = 0;                              // 0x0018cd14: sw $zero, 0x1c($s4)
    if (v0 != 0) goto label_0x18ccf0;                           // 0x0018cd18: bnez $v0, 0x18ccf0
    *(uint32_t*)((s4) + 0x24) = 0;                              // 0x0018cd1c: sw $zero, 0x24($s4)
    a0 = *(int32_t*)(s3);                                       // 0x0018cd20: lw $a0, 0($s3)
    a1 = s2;                                                    // 0x0018cd24: move $a1, $s2
    func_00113ff0();  // 113ff0                                 // 0x0018cd28: jal 0x113ff0
    a2 = 0;                                                     // 0x0018cd2c: move $a2, $zero
    *(uint32_t*)((s3) + 8) = v0;                                // 0x0018cd30: sw $v0, 8($s3)
    *(uint32_t*)((s3) + 0x30) = 0;                              // 0x0018cd34: sw $zero, 0x30($s3)
    func_00114ef8();  // 114ef8                                 // 0x0018cd38: jal 0x114ef8
    a0 = *(int32_t*)(s3);                                       // 0x0018cd3c: lw $a0, 0($s3)
    a1 = 0x19 << 16;                                            // 0x0018cd40: lui $a1, 0x19
    a0 = 0;                                                     // 0x0018cd44: move $a0, $zero
    a1 = 0x0018cc10;  // a1 + -0x33f0                           // 0x0018cd48: addiu $a1, $a1, -0x33f0
    func_00113fc0();  // 113fc0                                 // 0x0018cd4c: jal 0x113fc0
    a2 = 0;                                                     // 0x0018cd50: move $a2, $zero
    g_0024ac78 = v0;  // Global at 0x0024ac78 (gp-0x6478)       // 0x0018cd54: sw $v0, -0x6478($gp)
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0018cd58: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0018cd5c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0018cd60: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0018cd64: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0018cd68: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0018cd6c: lq $s0, 0($sp)
    return;                                                     // 0x0018cd70: jr $ra
    sp = sp + 0x60;                                             // 0x0018cd74: addiu $sp, $sp, 0x60
}