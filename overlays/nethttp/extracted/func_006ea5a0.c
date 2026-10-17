void func_006ea5a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ea5a0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006ea5a4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ea5a8: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006ea5ac: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0x54);                              // 0x006ea5b0: lw $v0, 0x54($s0)
    v1 = *(int32_t*)((s0) + 0xdc);                              // 0x006ea5b4: lw $v1, 0xdc($s0)
    a0 = *(int32_t*)((v0) + 0xf8);                              // 0x006ea5b8: lw $a0, 0xf8($v0)
    func_006d1d18();  // 6d1d18                                 // 0x006ea5bc: jal 0x6d1d18
    a1 = *(int32_t*)((v1) + 0x104);                             // 0x006ea5c0: lw $a1, 0x104($v1)
    if (v0 != 0) { v0 = *(int32_t*)((s0) + 0xdc); goto label_0x6ea5d4; }  // 0x006ea5c4: bnezl $v0, 0x6ea5d4
    /* (delay slot executed only when the branch above is taken) */  // 0x006ea5c8: lw $v0, 0xdc($s0)
    goto label_0x6ea5e8;                                        // 0x006ea5cc: b 0x6ea5e8
    v0 = 0;                                                     // 0x006ea5d0: move $v0, $zero
label_0x6ea5d4:
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006ea5d4: lw $v1, 0x54($s0)
    a1 = *(int32_t*)((v0) + 0x108);                             // 0x006ea5d8: lw $a1, 0x108($v0)
    func_006d1d18();  // 6d1d18                                 // 0x006ea5dc: jal 0x6d1d18
    a0 = *(int32_t*)((v1) + 0xfc);                              // 0x006ea5e0: lw $a0, 0xfc($v1)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006ea5e4: sltu $v0, $zero, $v0
label_0x6ea5e8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ea5e8: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ea5ec: ld $s0, 0($sp)
    return;                                                     // 0x006ea5f0: jr $ra
    sp = sp + 0x20;                                             // 0x006ea5f4: addiu $sp, $sp, 0x20
}