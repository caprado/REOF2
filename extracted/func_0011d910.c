void func_0011d910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0011d910: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0011d914: sd $s1, 0x10($sp)
    s1 = a0;                                                    // 0x0011d918: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0011d91c: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x0011d920: sd $s0, 0($sp)
    s2 = a1;                                                    // 0x0011d924: move $s2, $a1
    s0 = a2;                                                    // 0x0011d928: move $s0, $a2
    a0 = 0x22 << 16;                                            // 0x0011d92c: lui $a0, 0x22
    a1 = s0;                                                    // 0x0011d930: move $a1, $s0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0011d934: sd $ra, 0x30($sp)
    a0 = 0x002214d0;  // a0 + 0x14d0                            // 0x0011d938: addiu $a0, $a0, 0x14d0
    func_0011d7f0();  // 11d7f0                                 // 0x0011d93c: jal 0x11d7f0
    a2 = a3;                                                    // 0x0011d940: move $a2, $a3
    func_0011d908();  // 11d908                                 // 0x0011d944: jal 0x11d908
    /* nop */                                                   // 0x0011d948: nop 
    v0 = 0x1f << 16;                                            // 0x0011d94c: lui $v0, 0x1f
    a0 = s1;                                                    // 0x0011d950: move $a0, $s1
    a3 = g_001f0780;  // Global at 0x001f0780                   // 0x0011d954: lw $a3, 0x780($v0)
    a1 = s2;                                                    // 0x0011d958: move $a1, $s2
    a2 = s0;                                                    // 0x0011d95c: move $a2, $s0
    func_00113f30();  // 113f30                                 // 0x0011d960: jal 0x113f30
    a3 = a3 + 4;                                                // 0x0011d964: addiu $a3, $a3, 4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0011d968: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0011d96c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0011d970: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0011d974: ld $s0, 0($sp)
    return;                                                     // 0x0011d978: jr $ra
    sp = sp + 0x40;                                             // 0x0011d97c: addiu $sp, $sp, 0x40
}