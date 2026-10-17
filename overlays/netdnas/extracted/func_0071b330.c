void func_0071b330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0071b330: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x0071b334: sd $s0, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x0071b338: sd $ra, 0x28($sp)
    *(uint32_t*)((sp) + 0x14) = a0;                             // 0x0071b33c: sw $a0, 0x14($sp)
    a1 = sp;                                                    // 0x0071b340: move $a1, $sp
    a2 = sp + 0x10;                                             // 0x0071b344: addiu $a2, $sp, 0x10
    a3 = 0;                                                     // 0x0071b348: move $a3, $zero
    t0 = 0;                                                     // 0x0071b34c: move $t0, $zero
    func_00711918();  // 711918                                 // 0x0071b350: jal 0x711918
    t1 = 0;                                                     // 0x0071b354: move $t1, $zero
    s0 = v0;                                                    // 0x0071b358: move $s0, $v0
    func_00704ad8();  // 704ad8                                 // 0x0071b35c: jal 0x704ad8
    a0 = sp + 0x14;                                             // 0x0071b360: addiu $a0, $sp, 0x14
    v0 = s0;                                                    // 0x0071b364: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0071b368: ld $ra, 0x28($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x0071b36c: ld $s0, 0x20($sp)
    return;                                                     // 0x0071b370: jr $ra
    sp = sp + 0x30;                                             // 0x0071b374: addiu $sp, $sp, 0x30
}