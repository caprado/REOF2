void func_00166b28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00166b28: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00166b2c: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x00166b30: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00166b34: sd $s1, 0x18($sp)
    s1 = a3;                                                    // 0x00166b38: move $s1, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00166b3c: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x00166b40: move $s2, $a2
    a0 = sp;                                                    // 0x00166b44: move $a0, $sp
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00166b48: sd $s3, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00166b4c: sd $ra, 0x30($sp)
    func_00169b88();  // 169b88                                 // 0x00166b50: jal 0x169b88
    s3 = a1;                                                    // 0x00166b54: move $s3, $a1
    *(uint32_t*)((s2) + 4) = s1;                                // 0x00166b58: sw $s1, 4($s2)
    a0 = s0 + 0x18;                                             // 0x00166b5c: addiu $a0, $s0, 0x18
    /* ldl $v0, 7($s3) */                                       // 0x00166b60: ldl $v0, 7($s3)
    /* ldr $v0, 0($s3) */                                       // 0x00166b64: ldr $v0, 0($s3)
    /* ldl $v1, 0xf($s3) */                                     // 0x00166b68: ldl $v1, 0xf($s3)
    /* ldr $v1, 8($s3) */                                       // 0x00166b6c: ldr $v1, 8($s3)
    /* ldl $a1, 0x17($s3) */                                    // 0x00166b70: ldl $a1, 0x17($s3)
    /* ldr $a1, 0x10($s3) */                                    // 0x00166b74: ldr $a1, 0x10($s3)
    /* sdl $v0, 7($s0) */                                       // 0x00166b78: sdl $v0, 7($s0)
    /* sdr $v0, 0($s0) */                                       // 0x00166b7c: sdr $v0, 0($s0)
    /* sdl $v1, 0xf($s0) */                                     // 0x00166b80: sdl $v1, 0xf($s0)
    /* sdr $v1, 8($s0) */                                       // 0x00166b84: sdr $v1, 8($s0)
    /* sdl $a1, 0x17($s0) */                                    // 0x00166b88: sdl $a1, 0x17($s0)
    func_00166bc8();  // 166bc8                                 // 0x00166b8c: jal 0x166bc8
    /* sdr $a1, 0x10($s0) */                                    // 0x00166b90: sdr $a1, 0x10($s0)
    *(uint32_t*)((s0) + 0x20) = 0;                              // 0x00166b94: sw $zero, 0x20($s0)
    *(uint32_t*)((s0) + 0x24) = 0;                              // 0x00166b98: sw $zero, 0x24($s0)
    func_00173dc0();  // 173dc0                                 // 0x00166b9c: jal 0x173dc0
    a0 = s0 + 0x28;                                             // 0x00166ba0: addiu $a0, $s0, 0x28
    func_00169ba0();  // 169ba0                                 // 0x00166ba4: jal 0x169ba0
    a0 = sp;                                                    // 0x00166ba8: move $a0, $sp
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00166bac: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00166bb0: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00166bb4: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00166bb8: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00166bbc: ld $ra, 0x30($sp)
    return;                                                     // 0x00166bc0: jr $ra
    sp = sp + 0x40;                                             // 0x00166bc4: addiu $sp, $sp, 0x40
}