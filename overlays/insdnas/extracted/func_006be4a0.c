void func_006be4a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006be4a0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006be4a4: sd $ra, 0x40($sp)
    /* ldl $v0, 7($a1) */                                       // 0x006be4a8: ldl $v0, 7($a1)
    /* ldr $v0, 0($a1) */                                       // 0x006be4ac: ldr $v0, 0($a1)
    v1 = *(int32_t*)((a1) + 8);                                 // 0x006be4b0: lw $v1, 8($a1)
    /* sdl $v0, 7($sp) */                                       // 0x006be4b4: sdl $v0, 7($sp)
    /* sdr $v0, 0($sp) */                                       // 0x006be4b8: sdr $v0, 0($sp)
    *(uint32_t*)((sp) + 8) = v1;                                // 0x006be4bc: sw $v1, 8($sp)
    a1 = 2;                                                     // 0x006be4c0: addiu $a1, $zero, 2
    v0 = sp + 0x20;                                             // 0x006be4c4: addiu $v0, $sp, 0x20
    /* ldl $t6, 7($a2) */                                       // 0x006be4c8: ldl $t6, 7($a2)
    /* ldr $t6, 0($a2) */                                       // 0x006be4cc: ldr $t6, 0($a2)
    v1 = *(int32_t*)((a2) + 8);                                 // 0x006be4d0: lw $v1, 8($a2)
    /* sdl $t6, 0x13($sp) */                                    // 0x006be4d4: sdl $t6, 0x13($sp)
    /* sdr $t6, 0xc($sp) */                                     // 0x006be4d8: sdr $t6, 0xc($sp)
    *(uint32_t*)((sp) + 0x14) = v1;                             // 0x006be4dc: sw $v1, 0x14($sp)
    a2 = sp;                                                    // 0x006be4e0: move $a2, $sp
    /* ldl $t6, 7($a3) */                                       // 0x006be4e4: ldl $t6, 7($a3)
    /* ldr $t6, 0($a3) */                                       // 0x006be4e8: ldr $t6, 0($a3)
    v1 = *(int32_t*)((a3) + 8);                                 // 0x006be4ec: lw $v1, 8($a3)
    /* sdl $t6, 7($v0) */                                       // 0x006be4f0: sdl $t6, 7($v0)
    /* sdr $t6, 0($v0) */                                       // 0x006be4f4: sdr $t6, 0($v0)
    *(uint32_t*)((v0) + 8) = v1;                                // 0x006be4f8: sw $v1, 8($v0)
    a3 = v0;                                                    // 0x006be4fc: move $a3, $v0
    /* ldl $t6, 7($t0) */                                       // 0x006be500: ldl $t6, 7($t0)
    /* ldr $t6, 0($t0) */                                       // 0x006be504: ldr $t6, 0($t0)
    v0 = *(int32_t*)((t0) + 8);                                 // 0x006be508: lw $v0, 8($t0)
    /* sdl $t6, 0x33($sp) */                                    // 0x006be50c: sdl $t6, 0x33($sp)
    /* sdr $t6, 0x2c($sp) */                                    // 0x006be510: sdr $t6, 0x2c($sp)
    *(uint32_t*)((sp) + 0x34) = v0;                             // 0x006be514: sw $v0, 0x34($sp)
    t0 = t1;                                                    // 0x006be518: move $t0, $t1
    t1 = t2;                                                    // 0x006be51c: move $t1, $t2
    func_006be538();  // 6be538                                 // 0x006be520: jal 0x6be538
    t2 = t3;                                                    // 0x006be524: move $t2, $t3
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006be528: ld $ra, 0x40($sp)
    return;                                                     // 0x006be52c: jr $ra
    sp = sp + 0x50;                                             // 0x006be530: addiu $sp, $sp, 0x50
}