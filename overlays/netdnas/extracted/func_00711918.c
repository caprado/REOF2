void func_00711918() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00711918: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x0071191c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00711920: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00711924: sd $s1, 8($sp)
    s1 = t0;                                                    // 0x00711928: move $s1, $t0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0071192c: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x00711930: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00711934: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x00711938: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0071193c: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x00711940: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x00711944: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00711948: sd $ra, 0x30($sp)
    func_00704c00();  // 704c00                                 // 0x0071194c: jal 0x704c00
    s5 = t1;                                                    // 0x00711950: move $s5, $t1
    if (v0 != 0) goto label_0x7119a8;                           // 0x00711954: bnez $v0, 0x7119a8
    a0 = s1;                                                    // 0x00711958: move $a0, $s1
    func_00704c38();  // 704c38                                 // 0x0071195c: jal 0x704c38
    /* nop */                                                   // 0x00711960: nop 
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x7119ac; } // 0x00711964: bnezl $v0, 0x7119ac
    /* (delay slot executed only when the branch above is taken) */  // 0x00711968: ld $s0, 0($sp)
    a0 = s0;                                                    // 0x0071196c: move $a0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x00711970: ld $s0, 0($sp)
    a1 = s2;                                                    // 0x00711974: move $a1, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00711978: ld $s2, 0x10($sp)
    a2 = s3;                                                    // 0x0071197c: move $a2, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00711980: ld $s3, 0x18($sp)
    a3 = s4;                                                    // 0x00711984: move $a3, $s4
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00711988: ld $s4, 0x20($sp)
    t0 = s1;                                                    // 0x0071198c: move $t0, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00711990: ld $s1, 8($sp)
    t1 = s5;                                                    // 0x00711994: move $t1, $s5
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00711998: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0071199c: ld $ra, 0x30($sp)
    return func_00703040();  // Tail call                       // 0x007119a0: j 0x703040
    sp = sp + 0x40;                                             // 0x007119a4: addiu $sp, $sp, 0x40
label_0x7119a8:
    s0 = *(int64_t*)(sp);                                       // 0x007119a8: ld $s0, 0($sp)
label_0x7119ac:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x007119ac: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x007119b0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x007119b4: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x007119b8: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x007119bc: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x007119c0: ld $ra, 0x30($sp)
    return;                                                     // 0x007119c4: jr $ra
    sp = sp + 0x40;                                             // 0x007119c8: addiu $sp, $sp, 0x40
}