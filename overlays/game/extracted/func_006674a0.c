void func_006674a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006674a0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006674a4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006674a8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0xc54);                             // 0x006674ac: lbu $v0, 0xc54($a0)
    if (v0 == 0) goto label_0x6674c0;                           // 0x006674b0: beqz $v0, 0x6674c0
    s0 = a0;                                                    // 0x006674b4: move $s0, $a0
    goto label_0x6674f8;                                        // 0x006674b8: b 0x6674f8
    v0 = 0;                                                     // 0x006674bc: move $v0, $zero
label_0x6674c0:
    func_001afb50();  // 1afb50                                 // 0x006674c0: jal 0x1afb50
    /* nop */                                                   // 0x006674c4: nop 
    v1 = 1;                                                     // 0x006674c8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6674f4;                          // 0x006674cc: bne $v0, $v1, 0x6674f4
    /* nop */                                                   // 0x006674d0: nop 
    func_001afa80();  // 1afa80                                 // 0x006674d4: jal 0x1afa80
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x006674d8: lhu $a0, 0x1e2($s0)
    at = 0x49 << 16;                                            // 0x006674dc: lui $at, 0x49
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x006674e0: lbu $v1, 0x12bd($at)
    if (v1 == v0) goto label_0x6674f4;                          // 0x006674e4: beq $v1, $v0, 0x6674f4
    /* nop */                                                   // 0x006674e8: nop 
    goto label_0x6674f8;                                        // 0x006674ec: b 0x6674f8
    v0 = 0;                                                     // 0x006674f0: move $v0, $zero
label_0x6674f4:
    v0 = 1;                                                     // 0x006674f4: addiu $v0, $zero, 1
label_0x6674f8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006674f8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006674fc: lq $s0, 0($sp)
    return;                                                     // 0x00667500: jr $ra
    sp = sp + 0x20;                                             // 0x00667504: addiu $sp, $sp, 0x20
}