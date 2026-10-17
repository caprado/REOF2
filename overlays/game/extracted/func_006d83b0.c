void func_006d83b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d83b0: addiu $sp, $sp, -0x10
    v0 = 0x49 << 16;                                            // 0x006d83b4: lui $v0, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x006d83b8: sd $ra, 0($sp)
    v0 = 0x00490110;  // v0 + 0x110                             // 0x006d83bc: addiu $v0, $v0, 0x110
    v1 = *(int32_t*)(a0);                                       // 0x006d83c0: lw $v1, 0($a0)
    a1 = *(int32_t*)((a0) + 4);                                 // 0x006d83c4: lw $a1, 4($a0)
    v0 = v0 + v1;                                               // 0x006d83c8: addu $v0, $v0, $v1
    a0 = 2;                                                     // 0x006d83cc: addiu $a0, $zero, 2
    func_007d5d30();  // 7d5d30                                 // 0x006d83d0: jal 0x7d5d30
    *(uint8_t*)(v0) = a1;                                       // 0x006d83d4: sb $a1, 0($v0)
    ra = *(int64_t*)(sp);                                       // 0x006d83d8: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x006d83dc: move $v0, $zero
    return;                                                     // 0x006d83e0: jr $ra
    sp = sp + 0x10;                                             // 0x006d83e4: addiu $sp, $sp, 0x10
}