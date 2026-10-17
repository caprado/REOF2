void func_006c30b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c30b8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006c30bc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c30c0: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006c30c4: move $s0, $a0
    func_006c27d8();  // 6c27d8                                 // 0x006c30c8: jal 0x6c27d8
    a0 = *(int32_t*)((s0) + 0x24);                              // 0x006c30cc: lw $a0, 0x24($s0)
    a0 = s0;                                                    // 0x006c30d0: move $a0, $s0
    func_006c2760();  // 6c2760                                 // 0x006c30d4: jal 0x6c2760
    a1 = v0;                                                    // 0x006c30d8: move $a1, $v0
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x006c30dc: lw $v0, 0x24($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c30e0: ld $ra, 0x10($sp)
    v1 = *(int32_t*)((v0) + 0x18);                              // 0x006c30e4: lw $v1, 0x18($v0)
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x006c30e8: sw $v1, 0x18($s0)
    s0 = *(int64_t*)(sp);                                       // 0x006c30ec: ld $s0, 0($sp)
    return;                                                     // 0x006c30f0: jr $ra
    sp = sp + 0x20;                                             // 0x006c30f4: addiu $sp, $sp, 0x20
}