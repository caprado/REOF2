void func_00545f80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00545f80: addiu $sp, $sp, -0x10
    a0 = 0x6c;                                                  // 0x00545f84: addiu $a0, $zero, 0x6c
    *(uint64_t*)(sp) = ra;                                      // 0x00545f88: sd $ra, 0($sp)
    func_001aefd0();  // 1aefd0                                 // 0x00545f8c: jal 0x1aefd0
    a1 = 0;                                                     // 0x00545f90: move $a1, $zero
    a0 = 0x56 << 16;                                            // 0x00545f94: lui $a0, 0x56
    a1 = 0x56 << 16;                                            // 0x00545f98: lui $a1, 0x56
    v0 = 0x40ff << 16;                                          // 0x00545f9c: lui $v0, 0x40ff
    a0 = 0x0056734a;  // a0 + 0x734a                            // 0x00545fa0: addiu $a0, $a0, 0x734a
    a1 = 0x00567250;  // a1 + 0x7250                            // 0x00545fa4: addiu $a1, $a1, 0x7250
    a2 = 1;                                                     // 0x00545fa8: addiu $a2, $zero, 1
    func_0054bdb0();  // 54bdb0                                 // 0x00545fac: jal 0x54bdb0
    a3 = 0x40ffffff;  // v0 | 0xffff                            // 0x00545fb0: ori $a3, $v0, 0xffff
    func_0054b0a0();  // 54b0a0                                 // 0x00545fb4: jal 0x54b0a0
    a0 = g_0024b078;  // Global at 0x0024b078 (gp-0x6078)       // 0x00545fb8: lw $a0, -0x6078($gp)
    a0 = 0x6c;                                                  // 0x00545fbc: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x00545fc0: jal 0x1aefd0
    a1 = 1;                                                     // 0x00545fc4: addiu $a1, $zero, 1
    a0 = 0x56 << 16;                                            // 0x00545fc8: lui $a0, 0x56
    a1 = 0x56 << 16;                                            // 0x00545fcc: lui $a1, 0x56
    a0 = 0x00567480;  // a0 + 0x7480                            // 0x00545fd0: addiu $a0, $a0, 0x7480
    a1 = 0x00567250;  // a1 + 0x7250                            // 0x00545fd4: addiu $a1, $a1, 0x7250
    a2 = 4;                                                     // 0x00545fd8: addiu $a2, $zero, 4
    func_0054bdb0();  // 54bdb0                                 // 0x00545fdc: jal 0x54bdb0
    a3 = 0xff00 << 16;                                          // 0x00545fe0: lui $a3, 0xff00
    v1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00545fe4: lw $v1, -0x607c($gp)
    v0 = 4;                                                     // 0x00545fe8: addiu $v0, $zero, 4
    v1 = *(uint8_t*)((v1) + 8);                                 // 0x00545fec: lbu $v1, 8($v1)
    if (v1 != v0) goto label_0x546004;                          // 0x00545ff0: bne $v1, $v0, 0x546004
    a0 = 0x6c;                                                  // 0x00545ff4: addiu $a0, $zero, 0x6c
    func_00548ce0();  // 548ce0                                 // 0x00545ff8: jal 0x548ce0
    /* nop */                                                   // 0x00545ffc: nop 
    a0 = 0x6c;                                                  // 0x00546000: addiu $a0, $zero, 0x6c
label_0x546004:
    func_001aefd0();  // 1aefd0                                 // 0x00546004: jal 0x1aefd0
    a1 = 1;                                                     // 0x00546008: addiu $a1, $zero, 1
    a0 = 0;                                                     // 0x0054600c: move $a0, $zero
    func_001a0850();  // 1a0850                                 // 0x00546010: jal 0x1a0850
    a1 = 0;                                                     // 0x00546014: move $a1, $zero
    a0 = 0x6c;                                                  // 0x00546018: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x0054601c: jal 0x1aefd0
    a1 = 0;                                                     // 0x00546020: move $a1, $zero
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00546024: lw $a0, -0x607c($gp)
    v1 = 2;                                                     // 0x00546028: addiu $v1, $zero, 2
    a0 = *(uint8_t*)((a0) + 0x3d);                              // 0x0054602c: lbu $a0, 0x3d($a0)
    if (a0 == v1) goto label_0x546158;                          // 0x00546030: beq $a0, $v1, 0x546158
    a0 = 0x56 << 16;                                            // 0x00546034: lui $a0, 0x56
    a1 = 0x56 << 16;                                            // 0x00546038: lui $a1, 0x56
    a0 = 0x00567320;  // a0 + 0x7320                            // 0x0054603c: addiu $a0, $a0, 0x7320
    a1 = 0x00567250;  // a1 + 0x7250                            // 0x00546040: addiu $a1, $a1, 0x7250
    a2 = 3;                                                     // 0x00546044: addiu $a2, $zero, 3
    func_0054bdb0();  // 54bdb0                                 // 0x00546048: jal 0x54bdb0
    a3 = -1;                                                    // 0x0054604c: addiu $a3, $zero, -1
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00546050: lw $a0, -0x607c($gp)
    v1 = 2;                                                     // 0x00546054: addiu $v1, $zero, 2
    a0 = *(uint8_t*)((a0) + 0x3c);                              // 0x00546058: lbu $a0, 0x3c($a0)
    if (a0 == v1) goto label_0x5460fc;                          // 0x0054605c: beq $a0, $v1, 0x5460fc
    a2 = 1;                                                     // 0x00546060: addiu $a2, $zero, 1
    if (a0 == a2) goto label_0x5460c0;                          // 0x00546064: beq $a0, $a2, 0x5460c0
    /* nop */                                                   // 0x00546068: nop 
    if (a0 == 0) goto label_0x54607c;                           // 0x0054606c: beqz $a0, 0x54607c
    /* nop */                                                   // 0x00546070: nop 
    goto label_0x546138;                                        // 0x00546074: b 0x546138
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00546078: lw $a0, -0x607c($gp)
label_0x54607c:
    a0 = 0x56 << 16;                                            // 0x0054607c: lui $a0, 0x56
    a1 = 0x56 << 16;                                            // 0x00546080: lui $a1, 0x56
    a0 = 0x00567360;  // a0 + 0x7360                            // 0x00546084: addiu $a0, $a0, 0x7360
    a1 = 0x00567250;  // a1 + 0x7250                            // 0x00546088: addiu $a1, $a1, 0x7250
    func_0054bdb0();  // 54bdb0                                 // 0x0054608c: jal 0x54bdb0
    a3 = -1;                                                    // 0x00546090: addiu $a3, $zero, -1
    a0 = 0x56 << 16;                                            // 0x00546094: lui $a0, 0x56
    a1 = 0x56 << 16;                                            // 0x00546098: lui $a1, 0x56
    a0 = 0x0056736e;  // a0 + 0x736e                            // 0x0054609c: addiu $a0, $a0, 0x736e
    a1 = 0x00567250;  // a1 + 0x7250                            // 0x005460a0: addiu $a1, $a1, 0x7250
    a2 = 1;                                                     // 0x005460a4: addiu $a2, $zero, 1
    func_0054bdb0();  // 54bdb0                                 // 0x005460a8: jal 0x54bdb0
    a3 = -1;                                                    // 0x005460ac: addiu $a3, $zero, -1
    func_00545ee0();  // 545ee0                                 // 0x005460b0: jal 0x545ee0
    /* nop */                                                   // 0x005460b4: nop 
    goto label_0x546134;                                        // 0x005460b8: b 0x546134
    /* nop */                                                   // 0x005460bc: nop 
label_0x5460c0:
    a0 = 0x56 << 16;                                            // 0x005460c0: lui $a0, 0x56
    a1 = 0x56 << 16;                                            // 0x005460c4: lui $a1, 0x56
    a0 = 0x00567360;  // a0 + 0x7360                            // 0x005460c8: addiu $a0, $a0, 0x7360
    a1 = 0x00567250;  // a1 + 0x7250                            // 0x005460cc: addiu $a1, $a1, 0x7250
    func_0054bdb0();  // 54bdb0                                 // 0x005460d0: jal 0x54bdb0
    a3 = -1;                                                    // 0x005460d4: addiu $a3, $zero, -1
    a0 = 0x56 << 16;                                            // 0x005460d8: lui $a0, 0x56
    a1 = 0x56 << 16;                                            // 0x005460dc: lui $a1, 0x56
    a0 = 0x0056738e;  // a0 + 0x738e                            // 0x005460e0: addiu $a0, $a0, 0x738e
    a1 = 0x00567250;  // a1 + 0x7250                            // 0x005460e4: addiu $a1, $a1, 0x7250
    a2 = 1;                                                     // 0x005460e8: addiu $a2, $zero, 1
    func_0054bdb0();  // 54bdb0                                 // 0x005460ec: jal 0x54bdb0
    a3 = -1;                                                    // 0x005460f0: addiu $a3, $zero, -1
    goto label_0x546134;                                        // 0x005460f4: b 0x546134
    /* nop */                                                   // 0x005460f8: nop 
label_0x5460fc:
    a0 = 0x56 << 16;                                            // 0x005460fc: lui $a0, 0x56
    a1 = 0x56 << 16;                                            // 0x00546100: lui $a1, 0x56
    a0 = 0x00567380;  // a0 + 0x7380                            // 0x00546104: addiu $a0, $a0, 0x7380
    a1 = 0x00567250;  // a1 + 0x7250                            // 0x00546108: addiu $a1, $a1, 0x7250
    a2 = 1;                                                     // 0x0054610c: addiu $a2, $zero, 1
    func_0054bdb0();  // 54bdb0                                 // 0x00546110: jal 0x54bdb0
    a3 = -1;                                                    // 0x00546114: addiu $a3, $zero, -1
    a0 = 0x56 << 16;                                            // 0x00546118: lui $a0, 0x56
    a1 = 0x56 << 16;                                            // 0x0054611c: lui $a1, 0x56
    a0 = 0x0056736e;  // a0 + 0x736e                            // 0x00546120: addiu $a0, $a0, 0x736e
    a1 = 0x00567250;  // a1 + 0x7250                            // 0x00546124: addiu $a1, $a1, 0x7250
    a2 = 1;                                                     // 0x00546128: addiu $a2, $zero, 1
    func_0054bdb0();  // 54bdb0                                 // 0x0054612c: jal 0x54bdb0
    a3 = -1;                                                    // 0x00546130: addiu $a3, $zero, -1
label_0x546134:
    a0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00546134: lw $a0, -0x607c($gp)
label_0x546138:
    v1 = 1;                                                     // 0x00546138: addiu $v1, $zero, 1
    a0 = *(uint8_t*)((a0) + 0x3d);                              // 0x0054613c: lbu $a0, 0x3d($a0)
    if (a0 == v1) goto label_0x546158;                          // 0x00546140: beq $a0, $v1, 0x546158
    a0 = 0;                                                     // 0x00546144: move $a0, $zero
    a1 = 0;                                                     // 0x00546148: move $a1, $zero
    a2 = 0xf2;                                                  // 0x0054614c: addiu $a2, $zero, 0xf2
    func_00545700();  // 545700                                 // 0x00546150: jal 0x545700
    a3 = 0x94;                                                  // 0x00546154: addiu $a3, $zero, 0x94
label_0x546158:
    ra = *(int64_t*)(sp);                                       // 0x00546158: ld $ra, 0($sp)
    return;                                                     // 0x0054615c: jr $ra
    sp = sp + 0x10;                                             // 0x00546160: addiu $sp, $sp, 0x10
}