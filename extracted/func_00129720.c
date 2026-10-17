void func_00129720() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00129720: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00129724: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00129728: sd $s1, 8($sp)
    s1 = 0xf;                                                   // 0x0012972c: addiu $s1, $zero, 0xf
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00129730: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00129734: sd $ra, 0x18($sp)
    func_001261a0();  // 1261a0                                 // 0x00129738: jal 0x1261a0
    s2 = 1;                                                     // 0x0012973c: addiu $s2, $zero, 1
    v0 = 0x1f << 16;                                            // 0x00129740: lui $v0, 0x1f
    s0 = 0x001f2ec0;  // v0 + 0x2ec0                            // 0x00129744: addiu $s0, $v0, 0x2ec0
label_0x129748:
    v0 = *(int8_t*)(s0);                                        // 0x00129748: lb $v0, 0($s0)
    if (v0 != s2) { s1 = s1 + -1; goto label_0x129760; }        // 0x0012974c: bnel $v0, $s2, 0x129760
    /* (delay slot executed only when the branch above is taken) */  // 0x00129750: addiu $s1, $s1, -1
    func_00129658();  // 129658                                 // 0x00129754: jal 0x129658
    a0 = s0;                                                    // 0x00129758: move $a0, $s0
    s1 = s1 + -1;                                               // 0x0012975c: addiu $s1, $s1, -1
label_0x129760:
    if (s1 >= 0) goto label_0x129748;                           // 0x00129760: bgez $s1, 0x129748
    s0 = s0 + 0x44;                                             // 0x00129764: addiu $s0, $s0, 0x44
    s0 = *(int64_t*)(sp);                                       // 0x00129768: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0012976c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00129770: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00129774: ld $ra, 0x18($sp)
    return func_001261b8();  // Tail call                       // 0x00129778: j 0x1261b8
    sp = sp + 0x20;                                             // 0x0012977c: addiu $sp, $sp, 0x20
}