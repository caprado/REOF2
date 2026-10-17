void func_00712848() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00712848: addiu $sp, $sp, -0x20
    a2 = a1;                                                    // 0x0071284c: move $a2, $a1
    a3 = 8;                                                     // 0x00712850: addiu $a3, $zero, 8
    a1 = sp;                                                    // 0x00712854: move $a1, $sp
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00712858: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0071285c: sd $ra, 0x18($sp)
    func_0070b8b0();  // 70b8b0                                 // 0x00712860: jal 0x70b8b0
    s0 = a0;                                                    // 0x00712864: move $s0, $a0
    a0 = s0;                                                    // 0x00712868: move $a0, $s0
    if (v0 != 0) goto label_0x712894;                           // 0x0071286c: bnez $v0, 0x712894
    a2 = 8;                                                     // 0x00712870: addiu $a2, $zero, 8
    func_0070b650();  // 70b650                                 // 0x00712874: jal 0x70b650
    a1 = *(int32_t*)(sp);                                       // 0x00712878: lw $a1, 0($sp)
    a1 = 0x74 << 16;                                            // 0x0071287c: lui $a1, 0x74
    a0 = s0;                                                    // 0x00712880: move $a0, $s0
    if (v0 != 0) goto label_0x712894;                           // 0x00712884: bnez $v0, 0x712894
    a1 = 0x007467b0;  // a1 + 0x67b0                            // 0x00712888: addiu $a1, $a1, 0x67b0
    func_0070b470();  // 70b470                                 // 0x0071288c: jal 0x70b470
    a2 = *(int32_t*)(sp);                                       // 0x00712890: lw $a2, 0($sp)
label_0x712894:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00712894: ld $s0, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00712898: ld $ra, 0x18($sp)
    return;                                                     // 0x0071289c: jr $ra
    sp = sp + 0x20;                                             // 0x007128a0: addiu $sp, $sp, 0x20
}