void func_006604f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006604f0: addiu $sp, $sp, -0x10
    at = 0x49 << 16;                                            // 0x006604f4: lui $at, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x006604f8: sd $ra, 0($sp)
    a0 = *(uint8_t*)((a1) + 3);                                 // 0x006604fc: lbu $a0, 3($a1)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x00660500: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x66051c;                          // 0x00660504: bne $a0, $v1, 0x66051c
    a2 = a1;                                                    // 0x00660508: move $a2, $a1
    a0 = *(uint16_t*)((a2) + 4);                                // 0x0066050c: lhu $a0, 4($a2)
    a1 = *(uint8_t*)((a2) + 2);                                 // 0x00660510: lbu $a1, 2($a2)
    func_006bc850();  // 6bc850                                 // 0x00660514: jal 0x6bc850
    a2 = *(uint8_t*)((a2) + 6);                                 // 0x00660518: lbu $a2, 6($a2)
label_0x66051c:
    ra = *(int64_t*)(sp);                                       // 0x0066051c: ld $ra, 0($sp)
    return;                                                     // 0x00660520: jr $ra
    sp = sp + 0x10;                                             // 0x00660524: addiu $sp, $sp, 0x10
}