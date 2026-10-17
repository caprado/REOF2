void func_00551890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00551890: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00551894: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00551898: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055189c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005518a0: move $s1, $a0
    a0 = *(int8_t*)((a0) + 2);                                  // 0x005518a4: lb $a0, 2($a0)
    func_00546080();  // 546080                                 // 0x005518a8: jal 0x546080
    s0 = a1;                                                    // 0x005518ac: move $s0, $a1
    func_005460a0();  // 5460a0                                 // 0x005518b0: jal 0x5460a0
    a0 = *(int8_t*)((s1) + 1);                                  // 0x005518b4: lb $a0, 1($s1)
    a0 = *(int16_t*)((s1) + 4);                                 // 0x005518b8: lh $a0, 4($s1)
    a1 = *(int16_t*)((s1) + 6);                                 // 0x005518bc: lh $a1, 6($s1)
    a2 = *(int8_t*)((s1) + 3);                                  // 0x005518c0: lb $a2, 3($s1)
    func_00545fa0();  // 545fa0                                 // 0x005518c4: jal 0x545fa0
    a3 = s0;                                                    // 0x005518c8: move $a3, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005518cc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005518d0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005518d4: lq $s0, 0($sp)
    return;                                                     // 0x005518d8: jr $ra
    sp = sp + 0x30;                                             // 0x005518dc: addiu $sp, $sp, 0x30
}