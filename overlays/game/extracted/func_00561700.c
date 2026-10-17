void func_00561700() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00561700: addiu $sp, $sp, -0x30
    a2 = a0;                                                    // 0x00561704: move $a2, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x00561708: sd $ra, 0($sp)
    v0 = 0x3f80 << 16;                                          // 0x0056170c: lui $v0, 0x3f80
    a0 = sp + 0x10;                                             // 0x00561710: addiu $a0, $sp, 0x10
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x00561714: sw $v0, 0x24($sp)
    a1 = sp + 0x20;                                             // 0x00561718: addiu $a1, $sp, 0x20
    *(uint32_t*)((sp) + 0x20) = 0;                              // 0x0056171c: sw $zero, 0x20($sp)
    func_00191780();  // 191780                                 // 0x00561720: jal 0x191780
    *(uint32_t*)((sp) + 0x28) = 0;                              // 0x00561724: sw $zero, 0x28($sp)
    FPU_F13 = *(float*)((sp) + 0x10);  // Load float            // 0x00561728: lwc1 $f13, 0x10($sp)
    func_00191f30();  // 191f30                                 // 0x0056172c: jal 0x191f30
    FPU_F12 = *(float*)((sp) + 0x18);  // Load float            // 0x00561730: lwc1 $f12, 0x18($sp)
    func_00191ca0();  // 191ca0                                 // 0x00561734: jal 0x191ca0
    FPU_F12 = FPU_F0;                                           // 0x00561738: mov.s $f12, $f0
    ra = *(int64_t*)(sp);                                       // 0x0056173c: ld $ra, 0($sp)
    v0 = v0 & 0xffff;                                           // 0x00561740: andi $v0, $v0, 0xffff
    return;                                                     // 0x00561744: jr $ra
    sp = sp + 0x30;                                             // 0x00561748: addiu $sp, $sp, 0x30
}