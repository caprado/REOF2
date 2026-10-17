void func_006f96a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006f96a0: addiu $sp, $sp, -0xb0
    v0 = 0x71 << 16;                                            // 0x006f96a4: lui $v0, 0x71
    *(uint64_t*)((sp) + 0x90) = s0;                             // 0x006f96a8: sd $s0, 0x90($sp)
    v1 = 0x0070e5f8;  // v0 + -0x1a08                           // 0x006f96ac: addiu $v1, $v0, -0x1a08
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006f96b0: sd $ra, 0xa0($sp)
    t1 = a3;                                                    // 0x006f96b4: move $t1, $a3
    a1 = g_0070e5f8;  // Global at 0x0070e5f8                   // 0x006f96b8: ld $a1, -0x1a08($v0)
    s0 = 0x30;                                                  // 0x006f96bc: addiu $s0, $zero, 0x30
    t2 = g_0070e604;  // Global at 0x0070e604                   // 0x006f96c0: lbu $t2, 0xc($v1)
    t0 = a2;                                                    // 0x006f96c4: move $t0, $a2
    v0 = g_0070e600;  // Global at 0x0070e600                   // 0x006f96c8: lw $v0, 8($v1)
    a2 = sp + 0x10;                                             // 0x006f96cc: addiu $a2, $sp, 0x10
    v1 = *(int32_t*)((a0) + 0x54);                              // 0x006f96d0: lw $v1, 0x54($a0)
    *(uint64_t*)((sp) + 0x10) = a1;                             // 0x006f96d4: sd $a1, 0x10($sp)
    *(uint32_t*)((sp) + 0x18) = v0;                             // 0x006f96d8: sw $v0, 0x18($sp)
    *(uint8_t*)((sp) + 0x1c) = t2;                              // 0x006f96dc: sb $t2, 0x1c($sp)
    /* ldl $v0, 0x6b($v1) */                                    // 0x006f96e0: ldl $v0, 0x6b($v1)
    /* ldr $v0, 0x64($v1) */                                    // 0x006f96e4: ldr $v0, 0x64($v1)
    /* ldl $a1, 0x73($v1) */                                    // 0x006f96e8: ldl $a1, 0x73($v1)
    /* ldr $a1, 0x6c($v1) */                                    // 0x006f96ec: ldr $a1, 0x6c($v1)
    /* ldl $a3, 0x7b($v1) */                                    // 0x006f96f0: ldl $a3, 0x7b($v1)
    /* ldr $a3, 0x74($v1) */                                    // 0x006f96f4: ldr $a3, 0x74($v1)
    /* ldl $t2, 0x83($v1) */                                    // 0x006f96f8: ldl $t2, 0x83($v1)
    /* ldr $t2, 0x7c($v1) */                                    // 0x006f96fc: ldr $t2, 0x7c($v1)
    /* sdl $v0, 0x24($sp) */                                    // 0x006f9700: sdl $v0, 0x24($sp)
    /* sdr $v0, 0x1d($sp) */                                    // 0x006f9704: sdr $v0, 0x1d($sp)
    /* sdl $a1, 0x2c($sp) */                                    // 0x006f9708: sdl $a1, 0x2c($sp)
    /* sdr $a1, 0x25($sp) */                                    // 0x006f970c: sdr $a1, 0x25($sp)
    /* sdl $a3, 0x34($sp) */                                    // 0x006f9710: sdl $a3, 0x34($sp)
    /* sdr $a3, 0x2d($sp) */                                    // 0x006f9714: sdr $a3, 0x2d($sp)
    /* sdl $t2, 0x3c($sp) */                                    // 0x006f9718: sdl $t2, 0x3c($sp)
    /* sdr $t2, 0x35($sp) */                                    // 0x006f971c: sdr $t2, 0x35($sp)
    /* ldl $t3, 0x4b($v1) */                                    // 0x006f9720: ldl $t3, 0x4b($v1)
    /* ldr $t3, 0x44($v1) */                                    // 0x006f9724: ldr $t3, 0x44($v1)
    /* ldl $v0, 0x53($v1) */                                    // 0x006f9728: ldl $v0, 0x53($v1)
    /* ldr $v0, 0x4c($v1) */                                    // 0x006f972c: ldr $v0, 0x4c($v1)
    /* ldl $a1, 0x5b($v1) */                                    // 0x006f9730: ldl $a1, 0x5b($v1)
    /* ldr $a1, 0x54($v1) */                                    // 0x006f9734: ldr $a1, 0x54($v1)
    /* ldl $t2, 0x63($v1) */                                    // 0x006f9738: ldl $t2, 0x63($v1)
    /* ldr $t2, 0x5c($v1) */                                    // 0x006f973c: ldr $t2, 0x5c($v1)
    /* sdl $t3, 0x44($sp) */                                    // 0x006f9740: sdl $t3, 0x44($sp)
    /* sdr $t3, 0x3d($sp) */                                    // 0x006f9744: sdr $t3, 0x3d($sp)
    /* sdl $v0, 0x4c($sp) */                                    // 0x006f9748: sdl $v0, 0x4c($sp)
    /* sdr $v0, 0x45($sp) */                                    // 0x006f974c: sdr $v0, 0x45($sp)
    /* sdl $a1, 0x54($sp) */                                    // 0x006f9750: sdl $a1, 0x54($sp)
    /* sdr $a1, 0x4d($sp) */                                    // 0x006f9754: sdr $a1, 0x4d($sp)
    /* sdl $t2, 0x5c($sp) */                                    // 0x006f9758: sdl $t2, 0x5c($sp)
    /* sdr $t2, 0x55($sp) */                                    // 0x006f975c: sdr $t2, 0x55($sp)
    a3 = 0x4d;                                                  // 0x006f9760: addiu $a3, $zero, 0x4d
    v0 = *(int32_t*)((a0) + 0xdc);                              // 0x006f9764: lw $v0, 0xdc($a0)
    t3 = sp + 0x60;                                             // 0x006f9768: addiu $t3, $sp, 0x60
    *(uint32_t*)(sp) = s0;                                      // 0x006f976c: sw $s0, 0($sp)
    t2 = *(int32_t*)((a0) + 0xb0);                              // 0x006f9770: lw $t2, 0xb0($a0)
    a1 = *(int32_t*)((v0) + 0x108);                             // 0x006f9774: lw $a1, 0x108($v0)
    a0 = *(int32_t*)((v0) + 0x104);                             // 0x006f9778: lw $a0, 0x104($v0)
    func_006f88f8();  // 6f88f8                                 // 0x006f977c: jal 0x6f88f8
    t2 = t2 + 0x14;                                             // 0x006f9780: addiu $t2, $t2, 0x14
    if (v0 == 0) s0 = 0;                                        // 0x006f9784: movz $s0, $zero, $v0
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006f9788: ld $ra, 0xa0($sp)
    v0 = s0;                                                    // 0x006f978c: move $v0, $s0
    s0 = *(int64_t*)((sp) + 0x90);                              // 0x006f9790: ld $s0, 0x90($sp)
    return;                                                     // 0x006f9794: jr $ra
    sp = sp + 0xb0;                                             // 0x006f9798: addiu $sp, $sp, 0xb0
}