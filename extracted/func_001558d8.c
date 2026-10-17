void func_001558d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001558d8: addiu $sp, $sp, -0x10
    v0 = 0x25 << 16;                                            // 0x001558dc: lui $v0, 0x25
    *(uint64_t*)(sp) = s0;                                      // 0x001558e0: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x001558e4: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x001558e8: sd $ra, 8($sp)
    a3 = 0x00256390;  // v0 + 0x6390                            // 0x001558ec: addiu $a3, $v0, 0x6390
    /* ldl $v1, 7($a3) */                                       // 0x001558f0: ldl $v1, 7($a3)
    /* ldr $v1, 0($a3) */                                       // 0x001558f4: ldr $v1, 0($a3)
    /* ldl $a1, 0xf($a3) */                                     // 0x001558f8: ldl $a1, 0xf($a3)
    /* ldr $a1, 8($a3) */                                       // 0x001558fc: ldr $a1, 8($a3)
    /* ldl $a2, 0x17($a3) */                                    // 0x00155900: ldl $a2, 0x17($a3)
    /* ldr $a2, 0x10($a3) */                                    // 0x00155904: ldr $a2, 0x10($a3)
    /* sdl $v1, 0x1f($s0) */                                    // 0x00155908: sdl $v1, 0x1f($s0)
    /* sdr $v1, 0x18($s0) */                                    // 0x0015590c: sdr $v1, 0x18($s0)
    /* sdl $a1, 0x27($s0) */                                    // 0x00155910: sdl $a1, 0x27($s0)
    /* sdr $a1, 0x20($s0) */                                    // 0x00155914: sdr $a1, 0x20($s0)
    /* sdl $a2, 0x2f($s0) */                                    // 0x00155918: sdl $a2, 0x2f($s0)
    /* sdr $a2, 0x28($s0) */                                    // 0x0015591c: sdr $a2, 0x28($s0)
    /* ldl $v1, 0x1f($a3) */                                    // 0x00155920: ldl $v1, 0x1f($a3)
    /* ldr $v1, 0x18($a3) */                                    // 0x00155924: ldr $v1, 0x18($a3)
    /* ldl $a1, 0x27($a3) */                                    // 0x00155928: ldl $a1, 0x27($a3)
    /* ldr $a1, 0x20($a3) */                                    // 0x0015592c: ldr $a1, 0x20($a3)
    /* ldl $a2, 0x2f($a3) */                                    // 0x00155930: ldl $a2, 0x2f($a3)
    /* ldr $a2, 0x28($a3) */                                    // 0x00155934: ldr $a2, 0x28($a3)
    /* sdl $v1, 0x37($s0) */                                    // 0x00155938: sdl $v1, 0x37($s0)
    /* sdr $v1, 0x30($s0) */                                    // 0x0015593c: sdr $v1, 0x30($s0)
    /* sdl $a1, 0x3f($s0) */                                    // 0x00155940: sdl $a1, 0x3f($s0)
    /* sdr $a1, 0x38($s0) */                                    // 0x00155944: sdr $a1, 0x38($s0)
    /* sdl $a2, 0x47($s0) */                                    // 0x00155948: sdl $a2, 0x47($s0)
    /* sdr $a2, 0x40($s0) */                                    // 0x0015594c: sdr $a2, 0x40($s0)
    /* ldl $v1, 0x37($a3) */                                    // 0x00155950: ldl $v1, 0x37($a3)
    /* ldr $v1, 0x30($a3) */                                    // 0x00155954: ldr $v1, 0x30($a3)
    /* ldl $a1, 0x3f($a3) */                                    // 0x00155958: ldl $a1, 0x3f($a3)
    /* ldr $a1, 0x38($a3) */                                    // 0x0015595c: ldr $a1, 0x38($a3)
    /* sdl $v1, 0x4f($s0) */                                    // 0x00155960: sdl $v1, 0x4f($s0)
    /* sdr $v1, 0x48($s0) */                                    // 0x00155964: sdr $v1, 0x48($s0)
    /* sdl $a1, 0x57($s0) */                                    // 0x00155968: sdl $a1, 0x57($s0)
    func_00150738();  // 150738                                 // 0x0015596c: jal 0x150738
    /* sdr $a1, 0x50($s0) */                                    // 0x00155970: sdr $a1, 0x50($s0)
    func_001557e8();  // 1557e8                                 // 0x00155974: jal 0x1557e8
    a0 = s0 + 0x58;                                             // 0x00155978: addiu $a0, $s0, 0x58
    v0 = 2;                                                     // 0x0015597c: addiu $v0, $zero, 2
    *(uint32_t*)(s0) = v0;                                      // 0x00155980: sw $v0, 0($s0)
    v0 = s0;                                                    // 0x00155984: move $v0, $s0
    ra = *(int64_t*)((sp) + 8);                                 // 0x00155988: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0015598c: ld $s0, 0($sp)
    return;                                                     // 0x00155990: jr $ra
    sp = sp + 0x10;                                             // 0x00155994: addiu $sp, $sp, 0x10
}