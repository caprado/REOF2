void func_005d3370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d3370: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = ra;                                      // 0x005d3374: sd $ra, 0($sp)
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x005d3378: sd $a0, 0x18($sp)
    v1 = *(int8_t*)((sp) + 0x18);                               // 0x005d337c: lb $v1, 0x18($sp)
    if (v1 != 0) goto label_0x5d33b0;                           // 0x005d3380: bnez $v1, 0x5d33b0
    at = 0x63 << 16;                                            // 0x005d3384: lui $at, 0x63
    func_0055bd50();  // 55bd50                                 // 0x005d3388: jal 0x55bd50
    a0 = sp + 0x1e;                                             // 0x005d338c: addiu $a0, $sp, 0x1e
    a0 = *(uint16_t*)((sp) + 0x1e);                             // 0x005d3390: lhu $a0, 0x1e($sp)
    a1 = 0x63 << 16;                                            // 0x005d3394: lui $a1, 0x63
    a2 = 0x63 << 16;                                            // 0x005d3398: lui $a2, 0x63
    a1 = 0x0062e246;  // a1 + -0x1dba                           // 0x005d339c: addiu $a1, $a1, -0x1dba
    func_0055ee40();  // 55ee40                                 // 0x005d33a0: jal 0x55ee40
    a2 = 0x0062e248;  // a2 + -0x1db8                           // 0x005d33a4: addiu $a2, $a2, -0x1db8
    goto label_0x5d33c0;                                        // 0x005d33a8: b 0x5d33c0
    ra = *(int64_t*)(sp);                                       // 0x005d33ac: ld $ra, 0($sp)
label_0x5d33b0:
    g_0062e246 = 0;  // Global at 0x0062e246                    // 0x005d33b0: sh $zero, -0x1dba($at)
    at = 0x63 << 16;                                            // 0x005d33b4: lui $at, 0x63
    g_0062e248 = 0;  // Global at 0x0062e248                    // 0x005d33b8: sh $zero, -0x1db8($at)
    ra = *(int64_t*)(sp);                                       // 0x005d33bc: ld $ra, 0($sp)
label_0x5d33c0:
    return;                                                     // 0x005d33c0: jr $ra
    sp = sp + 0x20;                                             // 0x005d33c4: addiu $sp, $sp, 0x20
}