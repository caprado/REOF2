void func_006c4388() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c4388: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006c438c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c4390: sd $ra, 0x10($sp)
    func_006def58();  // 6def58                                 // 0x006c4394: jal 0x6def58
    a0 = 0x110;                                                 // 0x006c4398: addiu $a0, $zero, 0x110
    s0 = v0;                                                    // 0x006c439c: move $s0, $v0
    if (s0 == 0) goto label_0x6c43bc;                           // 0x006c43a0: beqz $s0, 0x6c43bc
    v0 = 0;                                                     // 0x006c43a4: move $v0, $zero
    func_006c43d0();  // 6c43d0                                 // 0x006c43a8: jal 0x6c43d0
    a0 = s0;                                                    // 0x006c43ac: move $a0, $s0
    v1 = 1;                                                     // 0x006c43b0: addiu $v1, $zero, 1
    v0 = s0;                                                    // 0x006c43b4: move $v0, $s0
    *(uint32_t*)((s0) + 0x108) = v1;                            // 0x006c43b8: sw $v1, 0x108($s0)
label_0x6c43bc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c43bc: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c43c0: ld $s0, 0($sp)
    return;                                                     // 0x006c43c4: jr $ra
    sp = sp + 0x20;                                             // 0x006c43c8: addiu $sp, $sp, 0x20
}