void func_006ebd48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ebd48: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ebd4c: sd $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006ebd50: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006ebd54: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ebd58: sd $ra, 0x20($sp)
    func_006e66a0();  // 6e66a0                                 // 0x006ebd5c: jal 0x6e66a0
    a0 = a1;                                                    // 0x006ebd60: move $a0, $a1
    s0 = v0;                                                    // 0x006ebd64: move $s0, $v0
    if (s0 != 0) { a0 = *(int32_t*)(s1); goto label_0x6ebd90; } // 0x006ebd68: bnezl $s0, 0x6ebd90
    /* (delay slot executed only when the branch above is taken) */  // 0x006ebd6c: lw $a0, 0($s1)
    a0 = 0x14;                                                  // 0x006ebd70: addiu $a0, $zero, 0x14
    a1 = 0xd7;                                                  // 0x006ebd74: addiu $a1, $zero, 0xd7
    a2 = 0x804;                                                 // 0x006ebd78: addiu $a2, $zero, 0x804
    a3 = 0;                                                     // 0x006ebd7c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ebd80: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ebd84: move $t0, $zero
    goto label_0x6ebda8;                                        // 0x006ebd88: b 0x6ebda8
    v0 = 0;                                                     // 0x006ebd8c: move $v0, $zero
label_0x6ebd90:
    if (a0 == 0) { *(uint32_t*)(s1) = s0; goto label_0x6ebda4; }  // 0x006ebd90: beqzl $a0, 0x6ebda4
    /* (delay slot executed only when the branch above is taken) */  // 0x006ebd94: sw $s0, 0($s1)
    func_006e5e20();  // 6e5e20                                 // 0x006ebd98: jal 0x6e5e20
    /* nop */                                                   // 0x006ebd9c: nop 
    *(uint32_t*)(s1) = s0;                                      // 0x006ebda0: sw $s0, 0($s1)
label_0x6ebda4:
    v0 = 1;                                                     // 0x006ebda4: addiu $v0, $zero, 1
label_0x6ebda8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ebda8: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ebdac: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ebdb0: ld $s0, 0($sp)
    return;                                                     // 0x006ebdb4: jr $ra
    sp = sp + 0x30;                                             // 0x006ebdb8: addiu $sp, $sp, 0x30
}