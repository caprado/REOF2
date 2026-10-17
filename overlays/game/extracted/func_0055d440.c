void func_0055d440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055d440: addiu $sp, $sp, -0x20
    v0 = 0x100 << 16;                                           // 0x0055d444: lui $v0, 0x100
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055d448: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055d44c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0055d450: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0055d454: move $s0, $a0
    v1 = v1 | 0x1f;                                             // 0x0055d458: ori $v1, $v1, 0x1f
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0055d45c: sh $v1, 0x546($a0)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x0055d460: lw $v1, 0xbbc($a0)
    v1 = v1 | 0x40;                                             // 0x0055d464: ori $v1, $v1, 0x40
    *(uint32_t*)((a0) + 0xbbc) = v1;                            // 0x0055d468: sw $v1, 0xbbc($a0)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x0055d46c: lw $v1, 0xbbc($a0)
    v0 = v1 | v0;                                               // 0x0055d470: or $v0, $v1, $v0
    *(uint32_t*)((a0) + 0xbbc) = v0;                            // 0x0055d474: sw $v0, 0xbbc($a0)
    func_0063b190();  // 63b190                                 // 0x0055d478: jal 0x63b190
    *(uint8_t*)((a0) + 0x54f) = 0;                              // 0x0055d47c: sb $zero, 0x54f($a0)
    if (v0 == 0) goto label_0x55d48c;                           // 0x0055d480: beqz $v0, 0x55d48c
    /* nop */                                                   // 0x0055d484: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0055d488: sb $zero, 0xa($s0)
label_0x55d48c:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055d48c: lbu $a0, 0xa($s0)
    v1 = 2;                                                     // 0x0055d490: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x55d520;                          // 0x0055d494: beq $a0, $v1, 0x55d520
    v1 = 1;                                                     // 0x0055d498: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x55d4e0;                          // 0x0055d49c: beq $a0, $v1, 0x55d4e0
    /* nop */                                                   // 0x0055d4a0: nop 
    if (a0 == 0) goto label_0x55d4b4;                           // 0x0055d4a4: beqz $a0, 0x55d4b4
    /* nop */                                                   // 0x0055d4a8: nop 
    goto label_0x55d534;                                        // 0x0055d4ac: b 0x55d534
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055d4b0: ld $ra, 0x10($sp)
label_0x55d4b4:
    v0 = 0x30;                                                  // 0x0055d4b4: addiu $v0, $zero, 0x30
    a0 = s0;                                                    // 0x0055d4b8: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0055d4bc: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0055d4c0: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0055d4c4: sb $v1, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055d4c8: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0055d4cc: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055d4d0: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0055d4d4: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0055d4d8: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0055d4dc: sw $zero, 0x4ec($s0)
label_0x55d4e0:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0055d4e0: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0055d4e4: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0055d4e8: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0055d4ec: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055d4f0: sb $v0, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x0055d4f4: lui $v0, 0x41a0
    a1 = 0x71 << 16;                                            // 0x0055d4f8: lui $a1, 0x71
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0055d4fc: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0055d500: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0055d504: mtc1 $v0, $f13
    func_005a4ff0();  // 5a4ff0                                 // 0x0055d508: jal 0x5a4ff0
    a1 = 0x00717998;  // a1 + 0x7998                            // 0x0055d50c: addiu $a1, $a1, 0x7998
    func_0055efb0();  // 55efb0                                 // 0x0055d510: jal 0x55efb0
    a0 = s0;                                                    // 0x0055d514: move $a0, $s0
    goto label_0x55d530;                                        // 0x0055d518: b 0x55d530
    /* nop */                                                   // 0x0055d51c: nop 
label_0x55d520:
    v0 = 0x3f80 << 16;                                          // 0x0055d520: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0055d524: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0055d528: jal 0x55eb00
    a0 = s0;                                                    // 0x0055d52c: move $a0, $s0
label_0x55d530:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055d530: ld $ra, 0x10($sp)
label_0x55d534:
    s0 = *(vec128_t*)(sp);                                      // 0x0055d534: lq $s0, 0($sp)
    return;                                                     // 0x0055d538: jr $ra
    sp = sp + 0x20;                                             // 0x0055d53c: addiu $sp, $sp, 0x20
}