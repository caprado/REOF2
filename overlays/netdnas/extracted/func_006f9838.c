void func_006f9838() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006f9838: addiu $sp, $sp, -0x80
    v0 = 0x75 << 16;                                            // 0x006f983c: lui $v0, 0x75
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006f9840: sd $ra, 0x70($sp)
    v1 = *(int32_t*)((a0) + 0x54);                              // 0x006f9844: lw $v1, 0x54($a0)
    t3 = 0x0074f700;  // v0 + -0x900                            // 0x006f9848: addiu $t3, $v0, -0x900
    /* ldl $t0, 7($t3) */                                       // 0x006f984c: ldl $t0, 7($t3)
    /* ldr $t0, 0($t3) */                                       // 0x006f9850: ldr $t0, 0($t3)
    /* lwl $t1, 0xb($t3) */                                     // 0x006f9854: lwl $t1, 0xb($t3)
    /* lwr $t1, 8($t3) */                                       // 0x006f9858: lwr $t1, 8($t3)
    t2 = g_0074f70c;  // Global at 0x0074f70c                   // 0x006f985c: lb $t2, 0xc($t3)
    /* sdl $t0, 0x17($sp) */                                    // 0x006f9860: sdl $t0, 0x17($sp)
    /* sdr $t0, 0x10($sp) */                                    // 0x006f9864: sdr $t0, 0x10($sp)
    /* swl $t1, 0x1b($sp) */                                    // 0x006f9868: swl $t1, 0x1b($sp)
    /* swr $t1, 0x18($sp) */                                    // 0x006f986c: swr $t1, 0x18($sp)
    *(uint8_t*)((sp) + 0x1c) = t2;                              // 0x006f9870: sb $t2, 0x1c($sp)
    /* ldl $v0, 0x4b($v1) */                                    // 0x006f9874: ldl $v0, 0x4b($v1)
    /* ldr $v0, 0x44($v1) */                                    // 0x006f9878: ldr $v0, 0x44($v1)
    /* ldl $t0, 0x53($v1) */                                    // 0x006f987c: ldl $t0, 0x53($v1)
    /* ldr $t0, 0x4c($v1) */                                    // 0x006f9880: ldr $t0, 0x4c($v1)
    /* ldl $t1, 0x5b($v1) */                                    // 0x006f9884: ldl $t1, 0x5b($v1)
    /* ldr $t1, 0x54($v1) */                                    // 0x006f9888: ldr $t1, 0x54($v1)
    /* ldl $t2, 0x63($v1) */                                    // 0x006f988c: ldl $t2, 0x63($v1)
    /* ldr $t2, 0x5c($v1) */                                    // 0x006f9890: ldr $t2, 0x5c($v1)
    /* sdl $v0, 0x24($sp) */                                    // 0x006f9894: sdl $v0, 0x24($sp)
    /* sdr $v0, 0x1d($sp) */                                    // 0x006f9898: sdr $v0, 0x1d($sp)
    /* sdl $t0, 0x2c($sp) */                                    // 0x006f989c: sdl $t0, 0x2c($sp)
    /* sdr $t0, 0x25($sp) */                                    // 0x006f98a0: sdr $t0, 0x25($sp)
    /* sdl $t1, 0x34($sp) */                                    // 0x006f98a4: sdl $t1, 0x34($sp)
    /* sdr $t1, 0x2d($sp) */                                    // 0x006f98a8: sdr $t1, 0x2d($sp)
    /* sdl $t2, 0x3c($sp) */                                    // 0x006f98ac: sdl $t2, 0x3c($sp)
    /* sdr $t2, 0x35($sp) */                                    // 0x006f98b0: sdr $t2, 0x35($sp)
    t2 = a1;                                                    // 0x006f98b4: move $t2, $a1
    /* ldl $t3, 0x6b($v1) */                                    // 0x006f98b8: ldl $t3, 0x6b($v1)
    /* ldr $t3, 0x64($v1) */                                    // 0x006f98bc: ldr $t3, 0x64($v1)
    /* ldl $v0, 0x73($v1) */                                    // 0x006f98c0: ldl $v0, 0x73($v1)
    /* ldr $v0, 0x6c($v1) */                                    // 0x006f98c4: ldr $v0, 0x6c($v1)
    /* ldl $a1, 0x7b($v1) */                                    // 0x006f98c8: ldl $a1, 0x7b($v1)
    /* ldr $a1, 0x74($v1) */                                    // 0x006f98cc: ldr $a1, 0x74($v1)
    /* ldl $t0, 0x83($v1) */                                    // 0x006f98d0: ldl $t0, 0x83($v1)
    /* ldr $t0, 0x7c($v1) */                                    // 0x006f98d4: ldr $t0, 0x7c($v1)
    /* sdl $t3, 0x44($sp) */                                    // 0x006f98d8: sdl $t3, 0x44($sp)
    /* sdr $t3, 0x3d($sp) */                                    // 0x006f98dc: sdr $t3, 0x3d($sp)
    /* sdl $v0, 0x4c($sp) */                                    // 0x006f98e0: sdl $v0, 0x4c($sp)
    /* sdr $v0, 0x45($sp) */                                    // 0x006f98e4: sdr $v0, 0x45($sp)
    /* sdl $a1, 0x54($sp) */                                    // 0x006f98e8: sdl $a1, 0x54($sp)
    /* sdr $a1, 0x4d($sp) */                                    // 0x006f98ec: sdr $a1, 0x4d($sp)
    /* sdl $t0, 0x5c($sp) */                                    // 0x006f98f0: sdl $t0, 0x5c($sp)
    /* sdr $t0, 0x55($sp) */                                    // 0x006f98f4: sdr $t0, 0x55($sp)
    *(uint32_t*)(sp) = a3;                                      // 0x006f98f8: sw $a3, 0($sp)
    t3 = a2;                                                    // 0x006f98fc: move $t3, $a2
    a2 = sp + 0x10;                                             // 0x006f9900: addiu $a2, $sp, 0x10
    a3 = 0x4d;                                                  // 0x006f9904: addiu $a3, $zero, 0x4d
    t0 = *(int32_t*)((a0) + 0xb0);                              // 0x006f9908: lw $t0, 0xb0($a0)
    v0 = *(int32_t*)((a0) + 0xdc);                              // 0x006f990c: lw $v0, 0xdc($a0)
    t1 = *(int32_t*)((t0) + 0x10);                              // 0x006f9910: lw $t1, 0x10($t0)
    a1 = *(int32_t*)((v0) + 0x108);                             // 0x006f9914: lw $a1, 0x108($v0)
    t0 = t0 + 0x14;                                             // 0x006f9918: addiu $t0, $t0, 0x14
    func_006f9728();  // 6f9728                                 // 0x006f991c: jal 0x6f9728
    a0 = *(int32_t*)((v0) + 0x104);                             // 0x006f9920: lw $a0, 0x104($v0)
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006f9924: ld $ra, 0x70($sp)
    return;                                                     // 0x006f9928: jr $ra
    sp = sp + 0x80;                                             // 0x006f992c: addiu $sp, $sp, 0x80
}