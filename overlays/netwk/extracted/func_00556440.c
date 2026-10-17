void func_00556440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00556440: addiu $sp, $sp, -0x20
    at = 0x64 << 16;                                            // 0x00556444: lui $at, 0x64
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00556448: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055644c: sq $s0, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x00556450: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x556538;                           // 0x00556454: bnez $v0, 0x556538
    a0 = 0;                                                     // 0x00556458: move $a0, $zero
    at = 0x64 << 16;                                            // 0x0055645c: lui $at, 0x64
    v0 = g_00638ca0;  // Global at 0x00638ca0                   // 0x00556460: lw $v0, -0x7360($at)
    v0 = ((unsigned)v0 < (unsigned)2) ? 1 : 0;                  // 0x00556464: sltiu $v0, $v0, 2
    if (v0 != 0) goto label_0x556478;                           // 0x00556468: bnez $v0, 0x556478
    at = 0x67 << 16;                                            // 0x0055646c: lui $at, 0x67
    goto label_0x5564a4;                                        // 0x00556470: b 0x5564a4
    a1 = 0x600;                                                 // 0x00556474: daddiu $a1, $zero, 0x600
label_0x556478:
    a0 = g_00672254;  // Global at 0x00672254                   // 0x00556478: lbu $a0, 0x2254($at)
    at = 0x67 << 16;                                            // 0x0055647c: lui $at, 0x67
    a0 = a0 << 8;                                               // 0x00556480: sll $a0, $a0, 8
    v1 = g_00672255;  // Global at 0x00672255                   // 0x00556484: lbu $v1, 0x2255($at)
    a0 = a0 & 0xffff;                                           // 0x00556488: andi $a0, $a0, 0xffff
    at = 0x64 << 16;                                            // 0x0055648c: lui $at, 0x64
    v1 = a0 + v1;                                               // 0x00556490: addu $v1, $a0, $v1
    v0 = g_00638cb0;  // Global at 0x00638cb0                   // 0x00556494: lhu $v0, -0x7350($at)
    a1 = v1 & 0xffff;                                           // 0x00556498: andi $a1, $v1, 0xffff
    v0 = a1 - v0;                                               // 0x0055649c: subu $v0, $a1, $v0
    a1 = v0 & 0xffff;                                           // 0x005564a0: andi $a1, $v0, 0xffff
label_0x5564a4:
    at = 0x64 << 16;                                            // 0x005564a4: lui $at, 0x64
    v0 = a1 & 0xffff;                                           // 0x005564a8: andi $v0, $a1, 0xffff
    a0 = g_00638cb0;  // Global at 0x00638cb0                   // 0x005564ac: lw $a0, -0x7350($at)
    at = 0x64 << 16;                                            // 0x005564b0: lui $at, 0x64
    v1 = g_00638cb4;  // Global at 0x00638cb4                   // 0x005564b4: lw $v1, -0x734c($at)
    v1 = v1 - a0;                                               // 0x005564b8: subu $v1, $v1, $a0
    at = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x005564bc: sltu $at, $v0, $v1
    if (at != 0) goto label_0x5564d0;                           // 0x005564c0: bnez $at, 0x5564d0
    at = 0x64 << 16;                                            // 0x005564c4: lui $at, 0x64
    v0 = v1 + -1;                                               // 0x005564c8: addiu $v0, $v1, -1
    a1 = v0 & 0xffff;                                           // 0x005564cc: andi $a1, $v0, 0xffff
label_0x5564d0:
    s0 = a1 & 0xffff;                                           // 0x005564d0: andi $s0, $a1, 0xffff
    v0 = g_00638cb8;  // Global at 0x00638cb8                   // 0x005564d4: lw $v0, -0x7348($at)
    a1 = 0x67 << 16;                                            // 0x005564d8: lui $a1, 0x67
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x005564dc: addiu $a1, $a1, 0x1c50
    a2 = s0;                                                    // 0x005564e0: move $a2, $s0
    func_00107ab8();  // 107ab8                                 // 0x005564e4: jal 0x107ab8
    a0 = v0 + a0;                                               // 0x005564e8: addu $a0, $v0, $a0
    at = 0x64 << 16;                                            // 0x005564ec: lui $at, 0x64
    v1 = 1;                                                     // 0x005564f0: addiu $v1, $zero, 1
    a1 = g_00638cb0;  // Global at 0x00638cb0                   // 0x005564f4: lw $a1, -0x7350($at)
    at = 0x64 << 16;                                            // 0x005564f8: lui $at, 0x64
    a1 = a1 + s0;                                               // 0x005564fc: addu $a1, $a1, $s0
    a0 = g_00638ca0;  // Global at 0x00638ca0                   // 0x00556500: lw $a0, -0x7360($at)
    at = 0x64 << 16;                                            // 0x00556504: lui $at, 0x64
    if (a0 != v1) goto label_0x556540;                          // 0x00556508: bne $a0, $v1, 0x556540
    g_00638cb0 = a1;  // Global at 0x00638cb0                   // 0x0055650c: sw $a1, -0x7350($at)
    s0 = 0x64 << 16;                                            // 0x00556510: lui $s0, 0x64
    a1 = 0x67 << 16;                                            // 0x00556514: lui $a1, 0x67
    s0 = 0x00639668;  // s0 + -0x6998                           // 0x00556518: addiu $s0, $s0, -0x6998
    a1 = 0x0066c414;  // a1 + -0x3bec                           // 0x0055651c: addiu $a1, $a1, -0x3bec
    func_005582e0();  // 5582e0                                 // 0x00556520: jal 0x5582e0
    a0 = s0;                                                    // 0x00556524: move $a0, $s0
    a0 = 0x0063966c;  // s0 + 4                                 // 0x00556528: addiu $a0, $s0, 4
    func_00558340();  // 558340                                 // 0x0055652c: jal 0x558340
    a1 = v0;                                                    // 0x00556530: move $a1, $v0
    a0 = 0;                                                     // 0x00556534: move $a0, $zero
label_0x556538:
    func_005578f0();  // 5578f0                                 // 0x00556538: jal 0x5578f0
    /* nop */                                                   // 0x0055653c: nop 
label_0x556540:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00556540: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00556544: lq $s0, 0($sp)
    return;                                                     // 0x00556548: jr $ra
    sp = sp + 0x20;                                             // 0x0055654c: addiu $sp, $sp, 0x20
}