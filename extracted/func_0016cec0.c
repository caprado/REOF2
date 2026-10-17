void func_0016cec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0016cec0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0016cec4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0016cec8: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0016cecc: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0016ced0: sd $s2, 0x10($sp)
    s2 = s1 + 0xd2c;                                            // 0x0016ced4: addiu $s2, $s1, 0xd2c
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0016ced8: sd $ra, 0x18($sp)
    s0 = s1 + 0x1b28;                                           // 0x0016cedc: addiu $s0, $s1, 0x1b28
    v0 = *(int32_t*)((s0) + 0x20);                              // 0x0016cee0: lw $v0, 0x20($s0)
    if (v0 >= 0) goto label_0x16cefc;                           // 0x0016cee4: bgez $v0, 0x16cefc
    a1 = *(int32_t*)((s0) + 0x10);                              // 0x0016cee8: lw $a1, 0x10($s0)
    func_001671e8();  // 1671e8                                 // 0x0016ceec: jal 0x1671e8
    /* nop */                                                   // 0x0016cef0: nop 
    v0 = v0 + 4;                                                // 0x0016cef4: addiu $v0, $v0, 4
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x0016cef8: sw $v0, 0x20($s0)
label_0x16cefc:
    v0 = *(int32_t*)((s2) + 0x20);                              // 0x0016cefc: lw $v0, 0x20($s2)
    if (v0 >= 0) goto label_0x16cf58;                           // 0x0016cf00: bgez $v0, 0x16cf58
    s0 = *(int64_t*)(sp);                                       // 0x0016cf04: ld $s0, 0($sp)
    /* ldl $v0, 0xd0b($s1) */                                   // 0x0016cf08: ldl $v0, 0xd0b($s1)
    /* ldr $v0, 0xd04($s1) */                                   // 0x0016cf0c: ldr $v0, 0xd04($s1)
    /* ldl $v1, 0xd13($s1) */                                   // 0x0016cf10: ldl $v1, 0xd13($s1)
    /* ldr $v1, 0xd0c($s1) */                                   // 0x0016cf14: ldr $v1, 0xd0c($s1)
    /* ldl $a0, 0xd1b($s1) */                                   // 0x0016cf18: ldl $a0, 0xd1b($s1)
    /* ldr $a0, 0xd14($s1) */                                   // 0x0016cf1c: ldr $a0, 0xd14($s1)
    /* ldl $a1, 0xd23($s1) */                                   // 0x0016cf20: ldl $a1, 0xd23($s1)
    /* ldr $a1, 0xd1c($s1) */                                   // 0x0016cf24: ldr $a1, 0xd1c($s1)
    /* sdl $v0, 7($s2) */                                       // 0x0016cf28: sdl $v0, 7($s2)
    /* sdr $v0, 0($s2) */                                       // 0x0016cf2c: sdr $v0, 0($s2)
    /* sdl $v1, 0xf($s2) */                                     // 0x0016cf30: sdl $v1, 0xf($s2)
    /* sdr $v1, 8($s2) */                                       // 0x0016cf34: sdr $v1, 8($s2)
    /* sdl $a0, 0x17($s2) */                                    // 0x0016cf38: sdl $a0, 0x17($s2)
    /* sdr $a0, 0x10($s2) */                                    // 0x0016cf3c: sdr $a0, 0x10($s2)
    /* sdl $a1, 0x1f($s2) */                                    // 0x0016cf40: sdl $a1, 0x1f($s2)
    /* sdr $a1, 0x18($s2) */                                    // 0x0016cf44: sdr $a1, 0x18($s2)
    /* ldl $v0, 0xd2b($s1) */                                   // 0x0016cf48: ldl $v0, 0xd2b($s1)
    /* ldr $v0, 0xd24($s1) */                                   // 0x0016cf4c: ldr $v0, 0xd24($s1)
    /* sdl $v0, 0x27($s2) */                                    // 0x0016cf50: sdl $v0, 0x27($s2)
    /* sdr $v0, 0x20($s2) */                                    // 0x0016cf54: sdr $v0, 0x20($s2)
label_0x16cf58:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016cf58: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0016cf5c: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0016cf60: ld $ra, 0x18($sp)
    return;                                                     // 0x0016cf64: jr $ra
    sp = sp + 0x20;                                             // 0x0016cf68: addiu $sp, $sp, 0x20
}