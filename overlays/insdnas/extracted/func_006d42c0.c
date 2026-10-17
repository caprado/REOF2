void func_006d42c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006d42c0: addiu $sp, $sp, -0x70
    v1 = 0x6e << 16;                                            // 0x006d42c4: lui $v1, 0x6e
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006d42c8: sd $s0, 0x40($sp)
    s0 = 0x6e << 16;                                            // 0x006d42cc: lui $s0, 0x6e
    t0 = sp + 0x10;                                             // 0x006d42d0: addiu $t0, $sp, 0x10
    v0 = 0x6e << 16;                                            // 0x006d42d4: lui $v0, 0x6e
    *(uint64_t*)((sp) + 0x48) = s1;                             // 0x006d42d8: sd $s1, 0x48($sp)
    s0 = 0x006de958;  // s0 + -0x16a8                           // 0x006d42dc: addiu $s0, $s0, -0x16a8
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006d42e0: sd $s2, 0x50($sp)
    s2 = sp + 0x20;                                             // 0x006d42e4: addiu $s2, $sp, 0x20
    *(uint64_t*)((sp) + 0x58) = s3;                             // 0x006d42e8: sd $s3, 0x58($sp)
    s3 = a0;                                                    // 0x006d42ec: move $s3, $a0
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006d42f0: sd $s4, 0x60($sp)
    s4 = a1;                                                    // 0x006d42f4: move $s4, $a1
    *(uint64_t*)((sp) + 0x68) = ra;                             // 0x006d42f8: sd $ra, 0x68($sp)
    a2 = 0x6e << 16;                                            // 0x006d42fc: lui $a2, 0x6e
    t4 = 0x006e08f8;  // v0 + 0x8f8                             // 0x006d4300: addiu $t4, $v0, 0x8f8
    /* ldl $t1, 7($t4) */                                       // 0x006d4304: ldl $t1, 7($t4)
    /* ldr $t1, 0($t4) */                                       // 0x006d4308: ldr $t1, 0($t4)
    t2 = g_006e0900;  // Global at 0x006e0900                   // 0x006d430c: lw $t2, 8($t4)
    /* sdl $t1, 7($sp) */                                       // 0x006d4310: sdl $t1, 7($sp)
    /* sdr $t1, 0($sp) */                                       // 0x006d4314: sdr $t1, 0($sp)
    *(uint32_t*)((sp) + 8) = t2;                                // 0x006d4318: sw $t2, 8($sp)
    a1 = t0;                                                    // 0x006d431c: move $a1, $t0
    t3 = 0x006e0908;  // v1 + 0x908                             // 0x006d4320: addiu $t3, $v1, 0x908
    /* ldl $v0, 7($t3) */                                       // 0x006d4324: ldl $v0, 7($t3)
    /* ldr $v0, 0($t3) */                                       // 0x006d4328: ldr $v0, 0($t3)
    /* sdl $v0, 7($t0) */                                       // 0x006d432c: sdl $v0, 7($t0)
    /* sdr $v0, 0($t0) */                                       // 0x006d4330: sdr $v0, 0($t0)
    a3 = 8;                                                     // 0x006d4334: addiu $a3, $zero, 8
    a0 = s0;                                                    // 0x006d4338: move $a0, $s0
    t0 = 0x006e0910;  // a2 + 0x910                             // 0x006d433c: addiu $t0, $a2, 0x910
    /* ldl $t4, 7($t0) */                                       // 0x006d4340: ldl $t4, 7($t0)
    /* ldr $t4, 0($t0) */                                       // 0x006d4344: ldr $t4, 0($t0)
    /* sdl $t4, 7($s2) */                                       // 0x006d4348: sdl $t4, 7($s2)
    /* sdr $t4, 0($s2) */                                       // 0x006d434c: sdr $t4, 0($s2)
    func_006d39c8();  // 6d39c8                                 // 0x006d4350: jal 0x6d39c8
    *(uint32_t*)((sp) + 0x30) = a3;                             // 0x006d4354: sw $a3, 0x30($sp)
    a0 = s0;                                                    // 0x006d4358: move $a0, $s0
    a1 = s2;                                                    // 0x006d435c: move $a1, $s2
    func_006d39c8();  // 6d39c8                                 // 0x006d4360: jal 0x6d39c8
    s1 = v0;                                                    // 0x006d4364: move $s1, $v0
    t1 = 0x6c << 16;                                            // 0x006d4368: lui $t1, 0x6c
    a3 = v0;                                                    // 0x006d436c: move $a3, $v0
    a0 = s3;                                                    // 0x006d4370: move $a0, $s3
    a2 = s1;                                                    // 0x006d4374: move $a2, $s1
    t2 = s4;                                                    // 0x006d4378: move $t2, $s4
    t1 = 0x006c3dd8;  // t1 + 0x3dd8                            // 0x006d437c: addiu $t1, $t1, 0x3dd8
    a1 = sp;                                                    // 0x006d4380: move $a1, $sp
    func_006d4170();  // 6d4170                                 // 0x006d4384: jal 0x6d4170
    t0 = sp + 0x30;                                             // 0x006d4388: addiu $t0, $sp, 0x30
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006d438c: ld $s0, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x48);                              // 0x006d4390: ld $s1, 0x48($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006d4394: ld $s2, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x58);                              // 0x006d4398: ld $s3, 0x58($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006d439c: ld $s4, 0x60($sp)
    ra = *(int64_t*)((sp) + 0x68);                              // 0x006d43a0: ld $ra, 0x68($sp)
    return;                                                     // 0x006d43a4: jr $ra
    sp = sp + 0x70;                                             // 0x006d43a8: addiu $sp, $sp, 0x70
}