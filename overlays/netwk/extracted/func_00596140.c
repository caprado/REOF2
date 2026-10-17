void func_00596140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00596140: addiu $sp, $sp, -0x40
    v0 = 0x69 << 16;                                            // 0x00596144: lui $v0, 0x69
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00596148: sd $ra, 0x30($sp)
    v0 = 0x006951d0;  // v0 + 0x51d0                            // 0x0059614c: addiu $v0, $v0, 0x51d0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00596150: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00596154: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00596158: move $s2, $a0
    s1 = a1;                                                    // 0x0059615c: move $s1, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x00596160: sq $s0, 0($sp)
    a1 = v0 + a0;                                               // 0x00596164: addu $a1, $v0, $a0
    s0 = a2;                                                    // 0x00596168: move $s0, $a2
    a0 = 0x68 << 16;                                            // 0x0059616c: lui $a0, 0x68
    a2 = s1;                                                    // 0x00596170: move $a2, $s1
    func_0010b2a0();  // 10b2a0                                 // 0x00596174: jal 0x10b2a0
    a0 = 0x0067ab00;  // a0 + -0x5500                           // 0x00596178: addiu $a0, $a0, -0x5500
    v0 = 0x68 << 16;                                            // 0x0059617c: lui $v0, 0x68
    a3 = 0x69 << 16;                                            // 0x00596180: lui $a3, 0x69
    v0 = 0x0067ab00;  // v0 + -0x5500                           // 0x00596184: addiu $v0, $v0, -0x5500
    a0 = s2;                                                    // 0x00596188: move $a0, $s2
    v0 = v0 + s1;                                               // 0x0059618c: addu $v0, $v0, $s1
    a2 = s0;                                                    // 0x00596190: move $a2, $s0
    a1 = s1;                                                    // 0x00596194: move $a1, $s1
    a3 = 0x006950a0;  // a3 + 0x50a0                            // 0x00596198: addiu $a3, $a3, 0x50a0
    func_0059cc80();  // 59cc80                                 // 0x0059619c: jal 0x59cc80
    *(uint8_t*)(v0) = 0;                                        // 0x005961a0: sb $zero, 0($v0)
    a0 = 0x69 << 16;                                            // 0x005961a4: lui $a0, 0x69
    a1 = 0x68 << 16;                                            // 0x005961a8: lui $a1, 0x68
    a2 = v0;                                                    // 0x005961ac: move $a2, $v0
    a0 = 0x006950a0;  // a0 + 0x50a0                            // 0x005961b0: addiu $a0, $a0, 0x50a0
    func_0059d4a0();  // 59d4a0                                 // 0x005961b4: jal 0x59d4a0
    a1 = 0x0067aab0;  // a1 + -0x5550                           // 0x005961b8: addiu $a1, $a1, -0x5550
    at = 0x68 << 16;                                            // 0x005961bc: lui $at, 0x68
    v0 = 0x68 << 16;                                            // 0x005961c0: lui $v0, 0x68
    g_0067ac04 = s1;  // Global at 0x0067ac04                   // 0x005961c4: sh $s1, -0x53fc($at)
    v0 = 0x0067ab00;  // v0 + -0x5500                           // 0x005961c8: addiu $v0, $v0, -0x5500
    at = 0x68 << 16;                                            // 0x005961cc: lui $at, 0x68
    g_0067ac00 = v0;  // Global at 0x0067ac00                   // 0x005961d0: sw $v0, -0x5400($at)
    v0 = 0x19;                                                  // 0x005961d4: addiu $v0, $zero, 0x19
    at = 0x68 << 16;                                            // 0x005961d8: lui $at, 0x68
    g_0067ac07 = v0;  // Global at 0x0067ac07                   // 0x005961dc: sb $v0, -0x53f9($at)
    v0 = 0x68 << 16;                                            // 0x005961e0: lui $v0, 0x68
    at = 0x68 << 16;                                            // 0x005961e4: lui $at, 0x68
    v0 = 0x0067aab0;  // v0 + -0x5550                           // 0x005961e8: addiu $v0, $v0, -0x5550
    g_0067ac0c = v0;  // Global at 0x0067ac0c                   // 0x005961ec: sw $v0, -0x53f4($at)
    at = 0x68 << 16;                                            // 0x005961f0: lui $at, 0x68
    v0 = 0x68 << 16;                                            // 0x005961f4: lui $v0, 0x68
    g_0067ac06 = 0;  // Global at 0x0067ac06                    // 0x005961f8: sb $zero, -0x53fa($at)
    v0 = 0x0067ac00;  // v0 + -0x5400                           // 0x005961fc: addiu $v0, $v0, -0x5400
    at = 0x68 << 16;                                            // 0x00596200: lui $at, 0x68
    g_0067ac08 = 0;  // Global at 0x0067ac08                    // 0x00596204: sb $zero, -0x53f8($at)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00596208: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059620c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00596210: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00596214: lq $s0, 0($sp)
    return;                                                     // 0x00596218: jr $ra
    sp = sp + 0x40;                                             // 0x0059621c: addiu $sp, $sp, 0x40
}