void func_00168548() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00168548: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0016854c: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x00168550: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00168554: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00168558: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x0016855c: sd $ra, 0x28($sp)
    func_001580b0();  // 1580b0                                 // 0x00168560: jal 0x1580b0
    s2 = a0;                                                    // 0x00168564: move $s2, $a0
    s1 = v0;                                                    // 0x00168568: move $s1, $v0
    v0 = (s0 < 7) ? 1 : 0;                                      // 0x0016856c: slti $v0, $s0, 7
    v1 = 6;                                                     // 0x00168570: addiu $v1, $zero, 6
    a1 = s2;                                                    // 0x00168574: move $a1, $s2
    if (v0 != 0) v1 = s0;                                       // 0x00168578: movn $v1, $s0, $v0
    a2 = s0;                                                    // 0x0016857c: move $a2, $s0
    a3 = sp;                                                    // 0x00168580: move $a3, $sp
    t0 = sp + 4;                                                // 0x00168584: addiu $t0, $sp, 4
    a0 = s1;                                                    // 0x00168588: move $a0, $s1
    if (s1 == 0) goto label_0x1685ac;                           // 0x0016858c: beqz $s1, 0x1685ac
    v0 = s2 + v1;                                               // 0x00168590: addu $v0, $s2, $v1
    func_001560c0();  // 1560c0                                 // 0x00168594: jal 0x1560c0
    /* nop */                                                   // 0x00168598: nop 
    func_00158228();  // 158228                                 // 0x0016859c: jal 0x158228
    a0 = s1;                                                    // 0x001685a0: move $a0, $s1
    v0 = *(int32_t*)(sp);                                       // 0x001685a4: lw $v0, 0($sp)
    v0 = s2 + v0;                                               // 0x001685a8: addu $v0, $s2, $v0
label_0x1685ac:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x001685ac: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x001685b0: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x001685b4: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x001685b8: ld $ra, 0x28($sp)
    return;                                                     // 0x001685bc: jr $ra
    sp = sp + 0x30;                                             // 0x001685c0: addiu $sp, $sp, 0x30
}