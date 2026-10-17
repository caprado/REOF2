void func_005813e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005813e0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005813e4: sd $ra, 0($sp)
    func_005863d0();  // 5863d0                                 // 0x005813e8: jal 0x5863d0
    a0 = a1;                                                    // 0x005813ec: move $a0, $a1
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005813f0: lw $v0, -0x5d74($gp)
    v0 = *(uint16_t*)((v0) + 0x8f4);                            // 0x005813f4: lhu $v0, 0x8f4($v0)
    if (v0 == 0) goto label_0x581410;                           // 0x005813f8: beqz $v0, 0x581410
    a0 = 0;                                                     // 0x005813fc: move $a0, $zero
    func_005847e0();  // 5847e0                                 // 0x00581400: jal 0x5847e0
    a0 = 1;                                                     // 0x00581404: addiu $a0, $zero, 1
    goto label_0x58141c;                                        // 0x00581408: b 0x58141c
    ra = *(int64_t*)(sp);                                       // 0x0058140c: ld $ra, 0($sp)
label_0x581410:
    func_005847e0();  // 5847e0                                 // 0x00581410: jal 0x5847e0
    /* nop */                                                   // 0x00581414: nop 
    ra = *(int64_t*)(sp);                                       // 0x00581418: ld $ra, 0($sp)
label_0x58141c:
    v0 = 0;                                                     // 0x0058141c: move $v0, $zero
    return;                                                     // 0x00581420: jr $ra
    sp = sp + 0x10;                                             // 0x00581424: addiu $sp, $sp, 0x10
}