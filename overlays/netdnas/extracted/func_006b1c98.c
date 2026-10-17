void func_006b1c98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x73 << 16;                                            // 0x006b1c98: lui $v0, 0x73
    sp = sp + -0x20;                                            // 0x006b1c9c: addiu $sp, $sp, -0x20
    v1 = g_0072ff2c;  // Global at 0x0072ff2c                   // 0x006b1ca0: lw $v1, -0xd4($v0)
    v0 = -8;                                                    // 0x006b1ca4: addiu $v0, $zero, -8
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b1ca8: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x006b1cac: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b1cb0: sd $s2, 0x10($sp)
    s2 = a2 & 0xffff;                                           // 0x006b1cb4: andi $s2, $a2, 0xffff
    *(uint64_t*)(sp) = s0;                                      // 0x006b1cb8: sd $s0, 0($sp)
    if (v1 == 0) goto label_0x6b1d08;                           // 0x006b1cbc: beqz $v1, 0x6b1d08
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006b1cc0: sd $ra, 0x18($sp)
    v0 = 1;                                                     // 0x006b1cc4: addiu $v0, $zero, 1
    if (s1 != v0) { v0 = 0x73 << 16; goto label_0x6b1d00; }     // 0x006b1cc8: bnel $s1, $v0, 0x6b1d00
    /* (delay slot executed only when the branch above is taken) */  // 0x006b1ccc: lui $v0, 0x73
    s0 = 0x73 << 16;                                            // 0x006b1cd0: lui $s0, 0x73
    a2 = 0x200;                                                 // 0x006b1cd4: addiu $a2, $zero, 0x200
    s0 = 0x00730134;  // s0 + 0x134                             // 0x006b1cd8: addiu $s0, $s0, 0x134
    a0 = s0;                                                    // 0x006b1cdc: move $a0, $s0
    func_0010b2a0();  // 10b2a0                                 // 0x006b1ce0: jal 0x10b2a0
    s0 = 0x0072ff30;  // s0 + -0x204                            // 0x006b1ce4: addiu $s0, $s0, -0x204
    v1 = g_00730333;  // Global at 0x00730333                   // 0x006b1ce8: lb $v1, 0x403($s0)
    v0 = -5;                                                    // 0x006b1cec: addiu $v0, $zero, -5
    if (v1 != 0) goto label_0x6b1d08;                           // 0x006b1cf0: bnez $v1, 0x6b1d08
    g_00730338 = s2;  // Global at 0x00730338                   // 0x006b1cf4: sh $s2, 0x408($s0)
    goto label_0x6b1d04;                                        // 0x006b1cf8: b 0x6b1d04
    g_00730334 = s1;  // Global at 0x00730334                   // 0x006b1cfc: sw $s1, 0x404($s0)
label_0x6b1d00:
    g_00730334 = 0;  // Global at 0x00730334                    // 0x006b1d00: sw $zero, 0x334($v0)
label_0x6b1d04:
    v0 = 0;                                                     // 0x006b1d04: move $v0, $zero
label_0x6b1d08:
    s0 = *(int64_t*)(sp);                                       // 0x006b1d08: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b1d0c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b1d10: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006b1d14: ld $ra, 0x18($sp)
    return;                                                     // 0x006b1d18: jr $ra
    sp = sp + 0x20;                                             // 0x006b1d1c: addiu $sp, $sp, 0x20
}