void func_0070b908() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070b908: addiu $sp, $sp, -0x20
    a3 = 0;                                                     // 0x0070b90c: move $a3, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x0070b910: sd $s0, 0($sp)
    s0 = a2;                                                    // 0x0070b914: move $s0, $a2
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070b918: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x0070b91c: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0070b920: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0070b924: sd $ra, 0x18($sp)
    func_0070b970();  // 70b970                                 // 0x0070b928: jal 0x70b970
    a1 = *(int32_t*)(s1);                                       // 0x0070b92c: lw $a1, 0($s1)
    a1 = 0;                                                     // 0x0070b930: move $a1, $zero
    s2 = v0;                                                    // 0x0070b934: move $s2, $v0
    if (s2 == 0) goto label_0x70b958;                           // 0x0070b938: beqz $s2, 0x70b958
    a2 = s0;                                                    // 0x0070b93c: move $a2, $s0
    func_00714288();  // 714288                                 // 0x0070b940: jal 0x714288
    a0 = *(int32_t*)(s1);                                       // 0x0070b944: lw $a0, 0($s1)
    func_007143c0();  // 7143c0                                 // 0x0070b948: jal 0x7143c0
    a0 = *(int32_t*)(s1);                                       // 0x0070b94c: lw $a0, 0($s1)
    *(uint32_t*)(s1) = 0;                                       // 0x0070b950: sw $zero, 0($s1)
    v0 = s2;                                                    // 0x0070b954: move $v0, $s2
label_0x70b958:
    s0 = *(int64_t*)(sp);                                       // 0x0070b958: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070b95c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070b960: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0070b964: ld $ra, 0x18($sp)
    return;                                                     // 0x0070b968: jr $ra
    sp = sp + 0x20;                                             // 0x0070b96c: addiu $sp, $sp, 0x20
}