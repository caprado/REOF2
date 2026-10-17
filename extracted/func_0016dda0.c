void func_0016dda0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0016dda0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x0016dda4: sd $s0, 0x30($sp)
    s0 = a0;                                                    // 0x0016dda8: move $s0, $a0
    a0 = a1;                                                    // 0x0016ddac: move $a0, $a1
    a1 = sp;                                                    // 0x0016ddb0: move $a1, $sp
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x0016ddb4: sd $s1, 0x38($sp)
    s1 = s0 + 0xcdc;                                            // 0x0016ddb8: addiu $s1, $s0, 0xcdc
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x0016ddbc: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x0016ddc0: sd $ra, 0x48($sp)
    func_0016deb0();  // 16deb0                                 // 0x0016ddc4: jal 0x16deb0
    s2 = s0 + 0xd54;                                            // 0x0016ddc8: addiu $s2, $s0, 0xd54
    a0 = sp;                                                    // 0x0016ddcc: move $a0, $sp
    a1 = sp + 0x20;                                             // 0x0016ddd0: addiu $a1, $sp, 0x20
    func_00176680();  // 176680                                 // 0x0016ddd4: jal 0x176680
    a2 = sp + 0x24;                                             // 0x0016ddd8: addiu $a2, $sp, 0x24
    a1 = 1;                                                     // 0x0016dddc: addiu $a1, $zero, 1
    /* ldl $v0, 7($sp) */                                       // 0x0016dde0: ldl $v0, 7($sp)
    /* ldr $v0, 0($sp) */                                       // 0x0016dde4: ldr $v0, 0($sp)
    /* ldl $v1, 0xf($sp) */                                     // 0x0016dde8: ldl $v1, 0xf($sp)
    /* ldr $v1, 8($sp) */                                       // 0x0016ddec: ldr $v1, 8($sp)
    /* ldl $a0, 0x17($sp) */                                    // 0x0016ddf0: ldl $a0, 0x17($sp)
    /* ldr $a0, 0x10($sp) */                                    // 0x0016ddf4: ldr $a0, 0x10($sp)
    a2 = *(int32_t*)((sp) + 0x18);                              // 0x0016ddf8: lw $a2, 0x18($sp)
    /* sdl $v0, 0xd5f($s0) */                                   // 0x0016ddfc: sdl $v0, 0xd5f($s0)
    /* sdr $v0, 0xd58($s0) */                                   // 0x0016de00: sdr $v0, 0xd58($s0)
    /* sdl $v1, 0xd67($s0) */                                   // 0x0016de04: sdl $v1, 0xd67($s0)
    /* sdr $v1, 0xd60($s0) */                                   // 0x0016de08: sdr $v1, 0xd60($s0)
    /* sdl $a0, 0xd6f($s0) */                                   // 0x0016de0c: sdl $a0, 0xd6f($s0)
    /* sdr $a0, 0xd68($s0) */                                   // 0x0016de10: sdr $a0, 0xd68($s0)
    *(uint32_t*)((s0) + 0xd70) = a2;                            // 0x0016de14: sw $a2, 0xd70($s0)
    s0 = s0 + 0xd04;                                            // 0x0016de18: addiu $s0, $s0, 0xd04
    v0 = *(int32_t*)((s1) + 0x20);                              // 0x0016de1c: lw $v0, 0x20($s1)
    v1 = *(int32_t*)((sp) + 0x20);                              // 0x0016de20: lw $v1, 0x20($sp)
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x0016de24: lw $a0, 0x24($sp)
    v1 = v1 - v0;                                               // 0x0016de28: subu $v1, $v1, $v0
    *(uint32_t*)(s2) = a1;                                      // 0x0016de2c: sw $a1, 0($s2)
    *(uint32_t*)((s2) + 0x20) = v1;                             // 0x0016de30: sw $v1, 0x20($s2)
    *(uint32_t*)((s2) + 0x24) = a0;                             // 0x0016de34: sw $a0, 0x24($s2)
    v0 = *(int32_t*)((s0) + 0x20);                              // 0x0016de38: lw $v0, 0x20($s0)
    v1 = (v1 < v0) ? 1 : 0;                                     // 0x0016de3c: slt $v1, $v1, $v0
    if (v1 != 0) { s0 = *(int64_t*)((sp) + 0x30); goto label_0x16de9c; }  // 0x0016de40: bnezl $v1, 0x16de9c
    /* (delay slot executed only when the branch above is taken) */  // 0x0016de44: ld $s0, 0x30($sp)
    /* ldl $v0, 7($s2) */                                       // 0x0016de48: ldl $v0, 7($s2)
    /* ldr $v0, 0($s2) */                                       // 0x0016de4c: ldr $v0, 0($s2)
    /* ldl $v1, 0xf($s2) */                                     // 0x0016de50: ldl $v1, 0xf($s2)
    /* ldr $v1, 8($s2) */                                       // 0x0016de54: ldr $v1, 8($s2)
    /* ldl $a0, 0x17($s2) */                                    // 0x0016de58: ldl $a0, 0x17($s2)
    /* ldr $a0, 0x10($s2) */                                    // 0x0016de5c: ldr $a0, 0x10($s2)
    /* ldl $a1, 0x1f($s2) */                                    // 0x0016de60: ldl $a1, 0x1f($s2)
    /* ldr $a1, 0x18($s2) */                                    // 0x0016de64: ldr $a1, 0x18($s2)
    /* sdl $v0, 7($s0) */                                       // 0x0016de68: sdl $v0, 7($s0)
    /* sdr $v0, 0($s0) */                                       // 0x0016de6c: sdr $v0, 0($s0)
    /* sdl $v1, 0xf($s0) */                                     // 0x0016de70: sdl $v1, 0xf($s0)
    /* sdr $v1, 8($s0) */                                       // 0x0016de74: sdr $v1, 8($s0)
    /* sdl $a0, 0x17($s0) */                                    // 0x0016de78: sdl $a0, 0x17($s0)
    /* sdr $a0, 0x10($s0) */                                    // 0x0016de7c: sdr $a0, 0x10($s0)
    /* sdl $a1, 0x1f($s0) */                                    // 0x0016de80: sdl $a1, 0x1f($s0)
    /* sdr $a1, 0x18($s0) */                                    // 0x0016de84: sdr $a1, 0x18($s0)
    /* ldl $v0, 0x27($s2) */                                    // 0x0016de88: ldl $v0, 0x27($s2)
    /* ldr $v0, 0x20($s2) */                                    // 0x0016de8c: ldr $v0, 0x20($s2)
    /* sdl $v0, 0x27($s0) */                                    // 0x0016de90: sdl $v0, 0x27($s0)
    /* sdr $v0, 0x20($s0) */                                    // 0x0016de94: sdr $v0, 0x20($s0)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x0016de98: ld $s0, 0x30($sp)
label_0x16de9c:
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x0016de9c: ld $s1, 0x38($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x0016dea0: ld $s2, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x0016dea4: ld $ra, 0x48($sp)
    return;                                                     // 0x0016dea8: jr $ra
    sp = sp + 0x50;                                             // 0x0016deac: addiu $sp, $sp, 0x50
}