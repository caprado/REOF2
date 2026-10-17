void func_006d2880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d2880: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d2884: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d2888: sd $s0, 0($sp)
    s2 = a1;                                                    // 0x006d288c: move $s2, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d2890: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006d2894: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d2898: sd $s1, 0x10($sp)
    if (s2 == 0) goto label_0x6d28bc;                           // 0x006d289c: beqz $s2, 0x6d28bc
    s1 = *(int32_t*)((s0) + 0x78);                              // 0x006d28a0: lw $s1, 0x78($s0)
    func_006d4540();  // 6d4540                                 // 0x006d28a4: jal 0x6d4540
    /* nop */                                                   // 0x006d28a8: nop 
    a1 = s2;                                                    // 0x006d28ac: move $a1, $s2
    a2 = v0;                                                    // 0x006d28b0: move $a2, $v0
    func_00107ab8();  // 107ab8                                 // 0x006d28b4: jal 0x107ab8
    a0 = s1;                                                    // 0x006d28b8: move $a0, $s1
label_0x6d28bc:
    func_006d4540();  // 6d4540                                 // 0x006d28bc: jal 0x6d4540
    a0 = s0;                                                    // 0x006d28c0: move $a0, $s0
    s0 = s1 + 0x10;                                             // 0x006d28c4: addiu $s0, $s1, 0x10
    a0 = s0;                                                    // 0x006d28c8: move $a0, $s0
    a2 = s1;                                                    // 0x006d28cc: move $a2, $s1
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d28d0: ld $ra, 0x30($sp)
    a1 = v0;                                                    // 0x006d28d4: move $a1, $v0
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d28d8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d28dc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d28e0: ld $s0, 0($sp)
    return func_006e43e0();  // Tail call                       // 0x006d28e4: j 0x6e43e0
    sp = sp + 0x40;                                             // 0x006d28e8: addiu $sp, $sp, 0x40
}