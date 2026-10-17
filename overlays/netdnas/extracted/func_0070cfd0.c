void func_0070cfd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0070cfd0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0070cfd4: sd $ra, 0x40($sp)
    /* ldl $v0, 7($a1) */                                       // 0x0070cfd8: ldl $v0, 7($a1)
    /* ldr $v0, 0($a1) */                                       // 0x0070cfdc: ldr $v0, 0($a1)
    v1 = *(int32_t*)((a1) + 8);                                 // 0x0070cfe0: lw $v1, 8($a1)
    /* sdl $v0, 7($sp) */                                       // 0x0070cfe4: sdl $v0, 7($sp)
    /* sdr $v0, 0($sp) */                                       // 0x0070cfe8: sdr $v0, 0($sp)
    *(uint32_t*)((sp) + 8) = v1;                                // 0x0070cfec: sw $v1, 8($sp)
    a1 = 2;                                                     // 0x0070cff0: addiu $a1, $zero, 2
    v0 = sp + 0x20;                                             // 0x0070cff4: addiu $v0, $sp, 0x20
    /* ldl $t6, 7($a2) */                                       // 0x0070cff8: ldl $t6, 7($a2)
    /* ldr $t6, 0($a2) */                                       // 0x0070cffc: ldr $t6, 0($a2)
    v1 = *(int32_t*)((a2) + 8);                                 // 0x0070d000: lw $v1, 8($a2)
    /* sdl $t6, 0x13($sp) */                                    // 0x0070d004: sdl $t6, 0x13($sp)
    /* sdr $t6, 0xc($sp) */                                     // 0x0070d008: sdr $t6, 0xc($sp)
    *(uint32_t*)((sp) + 0x14) = v1;                             // 0x0070d00c: sw $v1, 0x14($sp)
    a2 = sp;                                                    // 0x0070d010: move $a2, $sp
    /* ldl $t6, 7($a3) */                                       // 0x0070d014: ldl $t6, 7($a3)
    /* ldr $t6, 0($a3) */                                       // 0x0070d018: ldr $t6, 0($a3)
    v1 = *(int32_t*)((a3) + 8);                                 // 0x0070d01c: lw $v1, 8($a3)
    /* sdl $t6, 7($v0) */                                       // 0x0070d020: sdl $t6, 7($v0)
    /* sdr $t6, 0($v0) */                                       // 0x0070d024: sdr $t6, 0($v0)
    *(uint32_t*)((v0) + 8) = v1;                                // 0x0070d028: sw $v1, 8($v0)
    a3 = v0;                                                    // 0x0070d02c: move $a3, $v0
    /* ldl $t6, 7($t0) */                                       // 0x0070d030: ldl $t6, 7($t0)
    /* ldr $t6, 0($t0) */                                       // 0x0070d034: ldr $t6, 0($t0)
    v0 = *(int32_t*)((t0) + 8);                                 // 0x0070d038: lw $v0, 8($t0)
    /* sdl $t6, 0x33($sp) */                                    // 0x0070d03c: sdl $t6, 0x33($sp)
    /* sdr $t6, 0x2c($sp) */                                    // 0x0070d040: sdr $t6, 0x2c($sp)
    *(uint32_t*)((sp) + 0x34) = v0;                             // 0x0070d044: sw $v0, 0x34($sp)
    t0 = t1;                                                    // 0x0070d048: move $t0, $t1
    t1 = t2;                                                    // 0x0070d04c: move $t1, $t2
    func_0070d068();  // 70d068                                 // 0x0070d050: jal 0x70d068
    t2 = t3;                                                    // 0x0070d054: move $t2, $t3
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0070d058: ld $ra, 0x40($sp)
    return;                                                     // 0x0070d05c: jr $ra
    sp = sp + 0x50;                                             // 0x0070d060: addiu $sp, $sp, 0x50
}