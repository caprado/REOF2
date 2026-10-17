void func_006b4578() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b4578: addiu $sp, $sp, -0x10
    a3 = 0;                                                     // 0x006b457c: move $a3, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006b4580: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006b4584: sd $ra, 8($sp)
    func_006b3810();  // 6b3810                                 // 0x006b4588: jal 0x6b3810
    s0 = a0;                                                    // 0x006b458c: move $s0, $a0
    a0 = s0 + 0x30;                                             // 0x006b4590: addiu $a0, $s0, 0x30
    a1 = 0;                                                     // 0x006b4594: move $a1, $zero
    func_006c8d20();  // 6c8d20                                 // 0x006b4598: jal 0x6c8d20
    a2 = 8;                                                     // 0x006b459c: addiu $a2, $zero, 8
    v0 = 0x6e << 16;                                            // 0x006b45a0: lui $v0, 0x6e
    v0 = 0x006d8d08;  // v0 + -0x72f8                           // 0x006b45a4: addiu $v0, $v0, -0x72f8
    ra = *(int64_t*)((sp) + 8);                                 // 0x006b45a8: ld $ra, 8($sp)
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006b45ac: sw $v0, 0xc($s0)
    s0 = *(int64_t*)(sp);                                       // 0x006b45b0: ld $s0, 0($sp)
    return;                                                     // 0x006b45b4: jr $ra
    sp = sp + 0x10;                                             // 0x006b45b8: addiu $sp, $sp, 0x10
}