void func_006b2108() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006b2108: lui $v0, 0x71
    sp = sp + -0x40;                                            // 0x006b210c: addiu $sp, $sp, -0x40
    v1 = 1;                                                     // 0x006b2110: addiu $v1, $zero, 1
    v0 = 0x007092e0;  // v0 + -0x6d20                           // 0x006b2114: addiu $v0, $v0, -0x6d20
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006b2118: sd $s0, 0x20($sp)
    a0 = sp;                                                    // 0x006b211c: move $a0, $sp
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006b2120: sd $ra, 0x30($sp)
    s0 = -1;                                                    // 0x006b2124: addiu $s0, $zero, -1
    *(uint32_t*)((sp) + 4) = v1;                                // 0x006b2128: sw $v1, 4($sp)
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x006b212c: sw $v0, 0x14($sp)
    func_001142e0();  // 1142e0                                 // 0x006b2130: jal 0x1142e0
    *(uint32_t*)((sp) + 8) = v1;                                // 0x006b2134: sw $v1, 8($sp)
    v1 = 0x70 << 16;                                            // 0x006b2138: lui $v1, 0x70
    if (v0 != s0) goto label_0x6b214c;                          // 0x006b213c: bne $v0, $s0, 0x6b214c
    g_00703ff8 = v0;  // Global at 0x00703ff8                   // 0x006b2140: sw $v0, 0x3ff8($v1)
    goto label_0x6b215c;                                        // 0x006b2144: b 0x6b215c
    v0 = -1;                                                    // 0x006b2148: addiu $v0, $zero, -1
label_0x6b214c:
    func_006b5310();  // 6b5310                                 // 0x006b214c: jal 0x6b5310
    /* nop */                                                   // 0x006b2150: nop 
    if (v0 == 0) s0 = 0;                                        // 0x006b2154: movz $s0, $zero, $v0
    v0 = s0;                                                    // 0x006b2158: move $v0, $s0
label_0x6b215c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006b215c: ld $ra, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006b2160: ld $s0, 0x20($sp)
    return;                                                     // 0x006b2164: jr $ra
    sp = sp + 0x40;                                             // 0x006b2168: addiu $sp, $sp, 0x40
}