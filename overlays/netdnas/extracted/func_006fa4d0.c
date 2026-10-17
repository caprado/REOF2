void func_006fa4d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006fa4d0: addiu $sp, $sp, -0xb0
    v0 = 0x75 << 16;                                            // 0x006fa4d4: lui $v0, 0x75
    *(uint64_t*)((sp) + 0x90) = s0;                             // 0x006fa4d8: sd $s0, 0x90($sp)
    v1 = 0x0074f768;  // v0 + -0x898                            // 0x006fa4dc: addiu $v1, $v0, -0x898
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006fa4e0: sd $ra, 0xa0($sp)
    t1 = a3;                                                    // 0x006fa4e4: move $t1, $a3
    a1 = g_0074f768;  // Global at 0x0074f768                   // 0x006fa4e8: ld $a1, -0x898($v0)
    s0 = 0x30;                                                  // 0x006fa4ec: addiu $s0, $zero, 0x30
    t2 = g_0074f774;  // Global at 0x0074f774                   // 0x006fa4f0: lbu $t2, 0xc($v1)
    t0 = a2;                                                    // 0x006fa4f4: move $t0, $a2
    v0 = g_0074f770;  // Global at 0x0074f770                   // 0x006fa4f8: lw $v0, 8($v1)
    a2 = sp + 0x10;                                             // 0x006fa4fc: addiu $a2, $sp, 0x10
    v1 = *(int32_t*)((a0) + 0x54);                              // 0x006fa500: lw $v1, 0x54($a0)
    *(uint64_t*)((sp) + 0x10) = a1;                             // 0x006fa504: sd $a1, 0x10($sp)
    *(uint32_t*)((sp) + 0x18) = v0;                             // 0x006fa508: sw $v0, 0x18($sp)
    *(uint8_t*)((sp) + 0x1c) = t2;                              // 0x006fa50c: sb $t2, 0x1c($sp)
    /* ldl $v0, 0x6b($v1) */                                    // 0x006fa510: ldl $v0, 0x6b($v1)
    /* ldr $v0, 0x64($v1) */                                    // 0x006fa514: ldr $v0, 0x64($v1)
    /* ldl $a1, 0x73($v1) */                                    // 0x006fa518: ldl $a1, 0x73($v1)
    /* ldr $a1, 0x6c($v1) */                                    // 0x006fa51c: ldr $a1, 0x6c($v1)
    /* ldl $a3, 0x7b($v1) */                                    // 0x006fa520: ldl $a3, 0x7b($v1)
    /* ldr $a3, 0x74($v1) */                                    // 0x006fa524: ldr $a3, 0x74($v1)
    /* ldl $t2, 0x83($v1) */                                    // 0x006fa528: ldl $t2, 0x83($v1)
    /* ldr $t2, 0x7c($v1) */                                    // 0x006fa52c: ldr $t2, 0x7c($v1)
    /* sdl $v0, 0x24($sp) */                                    // 0x006fa530: sdl $v0, 0x24($sp)
    /* sdr $v0, 0x1d($sp) */                                    // 0x006fa534: sdr $v0, 0x1d($sp)
    /* sdl $a1, 0x2c($sp) */                                    // 0x006fa538: sdl $a1, 0x2c($sp)
    /* sdr $a1, 0x25($sp) */                                    // 0x006fa53c: sdr $a1, 0x25($sp)
    /* sdl $a3, 0x34($sp) */                                    // 0x006fa540: sdl $a3, 0x34($sp)
    /* sdr $a3, 0x2d($sp) */                                    // 0x006fa544: sdr $a3, 0x2d($sp)
    /* sdl $t2, 0x3c($sp) */                                    // 0x006fa548: sdl $t2, 0x3c($sp)
    /* sdr $t2, 0x35($sp) */                                    // 0x006fa54c: sdr $t2, 0x35($sp)
    /* ldl $t3, 0x4b($v1) */                                    // 0x006fa550: ldl $t3, 0x4b($v1)
    /* ldr $t3, 0x44($v1) */                                    // 0x006fa554: ldr $t3, 0x44($v1)
    /* ldl $v0, 0x53($v1) */                                    // 0x006fa558: ldl $v0, 0x53($v1)
    /* ldr $v0, 0x4c($v1) */                                    // 0x006fa55c: ldr $v0, 0x4c($v1)
    /* ldl $a1, 0x5b($v1) */                                    // 0x006fa560: ldl $a1, 0x5b($v1)
    /* ldr $a1, 0x54($v1) */                                    // 0x006fa564: ldr $a1, 0x54($v1)
    /* ldl $t2, 0x63($v1) */                                    // 0x006fa568: ldl $t2, 0x63($v1)
    /* ldr $t2, 0x5c($v1) */                                    // 0x006fa56c: ldr $t2, 0x5c($v1)
    /* sdl $t3, 0x44($sp) */                                    // 0x006fa570: sdl $t3, 0x44($sp)
    /* sdr $t3, 0x3d($sp) */                                    // 0x006fa574: sdr $t3, 0x3d($sp)
    /* sdl $v0, 0x4c($sp) */                                    // 0x006fa578: sdl $v0, 0x4c($sp)
    /* sdr $v0, 0x45($sp) */                                    // 0x006fa57c: sdr $v0, 0x45($sp)
    /* sdl $a1, 0x54($sp) */                                    // 0x006fa580: sdl $a1, 0x54($sp)
    /* sdr $a1, 0x4d($sp) */                                    // 0x006fa584: sdr $a1, 0x4d($sp)
    /* sdl $t2, 0x5c($sp) */                                    // 0x006fa588: sdl $t2, 0x5c($sp)
    /* sdr $t2, 0x55($sp) */                                    // 0x006fa58c: sdr $t2, 0x55($sp)
    a3 = 0x4d;                                                  // 0x006fa590: addiu $a3, $zero, 0x4d
    v0 = *(int32_t*)((a0) + 0xdc);                              // 0x006fa594: lw $v0, 0xdc($a0)
    t3 = sp + 0x60;                                             // 0x006fa598: addiu $t3, $sp, 0x60
    *(uint32_t*)(sp) = s0;                                      // 0x006fa59c: sw $s0, 0($sp)
    t2 = *(int32_t*)((a0) + 0xb0);                              // 0x006fa5a0: lw $t2, 0xb0($a0)
    a1 = *(int32_t*)((v0) + 0x108);                             // 0x006fa5a4: lw $a1, 0x108($v0)
    a0 = *(int32_t*)((v0) + 0x104);                             // 0x006fa5a8: lw $a0, 0x104($v0)
    func_006f9728();  // 6f9728                                 // 0x006fa5ac: jal 0x6f9728
    t2 = t2 + 0x14;                                             // 0x006fa5b0: addiu $t2, $t2, 0x14
    if (v0 == 0) s0 = 0;                                        // 0x006fa5b4: movz $s0, $zero, $v0
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006fa5b8: ld $ra, 0xa0($sp)
    v0 = s0;                                                    // 0x006fa5bc: move $v0, $s0
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x006fa5c0: ld $s0, 0x90($sp)
    return;                                                     // 0x006fa5c4: jr $ra
    sp = sp + 0xb0;                                             // 0x006fa5c8: addiu $sp, $sp, 0xb0
}