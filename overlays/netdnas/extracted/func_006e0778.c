void func_006e0778() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e0778: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e077c: sd $s1, 0x10($sp)
    s1 = 0x74 << 16;                                            // 0x006e0780: lui $s1, 0x74
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e0784: sd $ra, 0x20($sp)
    v0 = g_00743bbc;  // Global at 0x00743bbc                   // 0x006e0788: lw $v0, 0x3bbc($s1)
    if (v0 == 0) goto label_0x6e07d4;                           // 0x006e078c: beqz $v0, 0x6e07d4
    *(uint64_t*)(sp) = s0;                                      // 0x006e0790: sd $s0, 0($sp)
    a0 = 0;                                                     // 0x006e0794: move $a0, $zero
    func_006e5658();  // 6e5658                                 // 0x006e0798: jal 0x6e5658
    s0 = 0x74 << 16;                                            // 0x006e079c: lui $s0, 0x74
    a2 = 0x00743ba8;  // s0 + 0x3ba8                            // 0x006e07a0: addiu $a2, $s0, 0x3ba8
    /* ldl $v1, 7($v0) */                                       // 0x006e07a4: ldl $v1, 7($v0)
    /* ldr $v1, 0($v0) */                                       // 0x006e07a8: ldr $v1, 0($v0)
    /* ldl $a0, 0xf($v0) */                                     // 0x006e07ac: ldl $a0, 0xf($v0)
    /* ldr $a0, 8($v0) */                                       // 0x006e07b0: ldr $a0, 8($v0)
    a1 = *(int32_t*)((v0) + 0x10);                              // 0x006e07b4: lw $a1, 0x10($v0)
    /* sdl $v1, 7($a2) */                                       // 0x006e07b8: sdl $v1, 7($a2)
    /* sdr $v1, 0($a2) */                                       // 0x006e07bc: sdr $v1, 0($a2)
    /* sdl $a0, 0xf($a2) */                                     // 0x006e07c0: sdl $a0, 0xf($a2)
    /* sdr $a0, 8($a2) */                                       // 0x006e07c4: sdr $a0, 8($a2)
    g_00743bb8 = a1;  // Global at 0x00743bb8                   // 0x006e07c8: sw $a1, 0x10($a2)
    goto label_0x6e07d8;                                        // 0x006e07cc: b 0x6e07d8
    g_00743bbc = 0;  // Global at 0x00743bbc                    // 0x006e07d0: sw $zero, 0x3bbc($s1)
label_0x6e07d4:
    s0 = 0x74 << 16;                                            // 0x006e07d4: lui $s0, 0x74
label_0x6e07d8:
    v0 = 0x00743ba8;  // s0 + 0x3ba8                            // 0x006e07d8: addiu $v0, $s0, 0x3ba8
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e07dc: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e07e0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e07e4: ld $s0, 0($sp)
    return;                                                     // 0x006e07e8: jr $ra
    sp = sp + 0x30;                                             // 0x006e07ec: addiu $sp, $sp, 0x30
}