void func_006b69b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b69b8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b69bc: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006b69c0: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006b69c4: move $s1, $a1
    s0 = a0;                                                    // 0x006b69c8: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b69cc: sd $ra, 0x20($sp)
    a0 = 1;                                                     // 0x006b69d0: addiu $a0, $zero, 1
    func_006b9720();  // 6b9720                                 // 0x006b69d4: jal 0x6b9720
    a1 = 0x48;                                                  // 0x006b69d8: addiu $a1, $zero, 0x48
    a0 = v0;                                                    // 0x006b69dc: move $a0, $v0
    if (a0 == 0) goto label_0x6b6a78;                           // 0x006b69e0: beqz $a0, 0x6b6a78
    v0 = 0;                                                     // 0x006b69e4: move $v0, $zero
    /* ldl $v0, 7($s1) */                                       // 0x006b69e8: ldl $v0, 7($s1)
    /* ldr $v0, 0($s1) */                                       // 0x006b69ec: ldr $v0, 0($s1)
    /* ldl $v1, 0xf($s1) */                                     // 0x006b69f0: ldl $v1, 0xf($s1)
    /* ldr $v1, 8($s1) */                                       // 0x006b69f4: ldr $v1, 8($s1)
    /* ldl $a1, 0x17($s1) */                                    // 0x006b69f8: ldl $a1, 0x17($s1)
    /* ldr $a1, 0x10($s1) */                                    // 0x006b69fc: ldr $a1, 0x10($s1)
    /* ldl $a2, 0x1f($s1) */                                    // 0x006b6a00: ldl $a2, 0x1f($s1)
    /* ldr $a2, 0x18($s1) */                                    // 0x006b6a04: ldr $a2, 0x18($s1)
    /* sdl $v0, 0xf($a0) */                                     // 0x006b6a08: sdl $v0, 0xf($a0)
    /* sdr $v0, 8($a0) */                                       // 0x006b6a0c: sdr $v0, 8($a0)
    /* sdl $v1, 0x17($a0) */                                    // 0x006b6a10: sdl $v1, 0x17($a0)
    /* sdr $v1, 0x10($a0) */                                    // 0x006b6a14: sdr $v1, 0x10($a0)
    /* sdl $a1, 0x1f($a0) */                                    // 0x006b6a18: sdl $a1, 0x1f($a0)
    /* sdr $a1, 0x18($a0) */                                    // 0x006b6a1c: sdr $a1, 0x18($a0)
    /* sdl $a2, 0x27($a0) */                                    // 0x006b6a20: sdl $a2, 0x27($a0)
    /* sdr $a2, 0x20($a0) */                                    // 0x006b6a24: sdr $a2, 0x20($a0)
    /* ldl $v0, 0x27($s1) */                                    // 0x006b6a28: ldl $v0, 0x27($s1)
    /* ldr $v0, 0x20($s1) */                                    // 0x006b6a2c: ldr $v0, 0x20($s1)
    /* sdl $v0, 0x2f($a0) */                                    // 0x006b6a30: sdl $v0, 0x2f($a0)
    /* sdr $v0, 0x28($a0) */                                    // 0x006b6a34: sdr $v0, 0x28($a0)
    if (s0 == 0) { *(uint32_t*)((a0) + 4) = s0; goto label_0x6b6a74; }  // 0x006b6a38: beqzl $s0, 0x6b6a74
    /* (delay slot executed only when the branch above is taken) */  // 0x006b6a3c: sw $s0, 4($a0)
    v1 = *(int32_t*)(s0);                                       // 0x006b6a40: lw $v1, 0($s0)
    if (v1 == 0) goto label_0x6b6a68;                           // 0x006b6a44: beqz $v1, 0x6b6a68
    /* nop */                                                   // 0x006b6a48: nop 
    /* nop */                                                   // 0x006b6a4c: nop 
label_0x6b6a50:
    s0 = v1;                                                    // 0x006b6a50: move $s0, $v1
    if (s0 == 0) { *(uint32_t*)((a0) + 4) = s0; goto label_0x6b6a74; }  // 0x006b6a54: beqzl $s0, 0x6b6a74
    /* (delay slot executed only when the branch above is taken) */  // 0x006b6a58: sw $s0, 4($a0)
    v0 = *(int32_t*)(s0);                                       // 0x006b6a5c: lw $v0, 0($s0)
    if (v0 != 0) goto label_0x6b6a50;                           // 0x006b6a60: bnez $v0, 0x6b6a50
    v1 = v0;                                                    // 0x006b6a64: move $v1, $v0
label_0x6b6a68:
    if (s0 == 0) goto label_0x6b6a74;                           // 0x006b6a68: beqz $s0, 0x6b6a74
    *(uint32_t*)((a0) + 4) = s0;                                // 0x006b6a6c: sw $s0, 4($a0)
    *(uint32_t*)(s0) = a0;                                      // 0x006b6a70: sw $a0, 0($s0)
label_0x6b6a74:
    v0 = a0;                                                    // 0x006b6a74: move $v0, $a0
label_0x6b6a78:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b6a78: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b6a7c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b6a80: ld $s0, 0($sp)
    return;                                                     // 0x006b6a84: jr $ra
    sp = sp + 0x30;                                             // 0x006b6a88: addiu $sp, $sp, 0x30
}