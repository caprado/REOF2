void func_006b5410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b5410: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b5414: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x006b5418: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b541c: sd $s0, 0x10($sp)
    s0 = a2;                                                    // 0x006b5420: move $s0, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006b5424: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x006b5428: move $s2, $a0
    a1 = sp;                                                    // 0x006b542c: move $a1, $sp
    a2 = 4;                                                     // 0x006b5430: addiu $a2, $zero, 4
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006b5434: sd $ra, 0x28($sp)
    func_006bcd08();  // 6bcd08                                 // 0x006b5438: jal 0x6bcd08
    a0 = s1;                                                    // 0x006b543c: move $a0, $s1
    a1 = s0;                                                    // 0x006b5440: move $a1, $s0
    if (v0 != 0) goto label_0x6b5464;                           // 0x006b5444: bnez $v0, 0x6b5464
    a2 = 4;                                                     // 0x006b5448: addiu $a2, $zero, 4
    func_006c8d48();  // 6c8d48                                 // 0x006b544c: jal 0x6c8d48
    a0 = *(int32_t*)(sp);                                       // 0x006b5450: lw $a0, 0($sp)
    a0 = s1;                                                    // 0x006b5454: move $a0, $s1
    a2 = *(int32_t*)(sp);                                       // 0x006b5458: lw $a2, 0($sp)
    func_006bc940();  // 6bc940                                 // 0x006b545c: jal 0x6bc940
    a1 = s2;                                                    // 0x006b5460: move $a1, $s2
label_0x6b5464:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b5464: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b5468: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006b546c: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006b5470: ld $ra, 0x28($sp)
    return;                                                     // 0x006b5474: jr $ra
    sp = sp + 0x30;                                             // 0x006b5478: addiu $sp, $sp, 0x30
}