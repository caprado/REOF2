void func_00587790() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00587790: addiu $sp, $sp, -0x20
    v1 = (int64_t)a2 << 0x30;                                   // 0x00587794: dsll32 $v1, $a2, 0x10
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00587798: sd $ra, 0x10($sp)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058779c: dsra32 $v1, $v1, 0x10
    *(vec128_t*)(sp) = s0;                                      // 0x005877a0: sq $s0, 0($sp)
    v0 = 0;                                                     // 0x005877a4: move $v0, $zero
    if (v1 < 0) goto label_0x5877c8;                            // 0x005877a8: bltz $v1, 0x5877c8
    s0 = a1;                                                    // 0x005877ac: move $s0, $a1
    a0 = *(uint8_t*)((a0) + 2);                                 // 0x005877b0: lbu $a0, 2($a0)
    func_005894d0();  // 5894d0                                 // 0x005877b4: jal 0x5894d0
    a1 = a2;                                                    // 0x005877b8: move $a1, $a2
    func_005860c0();  // 5860c0                                 // 0x005877bc: jal 0x5860c0
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x005877c0: lbu $a0, 2($s0)
    v0 = 3;                                                     // 0x005877c4: addiu $v0, $zero, 3
label_0x5877c8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005877c8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005877cc: lq $s0, 0($sp)
    return;                                                     // 0x005877d0: jr $ra
    sp = sp + 0x20;                                             // 0x005877d4: addiu $sp, $sp, 0x20
}