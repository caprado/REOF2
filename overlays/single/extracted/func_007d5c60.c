void func_007d5c60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007d5c60: addiu $sp, $sp, -0x20
    a0 = 0x7f << 16;                                            // 0x007d5c64: lui $a0, 0x7f
    *(uint64_t*)(sp) = ra;                                      // 0x007d5c68: sd $ra, 0($sp)
    v0 = 5;                                                     // 0x007d5c6c: addiu $v0, $zero, 5
    t1 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d5c70: lw $t1, -0x5bd8($gp)
    v1 = 0x20;                                                  // 0x007d5c74: addiu $v1, $zero, 0x20
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x007d5c78: sw $v0, 0x10($sp)
    a0 = 0x007ee818;  // a0 + -0x17e8                           // 0x007d5c7c: addiu $a0, $a0, -0x17e8
    v0 = 0xff80 << 16;                                          // 0x007d5c80: lui $v0, 0xff80
    a1 = sp + 0x10;                                             // 0x007d5c84: addiu $a1, $sp, 0x10
    a3 = 0xff804000;  // v0 | 0x4000                            // 0x007d5c88: ori $a3, $v0, 0x4000
    a2 = 1;                                                     // 0x007d5c8c: addiu $a2, $zero, 1
    t0 = 0;                                                     // 0x007d5c90: move $t0, $zero
    v0 = *(uint16_t*)((t1) + 0x31c);                            // 0x007d5c94: lhu $v0, 0x31c($t1)
    *(uint16_t*)((sp) + 0x14) = v0;                             // 0x007d5c98: sh $v0, 0x14($sp)
    *(uint16_t*)((sp) + 0x18) = v1;                             // 0x007d5c9c: sh $v1, 0x18($sp)
    *(uint16_t*)((sp) + 0x1a) = v1;                             // 0x007d5ca0: sh $v1, 0x1a($sp)
    func_007d59e0();  // 7d59e0                                 // 0x007d5ca4: jal 0x7d59e0
    *(uint16_t*)((sp) + 0x16) = 0;                              // 0x007d5ca8: sh $zero, 0x16($sp)
    a0 = 0x7f << 16;                                            // 0x007d5cac: lui $a0, 0x7f
    a1 = 2;                                                     // 0x007d5cb0: addiu $a1, $zero, 2
    a0 = 0x007ee800;  // a0 + -0x1800                           // 0x007d5cb4: addiu $a0, $a0, -0x1800
    a2 = -1;                                                    // 0x007d5cb8: addiu $a2, $zero, -1
    func_007d57b0();  // 7d57b0                                 // 0x007d5cbc: jal 0x7d57b0
    a3 = 0;                                                     // 0x007d5cc0: move $a3, $zero
    a0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d5cc4: lw $a0, -0x5bd8($gp)
    v1 = *(uint16_t*)((a0) + 0x31c);                            // 0x007d5cc8: lhu $v1, 0x31c($a0)
    v1 = v1 + 1;                                                // 0x007d5ccc: addiu $v1, $v1, 1
    v1 = v1 & 0x1f;                                             // 0x007d5cd0: andi $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x31c) = v1;                            // 0x007d5cd4: sh $v1, 0x31c($a0)
    ra = *(int64_t*)(sp);                                       // 0x007d5cd8: ld $ra, 0($sp)
    return;                                                     // 0x007d5cdc: jr $ra
    sp = sp + 0x20;                                             // 0x007d5ce0: addiu $sp, $sp, 0x20
}