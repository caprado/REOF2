void func_006df5a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006df5a8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006df5ac: sd $s1, 0x10($sp)
    s1 = 0x70 << 16;                                            // 0x006df5b0: lui $s1, 0x70
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006df5b4: sd $ra, 0x20($sp)
    v0 = g_007076ac;  // Global at 0x007076ac                   // 0x006df5b8: lw $v0, 0x76ac($s1)
    if (v0 == 0) goto label_0x6df604;                           // 0x006df5bc: beqz $v0, 0x6df604
    *(uint64_t*)(sp) = s0;                                      // 0x006df5c0: sd $s0, 0($sp)
    a0 = 0;                                                     // 0x006df5c4: move $a0, $zero
    func_006e4488();  // 6e4488                                 // 0x006df5c8: jal 0x6e4488
    s0 = 0x70 << 16;                                            // 0x006df5cc: lui $s0, 0x70
    a2 = 0x00707698;  // s0 + 0x7698                            // 0x006df5d0: addiu $a2, $s0, 0x7698
    /* ldl $v1, 7($v0) */                                       // 0x006df5d4: ldl $v1, 7($v0)
    /* ldr $v1, 0($v0) */                                       // 0x006df5d8: ldr $v1, 0($v0)
    /* ldl $a0, 0xf($v0) */                                     // 0x006df5dc: ldl $a0, 0xf($v0)
    /* ldr $a0, 8($v0) */                                       // 0x006df5e0: ldr $a0, 8($v0)
    a1 = *(int32_t*)((v0) + 0x10);                              // 0x006df5e4: lw $a1, 0x10($v0)
    /* sdl $v1, 7($a2) */                                       // 0x006df5e8: sdl $v1, 7($a2)
    /* sdr $v1, 0($a2) */                                       // 0x006df5ec: sdr $v1, 0($a2)
    /* sdl $a0, 0xf($a2) */                                     // 0x006df5f0: sdl $a0, 0xf($a2)
    /* sdr $a0, 8($a2) */                                       // 0x006df5f4: sdr $a0, 8($a2)
    g_007076a8 = a1;  // Global at 0x007076a8                   // 0x006df5f8: sw $a1, 0x10($a2)
    goto label_0x6df608;                                        // 0x006df5fc: b 0x6df608
    g_007076ac = 0;  // Global at 0x007076ac                    // 0x006df600: sw $zero, 0x76ac($s1)
label_0x6df604:
    s0 = 0x70 << 16;                                            // 0x006df604: lui $s0, 0x70
label_0x6df608:
    v0 = 0x00707698;  // s0 + 0x7698                            // 0x006df608: addiu $v0, $s0, 0x7698
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006df60c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006df610: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006df614: ld $s0, 0($sp)
    return;                                                     // 0x006df618: jr $ra
    sp = sp + 0x30;                                             // 0x006df61c: addiu $sp, $sp, 0x30
}