void func_006df088() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006df088: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = s3;                             // 0x006df08c: sd $s3, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006df090: sd $s1, 0x30($sp)
    s3 = a2;                                                    // 0x006df094: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006df098: sd $s0, 0x20($sp)
    s1 = a1;                                                    // 0x006df09c: move $s1, $a1
    s0 = a0;                                                    // 0x006df0a0: move $s0, $a0
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006df0a4: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006df0a8: sd $ra, 0x60($sp)
    s2 = a3;                                                    // 0x006df0ac: move $s2, $a3
    a0 = sp;                                                    // 0x006df0b0: move $a0, $sp
    a1 = 0;                                                     // 0x006df0b4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006df0b8: jal 0x107c70
    a2 = 0x14;                                                  // 0x006df0bc: addiu $a2, $zero, 0x14
    if (s0 == 0) goto label_0x6df11c;                           // 0x006df0c0: beqz $s0, 0x6df11c
    v0 = 0;                                                     // 0x006df0c4: move $v0, $zero
    if (s1 == 0) goto label_0x6df0e8;                           // 0x006df0c8: beqz $s1, 0x6df0e8
    a2 = s2;                                                    // 0x006df0cc: move $a2, $s2
    /* ldl $v0, 7($s1) */                                       // 0x006df0d0: ldl $v0, 7($s1)
    /* ldr $v0, 0($s1) */                                       // 0x006df0d4: ldr $v0, 0($s1)
    v1 = *(int32_t*)((s1) + 8);                                 // 0x006df0d8: lw $v1, 8($s1)
    /* sdl $v0, 0xf($sp) */                                     // 0x006df0dc: sdl $v0, 0xf($sp)
    /* sdr $v0, 8($sp) */                                       // 0x006df0e0: sdr $v0, 8($sp)
    *(uint32_t*)((sp) + 0x10) = v1;                             // 0x006df0e4: sw $v1, 0x10($sp)
label_0x6df0e8:
    a3 = s3;                                                    // 0x006df0e8: move $a3, $s3
    a0 = sp;                                                    // 0x006df0ec: move $a0, $sp
    func_006fad58();  // 6fad58                                 // 0x006df0f0: jal 0x6fad58
    a1 = sp;                                                    // 0x006df0f4: move $a1, $sp
    if (v0 != 0) goto label_0x6df11c;                           // 0x006df0f8: bnez $v0, 0x6df11c
    v0 = 0;                                                     // 0x006df0fc: move $v0, $zero
    /* ldl $a2, 0xf($sp) */                                     // 0x006df100: ldl $a2, 0xf($sp)
    /* ldr $a2, 8($sp) */                                       // 0x006df104: ldr $a2, 8($sp)
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006df108: lw $v1, 0x10($sp)
    /* sdl $a2, 7($s0) */                                       // 0x006df10c: sdl $a2, 7($s0)
    /* sdr $a2, 0($s0) */                                       // 0x006df110: sdr $a2, 0($s0)
    *(uint32_t*)((s0) + 8) = v1;                                // 0x006df114: sw $v1, 8($s0)
    v0 = s0;                                                    // 0x006df118: move $v0, $s0
label_0x6df11c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006df11c: ld $ra, 0x60($sp)
    s3 = *(int64_t*)((sp) + 0x50);                              // 0x006df120: ld $s3, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006df124: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006df128: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006df12c: ld $s0, 0x20($sp)
    return;                                                     // 0x006df130: jr $ra
    sp = sp + 0x70;                                             // 0x006df134: addiu $sp, $sp, 0x70
}