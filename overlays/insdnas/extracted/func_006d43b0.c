void func_006d43b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006d43b0: addiu $sp, $sp, -0x70
    v1 = 0x6e << 16;                                            // 0x006d43b4: lui $v1, 0x6e
    t0 = sp + 0x20;                                             // 0x006d43b8: addiu $t0, $sp, 0x20
    v0 = 0x6e << 16;                                            // 0x006d43bc: lui $v0, 0x6e
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006d43c0: sd $s0, 0x40($sp)
    s0 = 0x6e << 16;                                            // 0x006d43c4: lui $s0, 0x6e
    *(uint64_t*)((sp) + 0x48) = s1;                             // 0x006d43c8: sd $s1, 0x48($sp)
    a3 = 0x6e << 16;                                            // 0x006d43cc: lui $a3, 0x6e
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006d43d0: sd $s2, 0x50($sp)
    s2 = a2;                                                    // 0x006d43d4: move $s2, $a2
    *(uint64_t*)((sp) + 0x58) = s3;                             // 0x006d43d8: sd $s3, 0x58($sp)
    s3 = sp + 0x30;                                             // 0x006d43dc: addiu $s3, $sp, 0x30
    *(uint64_t*)((sp) + 0x60) = s4;                             // 0x006d43e0: sd $s4, 0x60($sp)
    s4 = a0;                                                    // 0x006d43e4: move $s4, $a0
    *(uint64_t*)((sp) + 0x68) = ra;                             // 0x006d43e8: sd $ra, 0x68($sp)
    s0 = 0x006de958;  // s0 + -0x16a8                           // 0x006d43ec: addiu $s0, $s0, -0x16a8
    t4 = 0x006e0918;  // v0 + 0x918                             // 0x006d43f0: addiu $t4, $v0, 0x918
    /* ldl $t1, 7($t4) */                                       // 0x006d43f4: ldl $t1, 7($t4)
    /* ldr $t1, 0($t4) */                                       // 0x006d43f8: ldr $t1, 0($t4)
    t2 = g_006e0920;  // Global at 0x006e0920                   // 0x006d43fc: lw $t2, 8($t4)
    /* sdl $t1, 7($sp) */                                       // 0x006d4400: sdl $t1, 7($sp)
    /* sdr $t1, 0($sp) */                                       // 0x006d4404: sdr $t1, 0($sp)
    *(uint32_t*)((sp) + 8) = t2;                                // 0x006d4408: sw $t2, 8($sp)
    t3 = 0x006e0928;  // v1 + 0x928                             // 0x006d440c: addiu $t3, $v1, 0x928
    /* ldl $v0, 7($t3) */                                       // 0x006d4410: ldl $v0, 7($t3)
    /* ldr $v0, 0($t3) */                                       // 0x006d4414: ldr $v0, 0($t3)
    /* sdl $v0, 7($t0) */                                       // 0x006d4418: sdl $v0, 7($t0)
    /* sdr $v0, 0($t0) */                                       // 0x006d441c: sdr $v0, 0($t0)
    a0 = 0x006e0930;  // a3 + 0x930                             // 0x006d4420: addiu $a0, $a3, 0x930
    /* ldl $t4, 7($a0) */                                       // 0x006d4424: ldl $t4, 7($a0)
    /* ldr $t4, 0($a0) */                                       // 0x006d4428: ldr $t4, 0($a0)
    /* sdl $t4, 7($s3) */                                       // 0x006d442c: sdl $t4, 7($s3)
    /* sdr $t4, 0($s3) */                                       // 0x006d4430: sdr $t4, 0($s3)
    v0 = 8;                                                     // 0x006d4434: addiu $v0, $zero, 8
    *(uint32_t*)((sp) + 0x10) = a1;                             // 0x006d4438: sw $a1, 0x10($sp)
    a1 = t0;                                                    // 0x006d443c: move $a1, $t0
    a0 = s0;                                                    // 0x006d4440: move $a0, $s0
    func_006d39c8();  // 6d39c8                                 // 0x006d4444: jal 0x6d39c8
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x006d4448: sw $v0, 0x14($sp)
    a0 = s0;                                                    // 0x006d444c: move $a0, $s0
    a1 = s3;                                                    // 0x006d4450: move $a1, $s3
    func_006d39c8();  // 6d39c8                                 // 0x006d4454: jal 0x6d39c8
    s1 = v0;                                                    // 0x006d4458: move $s1, $v0
    t1 = 0x6c << 16;                                            // 0x006d445c: lui $t1, 0x6c
    a0 = s4;                                                    // 0x006d4460: move $a0, $s4
    a2 = s1;                                                    // 0x006d4464: move $a2, $s1
    t2 = s2;                                                    // 0x006d4468: move $t2, $s2
    a3 = v0;                                                    // 0x006d446c: move $a3, $v0
    t1 = 0x006c3dd8;  // t1 + 0x3dd8                            // 0x006d4470: addiu $t1, $t1, 0x3dd8
    a1 = sp;                                                    // 0x006d4474: move $a1, $sp
    func_006d4170();  // 6d4170                                 // 0x006d4478: jal 0x6d4170
    t0 = sp + 0x10;                                             // 0x006d447c: addiu $t0, $sp, 0x10
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006d4480: ld $s0, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x48);                              // 0x006d4484: ld $s1, 0x48($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006d4488: ld $s2, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x58);                              // 0x006d448c: ld $s3, 0x58($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x006d4490: ld $s4, 0x60($sp)
    ra = *(int64_t*)((sp) + 0x68);                              // 0x006d4494: ld $ra, 0x68($sp)
    return;                                                     // 0x006d4498: jr $ra
    sp = sp + 0x70;                                             // 0x006d449c: addiu $sp, $sp, 0x70
}