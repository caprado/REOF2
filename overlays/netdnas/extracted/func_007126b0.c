void func_007126b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007126b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x007126b4: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x007126b8: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x007126bc: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x007126c0: move $s2, $a0
    a0 = s1;                                                    // 0x007126c4: move $a0, $s1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x007126c8: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x007126cc: sd $ra, 0x28($sp)
    func_00712720();  // 712720                                 // 0x007126d0: jal 0x712720
    s0 = a2;                                                    // 0x007126d4: move $s0, $a2
    if (v0 != 0) goto label_0x712704;                           // 0x007126d8: bnez $v0, 0x712704
    a0 = sp;                                                    // 0x007126dc: move $a0, $sp
    /* call function at address in s0 */                        // 0x007126e0: jalr $s0
    /* nop */                                                   // 0x007126e4: nop 
    if (v0 != 0) goto label_0x7126f8;                           // 0x007126e8: bnez $v0, 0x7126f8
    a2 = *(int32_t*)(sp);                                       // 0x007126ec: lw $a2, 0($sp)
    goto label_0x712704;                                        // 0x007126f0: b 0x712704
    v0 = 0x205;                                                 // 0x007126f4: addiu $v0, $zero, 0x205
label_0x7126f8:
    a0 = s1;                                                    // 0x007126f8: move $a0, $s1
    func_0070b5b8();  // 70b5b8                                 // 0x007126fc: jal 0x70b5b8
    a1 = s2;                                                    // 0x00712700: move $a1, $s2
label_0x712704:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00712704: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00712708: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0071270c: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x00712710: ld $ra, 0x28($sp)
    return;                                                     // 0x00712714: jr $ra
    sp = sp + 0x30;                                             // 0x00712718: addiu $sp, $sp, 0x30
}