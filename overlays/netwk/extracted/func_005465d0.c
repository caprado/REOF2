void func_005465d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005465d0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x005465d4: sd $ra, 0($sp)
    func_001d3cb0();  // 1d3cb0                                 // 0x005465d8: jal 0x1d3cb0
    a0 = 0x4100;                                                // 0x005465dc: addiu $a0, $zero, 0x4100
    *(uint32_t*)((sp) + 0x1c) = v0;                             // 0x005465e0: sw $v0, 0x1c($sp)
    v1 = *(int32_t*)((sp) + 0x1c);                              // 0x005465e4: lw $v1, 0x1c($sp)
    if (v1 == 0) goto label_0x546604;                           // 0x005465e8: beqz $v1, 0x546604
    a0 = 1;                                                     // 0x005465ec: addiu $a0, $zero, 1
    func_0019d440();  // 19d440                                 // 0x005465f0: jal 0x19d440
    a1 = sp + 0x1c;                                             // 0x005465f4: addiu $a1, $sp, 0x1c
    a1 = *(int32_t*)((sp) + 0x1c);                              // 0x005465f8: lw $a1, 0x1c($sp)
    func_001aefd0();  // 1aefd0                                 // 0x005465fc: jal 0x1aefd0
    a0 = 4;                                                     // 0x00546600: addiu $a0, $zero, 4
label_0x546604:
    ra = *(int64_t*)(sp);                                       // 0x00546604: ld $ra, 0($sp)
    return;                                                     // 0x00546608: jr $ra
    sp = sp + 0x20;                                             // 0x0054660c: addiu $sp, $sp, 0x20
}