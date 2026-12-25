/** @category game/state @status complete @author caprado */
void func_005436e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005436e0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005436e4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005436e8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005436ec: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005436f0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005436f4: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x005436f8: move $s1, $a1
    func_005436a0();  // 5436a0                                 // 0x005436fc: jal 0x5436a0
    s0 = a2;                                                    // 0x00543700: move $s0, $a2
    a0 = s2;                                                    // 0x00543704: move $a0, $s2
    a1 = s1;                                                    // 0x00543708: move $a1, $s1
    a3 = s0;                                                    // 0x0054370c: move $a3, $s0
    func_0065cc40();  // 65cc40                                 // 0x00543710: jal 0x65cc40
    a2 = 1;                                                     // 0x00543714: addiu $a2, $zero, 1
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00543718: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054371c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00543720: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00543724: lq $s0, 0($sp)
    return;                                                     // 0x00543728: jr $ra
    sp = sp + 0x40;                                             // 0x0054372c: addiu $sp, $sp, 0x40
}