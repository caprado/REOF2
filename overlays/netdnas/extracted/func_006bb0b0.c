void func_006bb0b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006bb0b0: addiu $sp, $sp, -0x10
    v0 = a0;                                                    // 0x006bb0b4: move $v0, $a0
    a0 = 0x7c << 16;                                            // 0x006bb0b8: lui $a0, 0x7c
    *(uint64_t*)(sp) = s0;                                      // 0x006bb0bc: sd $s0, 0($sp)
    v1 = 0x74 << 16;                                            // 0x006bb0c0: lui $v1, 0x74
    a0 = 0x007c01d0;  // a0 + 0x1d0                             // 0x006bb0c4: addiu $a0, $a0, 0x1d0
    s0 = a1 & 0xffff;                                           // 0x006bb0c8: andi $s0, $a1, 0xffff
    a1 = v0;                                                    // 0x006bb0cc: move $a1, $v0
    v0 = 1;                                                     // 0x006bb0d0: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006bb0d4: sd $ra, 8($sp)
    func_0010ac68();  // 10ac68                                 // 0x006bb0d8: jal 0x10ac68
    g_007406f0 = v0;  // Global at 0x007406f0                   // 0x006bb0dc: sw $v0, 0x6f0($v1)
    v1 = 0x7c << 16;                                            // 0x006bb0e0: lui $v1, 0x7c
    ra = *(int64_t*)((sp) + 8);                                 // 0x006bb0e4: ld $ra, 8($sp)
    g_007c03d0 = s0;  // Global at 0x007c03d0                   // 0x006bb0e8: sh $s0, 0x3d0($v1)
    v0 = 0;                                                     // 0x006bb0ec: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x006bb0f0: ld $s0, 0($sp)
    return;                                                     // 0x006bb0f4: jr $ra
    sp = sp + 0x10;                                             // 0x006bb0f8: addiu $sp, $sp, 0x10
}