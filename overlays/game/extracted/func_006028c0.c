void func_006028c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006028c0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006028c4: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 0xf90);                             // 0x006028c8: lw $v0, 0xf90($a0)
    v0 = v0 & 1;                                                // 0x006028cc: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x6028f8;                           // 0x006028d0: bnez $v0, 0x6028f8
    v0 = 0;                                                     // 0x006028d4: move $v0, $zero
    v1 = 1;                                                     // 0x006028d8: addiu $v1, $zero, 1
    v0 = 0x8a;                                                  // 0x006028dc: addiu $v0, $zero, 0x8a
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x006028e0: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x006028e4: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006028e8: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x006028ec: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006028f0: sb $zero, 0xb($a0)
    v0 = 1;                                                     // 0x006028f4: addiu $v0, $zero, 1
label_0x6028f8:
    ra = *(int64_t*)(sp);                                       // 0x006028f8: ld $ra, 0($sp)
    return;                                                     // 0x006028fc: jr $ra
    sp = sp + 0x10;                                             // 0x00602900: addiu $sp, $sp, 0x10
}