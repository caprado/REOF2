/** @category system/ps2 @status complete @author caprado */
void func_00116508() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x00116508: addiu $sp, $sp, -0xb0
    v0 = 0x11 << 16;                                            // 0x0011650c: lui $v0, 0x11
    *(uint64_t*)(sp) = s0;                                      // 0x00116510: sd $s0, 0($sp)
    v0 = 0x00115bf0;  // v0 + 0x5bf0                            // 0x00116514: addiu $v0, $v0, 0x5bf0
    s0 = 0x1f << 16;                                            // 0x00116518: lui $s0, 0x1f
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0011651c: sd $s1, 0x10($sp)
    s1 = g_001f0344;  // Global at 0x001f0344                   // 0x00116520: lw $s1, 0x344($s0)
    *(uint64_t*)((sp) + 0x78) = a1;                             // 0x00116524: sd $a1, 0x78($sp)
    g_001f0344 = v0;  // Global at 0x001f0344                   // 0x00116528: sw $v0, 0x344($s0)
    a1 = sp + 0x78;                                             // 0x0011652c: addiu $a1, $sp, 0x78
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00116530: sd $ra, 0x20($sp)
    *(uint64_t*)((sp) + 0x80) = a2;                             // 0x00116534: sd $a2, 0x80($sp)
    *(uint64_t*)((sp) + 0x88) = a3;                             // 0x00116538: sd $a3, 0x88($sp)
    *(uint64_t*)((sp) + 0x90) = t0;                             // 0x0011653c: sd $t0, 0x90($sp)
    *(uint64_t*)((sp) + 0x98) = t1;                             // 0x00116540: sd $t1, 0x98($sp)
    *(uint64_t*)((sp) + 0xa0) = t2;                             // 0x00116544: sd $t2, 0xa0($sp)
    func_00115ed8();  // 115ed8                                 // 0x00116548: jal 0x115ed8
    *(uint64_t*)((sp) + 0xa8) = t3;                             // 0x0011654c: sd $t3, 0xa8($sp)
    g_001f0344 = s1;  // Global at 0x001f0344                   // 0x00116550: sw $s1, 0x344($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00116554: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x00116558: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0011655c: ld $s0, 0($sp)
    return;                                                     // 0x00116560: jr $ra
    sp = sp + 0xb0;                                             // 0x00116564: addiu $sp, $sp, 0xb0
}