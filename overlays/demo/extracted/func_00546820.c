void func_00546820() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00546820: addiu $sp, $sp, -0x20
    t0 = 0x13;                                                  // 0x00546824: addiu $t0, $zero, 0x13
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00546828: sd $ra, 0x10($sp)
    t1 = 0;                                                     // 0x0054682c: move $t1, $zero
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00546830: lw $v1, -0x607c($gp)
    t2 = 0;                                                     // 0x00546834: move $t2, $zero
    v0 = *(int32_t*)((v1) + 0x54);                              // 0x00546838: lw $v0, 0x54($v1)
    v0 = v0 << 1;                                               // 0x0054683c: sll $v0, $v0, 1
    v0 = v0 + v1;                                               // 0x00546840: addu $v0, $v0, $v1
    t3 = *(uint16_t*)((v0) + 0x68);                             // 0x00546844: lhu $t3, 0x68($v0)
    v0 = *(uint16_t*)((v0) + 0x78);                             // 0x00546848: lhu $v0, 0x78($v0)
    *(uint64_t*)(sp) = v0;                                      // 0x0054684c: sd $v0, 0($sp)
    a1 = *(int32_t*)((v1) + 0x2224);                            // 0x00546850: lw $a1, 0x2224($v1)
    a2 = *(int32_t*)((v1) + 0x221c);                            // 0x00546854: lw $a2, 0x221c($v1)
    func_001b6860();  // 1b6860                                 // 0x00546858: jal 0x1b6860
    a3 = (unsigned)t3 >> 6;                                     // 0x0054685c: srl $a3, $t3, 6
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00546860: ld $ra, 0x10($sp)
    return;                                                     // 0x00546864: jr $ra
    sp = sp + 0x20;                                             // 0x00546868: addiu $sp, $sp, 0x20
}