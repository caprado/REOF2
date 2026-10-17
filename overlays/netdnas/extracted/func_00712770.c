void func_00712770() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00712770: addiu $sp, $sp, -0x20
    a2 = a1;                                                    // 0x00712774: move $a2, $a1
    a3 = 0x18;                                                  // 0x00712778: addiu $a3, $zero, 0x18
    a1 = sp;                                                    // 0x0071277c: move $a1, $sp
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00712780: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00712784: sd $ra, 0x18($sp)
    func_0070b8b0();  // 70b8b0                                 // 0x00712788: jal 0x70b8b0
    s0 = a0;                                                    // 0x0071278c: move $s0, $a0
    a0 = s0;                                                    // 0x00712790: move $a0, $s0
    if (v0 != 0) goto label_0x7127bc;                           // 0x00712794: bnez $v0, 0x7127bc
    a2 = 0x18;                                                  // 0x00712798: addiu $a2, $zero, 0x18
    func_0070b650();  // 70b650                                 // 0x0071279c: jal 0x70b650
    a1 = *(int32_t*)(sp);                                       // 0x007127a0: lw $a1, 0($sp)
    a1 = 0x74 << 16;                                            // 0x007127a4: lui $a1, 0x74
    a0 = s0;                                                    // 0x007127a8: move $a0, $s0
    if (v0 != 0) goto label_0x7127bc;                           // 0x007127ac: bnez $v0, 0x7127bc
    a1 = 0x007467a8;  // a1 + 0x67a8                            // 0x007127b0: addiu $a1, $a1, 0x67a8
    func_0070b470();  // 70b470                                 // 0x007127b4: jal 0x70b470
    a2 = *(int32_t*)(sp);                                       // 0x007127b8: lw $a2, 0($sp)
label_0x7127bc:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x007127bc: ld $s0, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x007127c0: ld $ra, 0x18($sp)
    return;                                                     // 0x007127c4: jr $ra
    sp = sp + 0x20;                                             // 0x007127c8: addiu $sp, $sp, 0x20
}