void func_006c5180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006c5180: addiu $sp, $sp, -0x10
    a3 = 0;                                                     // 0x006c5184: move $a3, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x006c5188: sd $ra, 0($sp)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x006c518c: lw $v1, 4($a0)
    v0 = *(int32_t*)((a1) + 4);                                 // 0x006c5190: lw $v0, 4($a1)
    if (v1 != v0) goto label_0x6c51ac;                          // 0x006c5194: bne $v1, $v0, 0x6c51ac
    a2 = v1;                                                    // 0x006c5198: move $a2, $v1
    a0 = *(int32_t*)(a0);                                       // 0x006c519c: lw $a0, 0($a0)
    func_006c8d98();  // 6c8d98                                 // 0x006c51a0: jal 0x6c8d98
    a1 = *(int32_t*)(a1);                                       // 0x006c51a4: lw $a1, 0($a1)
    a3 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006c51a8: sltiu $a3, $v0, 1
label_0x6c51ac:
    ra = *(int64_t*)(sp);                                       // 0x006c51ac: ld $ra, 0($sp)
    v0 = a3;                                                    // 0x006c51b0: move $v0, $a3
    return;                                                     // 0x006c51b4: jr $ra
    sp = sp + 0x10;                                             // 0x006c51b8: addiu $sp, $sp, 0x10
}