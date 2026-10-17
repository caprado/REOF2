void func_001c6870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001c6870: addiu $sp, $sp, -0x20
    a0 = 2;                                                     // 0x001c6874: addiu $a0, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001c6878: sd $ra, 0x10($sp)
    a1 = 0;                                                     // 0x001c687c: move $a1, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x001c6880: sq $s0, 0($sp)
    s0 = 0x31 << 16;                                            // 0x001c6884: lui $s0, 0x31
    func_001a8fc0();  // 1a8fc0                                 // 0x001c6888: jal 0x1a8fc0
    s0 = 0x003164d0;  // s0 + 0x64d0                            // 0x001c688c: addiu $s0, $s0, 0x64d0
    if (v0 == 0) goto label_0x1c6924;                           // 0x001c6890: beqz $v0, 0x1c6924
    at = 0x31 << 16;                                            // 0x001c6894: lui $at, 0x31
    func_0034e4b0();  // 34e4b0                                 // 0x001c6898: jal 0x34e4b0
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x001c689c: lhu $a0, 0x37ba($at)
    func_001c1ec0();  // 1c1ec0                                 // 0x001c68a0: jal 0x1c1ec0
    a0 = v0;                                                    // 0x001c68a4: move $a0, $v0
    a1 = v0;                                                    // 0x001c68a8: move $a1, $v0
    func_0010ac68();  // 10ac68                                 // 0x001c68ac: jal 0x10ac68
    a0 = s0;                                                    // 0x001c68b0: move $a0, $s0
    func_006bb4c0();  // 6bb4c0                                 // 0x001c68b4: jal 0x6bb4c0
    a0 = 0x00316550;  // s0 + 0x80                              // 0x001c68b8: addiu $a0, $s0, 0x80
    at = 0x48 << 16;                                            // 0x001c68bc: lui $at, 0x48
    v1 = 0x48 << 16;                                            // 0x001c68c0: lui $v1, 0x48
    v0 = g_0047c8f8;  // Global at 0x0047c8f8                   // 0x001c68c4: lhu $v0, -0x3708($at)
    if (v0 != 0) goto label_0x1c68ec;                           // 0x001c68c8: bnez $v0, 0x1c68ec
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x001c68cc: addiu $v1, $v1, -0x42d0
    func_001c17d0();  // 1c17d0                                 // 0x001c68d0: jal 0x1c17d0
    a0 = g_0047c8e0;  // Global at 0x0047c8e0                   // 0x001c68d4: lbu $a0, 0xbb0($v1)
    a0 = 0x003165d0;  // s0 + 0x100                             // 0x001c68d8: addiu $a0, $s0, 0x100
    func_0010ac68();  // 10ac68                                 // 0x001c68dc: jal 0x10ac68
    a1 = v0;                                                    // 0x001c68e0: move $a1, $v0
    goto label_0x1c6928;                                        // 0x001c68e4: b 0x1c6928
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001c68e8: ld $ra, 0x10($sp)
label_0x1c68ec:
    v0 = g_0047c8f8;  // Global at 0x0047c8f8                   // 0x001c68ec: lhu $v0, 0xbc8($v1)
    func_006babd0();  // 6babd0                                 // 0x001c68f0: jal 0x6babd0
    a0 = v0 + -1;                                               // 0x001c68f4: addiu $a0, $v0, -1
    a0 = v0;                                                    // 0x001c68f8: move $a0, $v0
    if (a0 < 0) goto label_0x1c6920;                            // 0x001c68fc: bltz $a0, 0x1c6920
    /* nop */                                                   // 0x001c6900: nop 
    func_001c1800();  // 1c1800                                 // 0x001c6904: jal 0x1c1800
    /* nop */                                                   // 0x001c6908: nop 
    a0 = 0x003165d0;  // s0 + 0x100                             // 0x001c690c: addiu $a0, $s0, 0x100
    func_0010ac68();  // 10ac68                                 // 0x001c6910: jal 0x10ac68
    a1 = v0;                                                    // 0x001c6914: move $a1, $v0
    goto label_0x1c6924;                                        // 0x001c6918: b 0x1c6924
    /* nop */                                                   // 0x001c691c: nop 
label_0x1c6920:
    g_003165d0 = 0;  // Global at 0x003165d0                    // 0x001c6920: sb $zero, 0x100($s0)
label_0x1c6924:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001c6924: ld $ra, 0x10($sp)
label_0x1c6928:
    s0 = *(vec128_t*)(sp);                                      // 0x001c6928: lq $s0, 0($sp)
    return;                                                     // 0x001c692c: jr $ra
    sp = sp + 0x20;                                             // 0x001c6930: addiu $sp, $sp, 0x20
}