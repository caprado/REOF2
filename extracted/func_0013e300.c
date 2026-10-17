void func_0013e300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0013e300: addiu $sp, $sp, -0x10
    v0 = 0x20 << 16;                                            // 0x0013e304: lui $v0, 0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0013e308: sd $s0, 0($sp)
    s0 = 0x00207a68;  // v0 + 0x7a68                            // 0x0013e30c: addiu $s0, $v0, 0x7a68
    v1 = g_00207a68;  // Global at 0x00207a68                   // 0x0013e310: lw $v1, 0($s0)
    if (v1 == 0) goto label_0x13e338;                           // 0x0013e314: beqz $v1, 0x13e338
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0013e318: sd $ra, 8($sp)
    a0 = 0xf;                                                   // 0x0013e31c: addiu $a0, $zero, 0xf
    a1 = 0;                                                     // 0x0013e320: move $a1, $zero
    a2 = 0;                                                     // 0x0013e324: move $a2, $zero
    a3 = 0;                                                     // 0x0013e328: move $a3, $zero
    func_00139120();  // 139120                                 // 0x0013e32c: jal 0x139120
    t0 = 0;                                                     // 0x0013e330: move $t0, $zero
    g_00207a68 = 0;  // Global at 0x00207a68                    // 0x0013e334: sw $zero, 0($s0)
label_0x13e338:
    s0 = *(int64_t*)(sp);                                       // 0x0013e338: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0013e33c: ld $ra, 8($sp)
    return;                                                     // 0x0013e340: jr $ra
    sp = sp + 0x10;                                             // 0x0013e344: addiu $sp, $sp, 0x10
}